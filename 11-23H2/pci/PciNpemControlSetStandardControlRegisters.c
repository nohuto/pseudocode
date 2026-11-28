/*
 * XREFs of PciNpemControlSetStandardControlRegisters @ 0x1C002B7EC
 * Callers:
 *     PciNpemControlInterface_SetStandardControl @ 0x1C002B4C0 (PciNpemControlInterface_SetStandardControl.c)
 * Callees:
 *     PciNpemControlReadModifyWriteSync @ 0x1C002B510 (PciNpemControlReadModifyWriteSync.c)
 */

__int64 __fastcall PciNpemControlSetStandardControlRegisters(__int64 a1, int a2, char a3)
{
  KSPIN_LOCK *v3; // rdi
  KIRQL v7; // bp
  unsigned int v8; // ebx
  int v9; // r8d

  v3 = (KSPIN_LOCK *)(a1 + 24);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  if ( (unsigned int)(a2 - 1) > 0xA )
  {
    v8 = -1073741811;
  }
  else if ( ((1 << a2) & *(_DWORD *)(a1 + 8)) == 1 << a2 )
  {
    v9 = 0;
    if ( a3 )
      v9 = 1 << a2;
    v8 = PciNpemControlReadModifyWriteSync(a1, 1 << a2, v9);
  }
  else
  {
    v8 = -1073741823;
  }
  KeReleaseSpinLock(v3, v7);
  return v8;
}
