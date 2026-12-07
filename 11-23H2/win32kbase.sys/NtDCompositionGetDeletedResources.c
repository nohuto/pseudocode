/*
 * XREFs of NtDCompositionGetDeletedResources
 * Callers:
 *     <none>
 * Callees:
 *     ?ReferenceHandleAndLock@CApplicationChannel@DirectComposition@@SAJIPEAPEAV12@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memmove
 *     memset
 */

__int64 __fastcall NtDCompositionGetDeletedResources(unsigned int a1, unsigned int a2, void *a3, unsigned int *a4)
{
  unsigned int *v4; // r15
  __int64 v6; // r13
  int v8; // edi
  __int64 v9; // r8
  struct DirectComposition::CApplicationChannel *v10; // rsi
  unsigned int v11; // r14d
  unsigned int v12; // ebx
  _BYTE *v13; // r15
  __int64 v14; // r9
  unsigned int v15; // eax
  __int64 v16; // rbx
  ULONG64 v17; // rax
  unsigned int v19; // [rsp+20h] [rbp-A8h]
  struct DirectComposition::CApplicationChannel *v20; // [rsp+28h] [rbp-A0h] BYREF
  unsigned int *v21; // [rsp+30h] [rbp-98h]
  _BYTE Src[64]; // [rsp+40h] [rbp-88h] BYREF

  v4 = a4;
  v21 = a4;
  v6 = a2;
  v8 = 0;
  v20 = 0LL;
  memset(Src, 0, sizeof(Src));
  if ( (unsigned int)(v6 - 1) > 7 || !a3 || !v4 )
  {
    v8 = -1073741811;
  }
  if ( v8 >= 0 )
  {
    v8 = DirectComposition::CApplicationChannel::ReferenceHandleAndLock(a1, &v20, v9);
    v10 = v20;
    if ( v8 >= 0 )
    {
      v11 = v6;
      if ( *((_DWORD *)v20 + 131) < (unsigned int)v6 )
      {
        v11 = *((_DWORD *)v20 + 131);
      }
      v12 = v11;
      v19 = v11;
      if ( v11 )
      {
        v13 = Src;
        do
        {
          v14 = *((unsigned int *)v10 + 130);
          v15 = v11;
          if ( v11 >= *((_DWORD *)v10 + 126) - (int)v14 )
          {
            v15 = *((_DWORD *)v10 + 126) - v14;
          }
          v16 = v15;
          memmove(v13, (const void *)(*((_QWORD *)v10 + 60) + v14 * *((_QWORD *)v10 + 64)), *((_QWORD *)v10 + 64) * v15);
          *((_DWORD *)v10 + 130) = (unsigned __int64)(unsigned int)(v16 + *((_DWORD *)v10 + 130))
                                 % *((_QWORD *)v10 + 63);
          *((_DWORD *)v10 + 131) -= v16;
          v13 += 8 * v16;
          v11 -= v16;
        }
        while ( v11 );
        v4 = v21;
        v12 = v19;
      }
      (**(void (__fastcall ***)(struct DirectComposition::CApplicationChannel *))v10)(v10);
      v17 = (ULONG64)a3 + 8 * v6;
      if ( v17 > MmUserProbeAddress || v17 <= (unsigned __int64)a3 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(a3, Src, 8 * v6);
      if ( v4 + 1 < v4 || (unsigned __int64)(v4 + 1) > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      *v4 = v12;
    }
  }
  return (unsigned int)v8;
}
