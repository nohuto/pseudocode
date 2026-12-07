/*
 * XREFs of ?SendCreateBundleObjectByPointer@DXG_GUEST_REMOTEOBJECTCHANNEL@@QEAAJKPEAPEAXPEAI@Z
 * Callers:
 *     ?VailSendCreateBundleObjectByPointer@DXGSESSIONDATA@@QEAAJKPEAPEAXPEAI@Z
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXG_GUEST_REMOTEOBJECTCHANNEL::SendCreateBundleObjectByPointer(
        DXG_GUEST_REMOTEOBJECTCHANNEL *this,
        __int64 a2,
        void **a3,
        unsigned int *a4)
{
  __int64 v5; // rdi
  struct DXGPROCESS *Current; // r13
  unsigned int v8; // esi
  _DWORD *v9; // r12
  __int64 *v10; // rbx
  _OBJECT_TYPE *ObjectType; // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // edi
  __int64 v19; // rdx
  unsigned int v21; // [rsp+50h] [rbp-69h] BYREF
  DXG_GUEST_REMOTEOBJECTCHANNEL *v22; // [rsp+58h] [rbp-61h]
  int v23; // [rsp+60h] [rbp-59h] BYREF
  int v24; // [rsp+64h] [rbp-55h]
  __int64 v25; // [rsp+68h] [rbp-51h]
  _DWORD v26[2]; // [rsp+70h] [rbp-49h] BYREF
  __int64 v27; // [rsp+78h] [rbp-41h]
  int v28; // [rsp+80h] [rbp-39h]
  _DWORD v29[17]; // [rsp+84h] [rbp-35h] BYREF

  v5 = (unsigned int)a2;
  v22 = this;
  Current = DXGPROCESS::GetCurrent((__int64)this, a2);
  if ( Current )
  {
    if ( !a4 || !a3 || (unsigned int)(v5 - 1) > 0xF )
    {
      WdLogSingleEntry4(3LL, (__int64)a4, (__int64)a3, v5, -1073741811LL);
      return 3221225485LL;
    }
    *a4 = 0;
    v26[1] = -1073741823;
    v27 = 1LL;
    v26[0] = 1869901170;
    v28 = 0;
    memset(v29, 0, sizeof(v29));
    v23 = 1869901170;
    v24 = -1073741823;
    v8 = 0;
    v25 = 2LL;
    v21 = 16;
    if ( (_DWORD)v5 )
    {
      v9 = &v29[1];
      v10 = (__int64 *)a3;
      do
      {
        ObjectType = (_OBJECT_TYPE *)ObGetObjectType(*v10);
        v12 = (__int64)ObjectType;
        if ( ObjectType == g_pDxgkSharedAllocationObjectType )
        {
          v13 = *v10;
          v14 = *(_DWORD *)(*v10 + 40);
        }
        else
        {
          if ( ObjectType != g_pDxgkSharedSyncObjectType )
          {
            v18 = -1073741811;
            WdLogSingleEntry3(3LL, (__int64)a3[v8], (__int64)ObjectType, -1073741811LL);
            return v18;
          }
          v13 = *v10;
          v14 = *(_DWORD *)(*v10 + 8);
        }
        *v9 = v14;
        if ( !v14 )
        {
          v18 = -1073741811;
          WdLogSingleEntry4(3LL, (unsigned int)v29[v8 + 1], v13, v12, -1073741811LL);
          return v18;
        }
        ++v8;
        ++v10;
        ++v9;
      }
      while ( v8 < (unsigned int)v5 );
    }
    v28 = v5;
    v15 = *((_DWORD *)Current + 126);
    v29[0] |= 1u;
    v16 = *((_QWORD *)v22 + 1);
    HIDWORD(v27) = v15;
    v17 = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64, int *, unsigned int *))(*(_QWORD *)v16 + 32LL))(
            v16,
            v26,
            88LL,
            &v23,
            &v21);
    v18 = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry1(3LL, v17);
      return v18;
    }
    if ( v21 == 16 )
    {
      if ( (_DWORD)v25 == 2 )
      {
        v18 = v24;
        if ( v24 >= 0 )
        {
          *a4 = HIDWORD(v25);
        }
        return v18;
      }
      v19 = (int)v25;
    }
    else
    {
      v19 = v21;
    }
    WdLogSingleEntry2(3LL, v19, -1073741823LL);
    return (unsigned int)-1073741823;
  }
  WdLogSingleEntry1(2LL, -1073741811LL);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Invalid process context. Returning 0x%I64x",
    -1073741811LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return 3221225485LL;
}
