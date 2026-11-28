/*
 * XREFs of PciHibernateInfoLogTime @ 0x1C000DB0C
 * Callers:
 *     PciScanBus @ 0x1C0050DF0 (PciScanBus.c)
 * Callees:
 *     <none>
 */

void __fastcall PciHibernateInfoLogTime(__int64 a1, char a2)
{
  KIRQL v4; // si
  __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1504LL));
  if ( RtlTestBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 1512LL), (unsigned __int8)*(_DWORD *)(a1 + 292)) )
  {
    v5 = *(_QWORD *)(a1 + 136);
    if ( a2 )
    {
      v6 = *(_QWORD *)(v5 + 1568);
      if ( !v6 || v6 > MEMORY[0xFFFFF78000000008] )
        *(_QWORD *)(v5 + 1568) = MEMORY[0xFFFFF78000000008];
    }
    else
    {
      v7 = *(_QWORD *)(v5 + 1576);
      if ( !v7 || v7 < MEMORY[0xFFFFF78000000008] )
        *(_QWORD *)(v5 + 1576) = MEMORY[0xFFFFF78000000008];
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1504LL), v4);
}
