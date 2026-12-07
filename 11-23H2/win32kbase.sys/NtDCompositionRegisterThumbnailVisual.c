/*
 * XREFs of NtDCompositionRegisterThumbnailVisual
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenDwmHandle@CompositionObject@@QEBAJPEAPEAX@Z
 *     ?ResolveHandle@ResourceObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     GreLockDwmState
 *     GreUnlockDwmState
 *     UserReferenceDwmApiPort
 */

__int64 __fastcall NtDCompositionRegisterThumbnailVisual(
        void *a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        char a7,
        unsigned __int64 a8,
        void *a9)
{
  char v9; // r15
  __int64 *v11; // rbx
  int v12; // edi
  int v13; // esi
  __int64 v14; // rbx
  __int128 *v15; // rcx
  __int128 *v16; // rcx
  char v17; // al
  char v18; // al
  __int64 v19; // rcx
  CompositionObject *v20; // r14
  __int64 v21; // r8
  __int64 v22; // r9
  PVOID v23; // rcx
  PVOID v24; // r12
  int v25; // esi
  unsigned int v26; // r15d
  PVOID Object; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+58h] [rbp-B0h]
  __int64 v30; // [rsp+60h] [rbp-A8h]
  __int64 v31; // [rsp+68h] [rbp-A0h]
  void *v32; // [rsp+70h] [rbp-98h]
  __int128 v33; // [rsp+78h] [rbp-90h]
  __int128 v34; // [rsp+88h] [rbp-80h]
  _DWORD v35[12]; // [rsp+98h] [rbp-70h] BYREF

  v9 = a3;
  v30 = a2;
  Object = a1;
  v31 = a2;
  v11 = (__int64 *)a8;
  v32 = a9;
  v12 = 0;
  v13 = 0;
  v29 = 0LL;
  memset(v35, 0, 45);
  if ( a8 + 8 < a8 || a8 + 8 > MmUserProbeAddress )
  {
    v11 = (__int64 *)MmUserProbeAddress;
  }
  v14 = *v11;
  v29 = v14;
  v35[0] = a4;
  v15 = (__int128 *)a5;
  if ( a5 + 16 < a5 || a5 + 16 > MmUserProbeAddress )
  {
    v15 = (__int128 *)MmUserProbeAddress;
  }
  v33 = *v15;
  *(_OWORD *)&v35[1] = v33;
  v16 = (__int128 *)a6;
  if ( a6 + 16 < a6 || a6 + 16 > MmUserProbeAddress )
  {
    v16 = (__int128 *)MmUserProbeAddress;
  }
  v34 = *v16;
  *(_OWORD *)&v35[5] = v34;
  LOBYTE(v35[9]) = a7;
  *(_DWORD *)((char *)&v35[9] + 1) = (a3 >> 2) & 1;
  *(_DWORD *)((char *)&v35[10] + 1) = (a3 >> 3) & 1;
  if ( (v35[0] & 9) != 9 )
  {
    goto LABEL_32;
  }
  if ( (v35[0] & 2) != 0 )
  {
    if ( v35[7] < v35[5] || (v17 = 1, v35[8] < v35[6]) )
    {
      v17 = 0;
    }
    if ( !v17 )
    {
      goto LABEL_32;
    }
  }
  if ( v35[3] < v35[1] || (v18 = 1, v35[4] < v35[2]) )
  {
    v18 = 0;
  }
  if ( !v18 || *(_QWORD *)&v35[1] || !(_WORD)a1 )
  {
LABEL_32:
    v13 = -1073741811;
  }
  if ( v13 >= 0 )
  {
    Object = 0LL;
    v13 = DirectComposition::ResourceObject::ResolveHandle(
            a9,
            1u,
            1,
            (struct DirectComposition::ResourceObject **)&Object);
    if ( v13 >= 0 )
    {
      v20 = (CompositionObject *)Object;
      if ( *((_DWORD *)Object + 9) == 196 )
      {
        GreLockDwmState(v19);
        Object = 0LL;
        v13 = CompositionObject::OpenDwmHandle(v20, &Object, v21, v22);
        if ( v13 >= 0 )
        {
          v24 = Object;
          v25 = v9 & 2;
          v26 = v9 & 1;
          v23 = UserReferenceDwmApiPort((__int64)v23);
          if ( qword_1C028CEC8 )
          {
            LOBYTE(v12) = v25 != 0;
            v13 = qword_1C028CEC8(v23, a1, v30, v26, v12, v35, v14, v24);
          }
          else
          {
            v13 = -1073741637;
          }
        }
        GreUnlockDwmState((__int64)v23);
      }
      else
      {
        v13 = -1073741811;
      }
      ObfDereferenceObject(v20);
    }
  }
  return (unsigned int)v13;
}
