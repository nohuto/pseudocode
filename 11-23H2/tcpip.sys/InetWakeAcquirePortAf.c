/*
 * XREFs of InetWakeAcquirePortAf
 * Callers:
 *     InetWakeAcquirePort
 * Callees:
 *     __security_check_cookie
 *     InetSetInterfacePropertyAf
 *     InetWakeLookupPort
 *     IsPortWithinRange
 *     McTemplateK0qhqqq_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall InetWakeAcquirePortAf(__int16 a1, __int64 a2, unsigned int **a3, __int64 a4)
{
  int v5; // edi
  int v6; // r12d
  __int64 *v10; // rax
  int v11; // esi
  _DWORD *Pool2; // rax
  _QWORD *v13; // rbx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  KIRQL v16; // al
  bool v17; // zf
  _QWORD *v18; // rcx
  PVOID *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  _QWORD *v22; // rcx
  PVOID *v23; // rax
  __int64 v24; // rcx
  KIRQL NewIrql; // [rsp+40h] [rbp-148h]
  _DWORD v27[56]; // [rsp+50h] [rbp-138h] BYREF

  LOBYTE(v5) = 0;
  v6 = 0;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a4);
  v10 = InetWakeLookupPort(a1, a2, (__int64)a3, a4);
  if ( !v10 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'PWnI');
    v13 = Pool2;
    if ( !Pool2 )
    {
      v11 = 3;
      v6 = -1073741801;
      goto LABEL_18;
    }
    Pool2[4] = 1;
    *((_WORD *)Pool2 + 12) = a1;
    *((_QWORD *)Pool2 + 4) = a2;
    *((_QWORD *)Pool2 + 5) = a3;
    v14 = (_QWORD *)(a4 + 16);
    v15 = *(_QWORD *)(a4 + 16);
    if ( *(_QWORD *)(v15 + 8) == a4 + 16 )
    {
      *v13 = v15;
      v13[1] = v14;
      *(_QWORD *)(v15 + 8) = v13;
      *v14 = v13;
      if ( IsPortWithinRange(a1, (_WORD *)(a4 + 32)) )
      {
        v11 = 1;
        goto LABEL_18;
      }
      ++*((_DWORD *)v13 + 4);
      KeReleaseSpinLock((PKSPIN_LOCK)a4, NewIrql);
      memset(v27, 0, 0xD8uLL);
      v27[10] = *(_DWORD *)(a4 + 8);
      v27[50] = 3;
      LOWORD(v27[9]) = a1;
      v6 = InetSetInterfacePropertyAf(a2, (__int64)a3, 0, 18, 0, (__int64)v27, 216);
      v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a4);
      v17 = (*((_DWORD *)v13 + 4))-- == 1;
      NewIrql = v16;
      if ( v17 )
      {
        if ( v6 >= 0 )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)a4, v16);
          InetSetInterfacePropertyAf(a2, (__int64)a3, 0, 19, 0, (__int64)v27, 216);
          v18 = (_QWORD *)*v13;
          if ( *(_QWORD **)(*v13 + 8LL) == v13 )
          {
            v19 = (PVOID *)v13[1];
            if ( *v19 == v13 )
            {
              *v19 = v18;
              v18[1] = v19;
              ExFreePoolWithTag(v13, 0);
              v11 = 2;
              goto LABEL_19;
            }
          }
          goto LABEL_25;
        }
      }
      else if ( v6 >= 0 )
      {
        v11 = 2;
        *((_DWORD *)v13 + 5) = v27[52];
        goto LABEL_18;
      }
      v22 = (_QWORD *)*v13;
      v11 = 4;
      if ( *(_QWORD **)(*v13 + 8LL) == v13 )
      {
        v23 = (PVOID *)v13[1];
        if ( *v23 == v13 )
        {
          *v23 = v22;
          v22[1] = v23;
          ExFreePoolWithTag(v13, 0);
          goto LABEL_18;
        }
      }
    }
LABEL_25:
    __fastfail(3u);
  }
  ++*((_DWORD *)v10 + 4);
  v11 = 0;
LABEL_18:
  KeReleaseSpinLock((PKSPIN_LOCK)a4, NewIrql);
LABEL_19:
  if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
  {
    if ( a3 )
    {
      v5 = *((_DWORD *)a3 + 2);
      v24 = **a3;
    }
    else
    {
      v24 = 0LL;
    }
    McTemplateK0qhqqq_EtwWriteTransfer(v24, v20, v21, v11, __ROR2__(a1, 8), *(_WORD *)(a2 + 24), v5, v24);
  }
  return (unsigned int)v6;
}
