/*
 * XREFs of InetWakeAcquirePortAf @ 0x1C01D307C
 * Callers:
 *     InetWakeAcquirePort @ 0x1C01D2FEC (InetWakeAcquirePort.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     InetSetInterfacePropertyAf @ 0x1C0141100 (InetSetInterfacePropertyAf.c)
 *     InetWakeLookupPort @ 0x1C01D33E0 (InetWakeLookupPort.c)
 *     IsPortWithinRange @ 0x1C01D35F4 (IsPortWithinRange.c)
 *     McTemplateK0qhqqq_EtwWriteTransfer @ 0x1C01D3628 (McTemplateK0qhqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall InetWakeAcquirePortAf(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // edi
  int v6; // r12d
  __int64 v10; // rax
  int v11; // esi
  __int64 Pool2; // rax
  __int64 v13; // rbx
  __int64 *v14; // rax
  __int64 v15; // rcx
  KIRQL v16; // al
  bool v17; // zf
  __int64 v18; // rcx
  _QWORD *v19; // rax
  int v20; // edx
  int v21; // r8d
  __int64 v22; // rcx
  _QWORD *v23; // rax
  int v24; // ecx
  KIRQL NewIrql; // [rsp+40h] [rbp-148h]
  _DWORD v27[56]; // [rsp+50h] [rbp-138h] BYREF

  LOBYTE(v5) = 0;
  v6 = 0;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a4);
  v10 = InetWakeLookupPort(a1, a2, a3, a4);
  if ( !v10 )
  {
    Pool2 = ExAllocatePool2(64LL, 48LL, 1347907145LL);
    v13 = Pool2;
    if ( !Pool2 )
    {
      v11 = 3;
      v6 = -1073741801;
      goto LABEL_18;
    }
    *(_DWORD *)(Pool2 + 16) = 1;
    *(_WORD *)(Pool2 + 24) = a1;
    *(_QWORD *)(Pool2 + 32) = a2;
    *(_QWORD *)(Pool2 + 40) = a3;
    v14 = (__int64 *)(a4 + 16);
    v15 = *(_QWORD *)(a4 + 16);
    if ( *(_QWORD *)(v15 + 8) == a4 + 16 )
    {
      *(_QWORD *)v13 = v15;
      *(_QWORD *)(v13 + 8) = v14;
      *(_QWORD *)(v15 + 8) = v13;
      *v14 = v13;
      if ( (unsigned __int8)IsPortWithinRange(a1, a4 + 32) )
      {
        v11 = 1;
        goto LABEL_18;
      }
      ++*(_DWORD *)(v13 + 16);
      KeReleaseSpinLock((PKSPIN_LOCK)a4, NewIrql);
      memset(v27, 0, 0xD8uLL);
      v27[10] = *(_DWORD *)(a4 + 8);
      v27[50] = 3;
      LOWORD(v27[9]) = a1;
      v6 = InetSetInterfacePropertyAf(a2, a3, 0, 18, 0, (__int64)v27, 216);
      v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a4);
      v17 = (*(_DWORD *)(v13 + 16))-- == 1;
      NewIrql = v16;
      if ( v17 )
      {
        if ( v6 >= 0 )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)a4, v16);
          InetSetInterfacePropertyAf(a2, a3, 0, 19, 0, (__int64)v27, 216);
          v18 = *(_QWORD *)v13;
          if ( *(_QWORD *)(*(_QWORD *)v13 + 8LL) == v13 )
          {
            v19 = *(_QWORD **)(v13 + 8);
            if ( *v19 == v13 )
            {
              *v19 = v18;
              *(_QWORD *)(v18 + 8) = v19;
              ExFreePoolWithTag((PVOID)v13, 0);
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
        *(_DWORD *)(v13 + 20) = v27[52];
        goto LABEL_18;
      }
      v22 = *(_QWORD *)v13;
      v11 = 4;
      if ( *(_QWORD *)(*(_QWORD *)v13 + 8LL) == v13 )
      {
        v23 = *(_QWORD **)(v13 + 8);
        if ( *v23 == v13 )
        {
          *v23 = v22;
          *(_QWORD *)(v22 + 8) = v23;
          ExFreePoolWithTag((PVOID)v13, 0);
          goto LABEL_18;
        }
      }
    }
LABEL_25:
    __fastfail(3u);
  }
  ++*(_DWORD *)(v10 + 16);
  v11 = 0;
LABEL_18:
  KeReleaseSpinLock((PKSPIN_LOCK)a4, NewIrql);
LABEL_19:
  if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
  {
    if ( a3 )
    {
      v5 = *(_DWORD *)(a3 + 8);
      v24 = **(_DWORD **)a3;
    }
    else
    {
      v24 = 0;
    }
    McTemplateK0qhqqq_EtwWriteTransfer(v24, v20, v21, v11, __ROR2__(a1, 8), *(_WORD *)(a2 + 24), v5, v24);
  }
  return (unsigned int)v6;
}
