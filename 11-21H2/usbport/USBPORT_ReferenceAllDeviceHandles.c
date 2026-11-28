/*
 * XREFs of USBPORT_ReferenceAllDeviceHandles @ 0x1C003AF18
 * Callers:
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x1C0039BB4 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 *     USBPORT_RundownHostController @ 0x1C003CDD0 (USBPORT_RundownHostController.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_ReferenceAllDeviceHandles(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        _QWORD *a6)
{
  ULONG_PTR v6; // rbx
  KSPIN_LOCK *v8; // r14
  _QWORD *v9; // r15
  KIRQL v10; // r12
  _QWORD *v11; // rsi
  unsigned int v12; // ebx
  volatile signed __int32 *v13; // rbp
  __int64 Pool2; // rax
  _QWORD *v15; // rbp
  _QWORD *v16; // rcx
  _QWORD *v17; // rdx
  _QWORD *v18; // rax
  _QWORD *v19; // rcx

  v6 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  v8 = (KSPIN_LOCK *)(v6 + 4672);
  a6[1] = a6;
  *a6 = a6;
  v9 = (_QWORD *)(v6 + 4640);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4672));
  v11 = *(_QWORD **)(v6 + 4640);
  v12 = 0;
  while ( v11 != v9 )
  {
    v13 = (volatile signed __int32 *)(v11 - 20);
    Pool2 = ExAllocatePool2(64LL, 72LL, 1885500277LL);
    if ( !Pool2 )
    {
      v12 = -1073741670;
      break;
    }
    *(_QWORD *)(Pool2 + 8) = v13;
    *(_DWORD *)Pool2 = 1383490884;
    *(_QWORD *)(Pool2 + 16) = a2;
    *(_DWORD *)(Pool2 + 4) = a4;
    *(_QWORD *)(Pool2 + 24) = 0LL;
    *(_BYTE *)(Pool2 + 48) = 1;
    _InterlockedIncrement(v13 + 12);
    v15 = v13 + 54;
    v16 = (_QWORD *)(Pool2 + 32);
    v17 = (_QWORD *)v15[1];
    if ( (_QWORD *)*v17 != v15
      || (*v16 = v15,
          v18 = (_QWORD *)(Pool2 + 56),
          v16[1] = v17,
          *v17 = v16,
          v15[1] = v16,
          v19 = (_QWORD *)a6[1],
          (_QWORD *)*v19 != a6) )
    {
      __fastfail(3u);
    }
    *v18 = a6;
    v18[1] = v19;
    *v19 = v18;
    a6[1] = v18;
    v11 = (_QWORD *)*v11;
  }
  KeReleaseSpinLock(v8, v10);
  return v12;
}
