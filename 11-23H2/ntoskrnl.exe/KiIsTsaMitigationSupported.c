/*
 * XREFs of KiIsTsaMitigationSupported
 * Callers:
 *     KiIsKvaShadowNeededForTsa
 *     KiOptimizeSpecCtrlSettingsWorker
 * Callees:
 *     HviIsAnyHypervisorPresent
 *     KiIsHyperVCr3RspErrataPresent
 */

_BOOL8 __fastcall KiIsTsaMitigationSupported(struct _KPRCB *a1)
{
  int v2; // ebx
  _QWORD *i; // rcx

  v2 = 0;
  if ( (unsigned int)KiIsHyperVCr3RspErrataPresent((__int64)a1) )
  {
    return 0LL;
  }
  if ( _bittest64((const signed __int64 *)&KeFeatureBits2, 0x2Cu) )
  {
    return 1LL;
  }
  if ( HviIsAnyHypervisorPresent() )
  {
    return 0LL;
  }
  for ( i = &KiVerwClearErrataVersions; *(_DWORD *)i != a1->ProcessorSignature; i += 2 )
  {
    if ( (unsigned int)++v2 >= 0xF )
    {
      return 1LL;
    }
  }
  return a1->UpdateSignature.QuadPart >= i[1];
}
