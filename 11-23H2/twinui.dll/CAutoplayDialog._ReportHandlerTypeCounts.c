/*
 * XREFs of ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z
 * Callers:
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ
 *     ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 * Callees:
 *     ??$AutoplayHandlerPostDialogShownCounts@AEAU_GUID@@AEAKAEAK@AutoplayUITelemetry@@SAXAEAU_GUID@@AEAK1@Z
 *     ??$AutoplayHandlerPreDialogShownCounts@AEAU_GUID@@AEAKAEAK@AutoplayUITelemetry@@SAXAEAU_GUID@@AEAK1@Z
 *     ?_CountHandlerTypes@CAutoPlayHandlerChooser@@MEAAXPEAK0@Z
 */

void __fastcall CAutoplayDialog::_ReportHandlerTypeCounts(CAutoplayDialog *this, int a2)
{
  __int128 *v4; // rbx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF

  CAutoPlayHandlerChooser::_CountHandlerTypes(this, &v6, &v5);
  v4 = (__int128 *)((char *)this + 476);
  if ( a2 )
  {
    AutoplayUITelemetry::AutoplayHandlerPostDialogShownCounts<_GUID &,unsigned long &,unsigned long &>(
      v4,
      (int *)&v6,
      (int *)&v5);
  }
  else
  {
    CoCreateGuid((GUID *)v4);
    AutoplayUITelemetry::AutoplayHandlerPreDialogShownCounts<_GUID &,unsigned long &,unsigned long &>(
      v4,
      (int *)&v6,
      (int *)&v5);
  }
}
