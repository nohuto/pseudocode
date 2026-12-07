/*
 * XREFs of KiRestoreFeatureBits
 * Callers:
 *     KeRestoreProcessorSpecificFeatures
 * Callees:
 *     KeInitializeCatRegisters
 *     KiApplyProcessorErrata
 *     KiCheckMicrocode
 *     KiSetVirtualMitigationControl
 */

__int64 KiRestoreFeatureBits()
{
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 v1; // rcx
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rax
  __int64 result; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  if ( CurrentPrcb->CpuVendor == 2 )
  {
    __writemsr(0x1A0u, KiIa32MiscEnable);
  }
  if ( _bittest64((const signed __int64 *)&CurrentPrcb->FeatureBits, 0x22u) )
  {
    __writemsr(0xC0000103, CurrentPrcb->GroupIndex | ((unsigned __int64)CurrentPrcb->Group << 8));
  }
  if ( CurrentPrcb->BpbCurrentSpecCtrl || (KeFeatureBits2 & 0x600) != 0 )
  {
    __writemsr(0x48u, CurrentPrcb->BpbCurrentSpecCtrl);
  }
  KiSetVirtualMitigationControl((__int64)CurrentPrcb);
  if ( (KeFeatureBits2 & 0x8000) != 0 )
  {
    v1 = 290LL;
    __writemsr(0x122u, CurrentPrcb->MsrIa32TsxCtrl);
  }
  KeInitializeCatRegisters(v1);
  __writemsr(0x174u, 0LL);
  __writemsr(0x176u, 0LL);
  __writemsr(0x175u, 0LL);
  KiApplyProcessorErrata((__int64)CurrentPrcb, 0LL);
  if ( KiFlushPcid && !VslVsmEnabled )
  {
    v2 = __readcr3();
    __writecr3(v2 | 2);
  }
  KiCheckMicrocode((__int64)CurrentPrcb);
  if ( KiUserCetAllowed )
  {
    v3 = __readcr4();
    __writecr4(v3 | 0x800000);
  }
  result = (unsigned int)KiHresetMask;
  if ( (_DWORD)KiHresetMask )
  {
    __writemsr(0x17DAu, (unsigned int)KiHresetMask);
  }
  return result;
}
