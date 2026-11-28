/*
 * XREFs of USBPORT_Core_DetectActiveUrb @ 0x1C0003BC0
 * Callers:
 *     USBPORT_ProcessURB @ 0x1C0003450 (USBPORT_ProcessURB.c)
 * Callees:
 *     USBPORT_SetMiniDumpData @ 0x1C0035914 (USBPORT_SetMiniDumpData.c)
 */

void __fastcall USBPORT_Core_DetectActiveUrb(
        _QWORD *Object,
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR BugCheckParameter4)
{
  __int64 v3; // rbx
  KIRQL v7; // al
  __int64 v8; // r9
  KIRQL v9; // r11
  __int64 v10; // rdx
  _QWORD **v11; // rbx
  _QWORD *i; // rdx
  ULONG_PTR v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r9
  ULONG_PTR v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax

  v3 = Object[8];
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4608));
  *(_DWORD *)(v3 + 4616) = 1;
  v8 = Object[8];
  v9 = v7;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v10 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v10 = 811951682;
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(v10 + 16) = BugCheckParameter4;
    *(_QWORD *)(v10 + 24) = BugCheckParameter3;
  }
  v11 = (_QWORD **)(v3 + 4432);
  for ( i = *v11; i != v11; i = (_QWORD *)*i )
  {
    v15 = Object[8];
    v16 = (ULONG_PTR)(i - 2);
    if ( *(_QWORD *)(v15 + 40) )
    {
      v17 = *(_QWORD *)(v15 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
      *(_DWORD *)v17 = 845506114;
      *(_QWORD *)(v17 + 8) = i;
      *(_QWORD *)(v17 + 16) = *(_QWORD *)(v16 + 208);
      *(_QWORD *)(v17 + 24) = v16;
    }
    if ( *(_DWORD *)(v16 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(i - 2), 0x43787254uLL, 0LL);
    v18 = *(_QWORD *)(v16 + 208);
    if ( v18 && v18 == BugCheckParameter3 )
    {
      USBPORT_SetMiniDumpData(Object);
      KeBugCheckEx(0xFEu, 4uLL, BugCheckParameter3, BugCheckParameter4, v16);
    }
    v19 = *(_QWORD *)(v16 + 232);
    if ( v19 && v19 == BugCheckParameter4 )
    {
      USBPORT_SetMiniDumpData(Object);
      KeBugCheckEx(0xFEu, 2uLL, *(_QWORD *)(v16 + 208), BugCheckParameter3, BugCheckParameter4);
    }
  }
  v13 = Object[8];
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 879060578;
    *(_QWORD *)(v14 + 8) = 0LL;
    *(_QWORD *)(v14 + 16) = BugCheckParameter3;
    *(_QWORD *)(v14 + 24) = 0LL;
    v13 = Object[8];
  }
  if ( *(_DWORD *)v13 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v13, 0x4F444648uLL, 0LL);
  *(_DWORD *)(v13 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 4608), v9);
}
