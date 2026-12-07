/*
 * XREFs of Register_DisableComplianceModeCapability
 * Callers:
 *     Register_ControllerReset
 * Callees:
 *     Debug_FreAssertMsg
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

void __fastcall Register_DisableComplianceModeCapability(__int64 a1)
{
  __int64 v2; // rcx
  int Ulong; // eax

  v2 = *(_QWORD *)(a1 + 8);
  if ( (*(_QWORD *)(v2 + 744) & 0x8000LL) != 0 )
  {
    if ( *(_DWORD *)(a1 + 20) < 0x80F0u || *(_BYTE *)(v2 + 721) || *(_BYTE *)(v2 + 720) != 1 )
    {
      Debug_FreAssertMsg(
        "MMIO Offset 0x80EC is unexpectedly out of range",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\register.c",
        3115LL);
    }
    else
    {
      Ulong = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 33004LL));
      XilRegister_WriteUlong(a1, (_DWORD *)(*(_QWORD *)(a1 + 24) + 33004LL), Ulong | 1);
    }
  }
}
