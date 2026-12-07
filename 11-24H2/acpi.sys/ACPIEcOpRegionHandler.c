/*
 * XREFs of ACPIEcOpRegionHandler
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIEcLogAction
 *     ACPIEcServiceDevice
 *     memset
 */

__int64 __fastcall ACPIEcOpRegionHandler(
        int a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        void *a5,
        __int64 a6,
        void (__fastcall *a7)(__int64),
        __int64 a8)
{
  size_t v8; // rsi
  char v10; // bl
  KSPIN_LOCK *v11; // rbp
  KIRQL v12; // r14
  _BYTE *Pool2; // rax
  _QWORD *v14; // rcx
  __int64 v15; // rbx

  v8 = a4;
  v10 = a3;
  if ( a3 > 0xFF || a3 + a4 > 0x100 )
  {
    goto LABEL_11;
  }
  v11 = (KSPIN_LOCK *)(a6 + 88);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a6 + 88));
  if ( *(_BYTE *)(a6 + 121) > 1u || (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'EpcA')) == 0LL )
  {
    KeReleaseSpinLock(v11, v12);
LABEL_11:
    memset(a5, 255, v8);
    a7(a8);
    return 259LL;
  }
  Pool2[17] = v10;
  *((_WORD *)Pool2 + 9) = v8;
  Pool2[16] = (a1 != 0) + 0x80;
  *((_QWORD *)Pool2 + 4) = a7;
  *((_QWORD *)Pool2 + 5) = a8;
  *((_QWORD *)Pool2 + 3) = a5;
  v14 = *(_QWORD **)(a6 + 472);
  if ( *v14 != a6 + 464 )
  {
    __fastfail(3u);
  }
  *((_QWORD *)Pool2 + 1) = v14;
  *(_QWORD *)Pool2 = a6 + 464;
  *v14 = Pool2;
  *(_QWORD *)(a6 + 472) = Pool2;
  v15 = *(_QWORD *)(a6 + 480);
  ACPIEcLogAction(a6, 0x90u, v15 == 0, 0LL);
  KeReleaseSpinLock(v11, v12);
  if ( !v15 )
  {
    ACPIEcServiceDevice(a6);
  }
  return 259LL;
}
