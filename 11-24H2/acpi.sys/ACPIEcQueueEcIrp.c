/*
 * XREFs of ACPIEcQueueEcIrp
 * Callers:
 *     ACPIEcReadWrite
 * Callees:
 *     ACPIEcLogAction
 *     ACPIEcServiceDevice
 */

__int64 __fastcall ACPIEcQueueEcIrp(
        __int64 a1,
        char a2,
        unsigned __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int16 v7; // r14
  char v8; // bl
  KSPIN_LOCK *v11; // rsi
  KIRQL v12; // bp
  _BYTE *Pool2; // rax
  _QWORD *v14; // rcx
  __int64 v15; // rbx
  unsigned int v17; // ebx

  v7 = a4;
  v8 = a3;
  if ( a3 > 0xFF || (unsigned int)(a3 + a4) > 0x100 )
  {
    return 3221225489LL;
  }
  v11 = (KSPIN_LOCK *)(a1 + 88);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 88));
  if ( *(_BYTE *)(a1 + 121) > 1u )
  {
    v17 = -1073741810;
    goto LABEL_10;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'EpcA');
  if ( !Pool2 )
  {
    v17 = -1073741670;
LABEL_10:
    KeReleaseSpinLock(v11, v12);
    return v17;
  }
  Pool2[16] = a2;
  *((_QWORD *)Pool2 + 4) = a6;
  *((_QWORD *)Pool2 + 5) = a7;
  *((_QWORD *)Pool2 + 3) = a5;
  Pool2[17] = v8;
  *((_WORD *)Pool2 + 9) = v7;
  v14 = *(_QWORD **)(a1 + 472);
  if ( *v14 != a1 + 464 )
  {
    __fastfail(3u);
  }
  *((_QWORD *)Pool2 + 1) = v14;
  *(_QWORD *)Pool2 = a1 + 464;
  *v14 = Pool2;
  *(_QWORD *)(a1 + 472) = Pool2;
  v15 = *(_QWORD *)(a1 + 480);
  ACPIEcLogAction(a1, 0x90u, v15 == 0, 0LL);
  KeReleaseSpinLock(v11, v12);
  if ( !v15 )
  {
    ACPIEcServiceDevice(a1);
  }
  return 0LL;
}
