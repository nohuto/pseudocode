/*
 * XREFs of ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ @ 0x18019D670
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ @ 0x1801987F0 (-HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ.c)
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z @ 0x18019BFDC (--$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX.c)
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x18019D5E0 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x18019EFB0 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z @ 0x1801A3380 (-_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x1801A44C0 (-SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CAutoplayDialog::HandleToastActivated(CAutoplayDialog *this)
{
  unsigned int v1; // edi
  const unsigned __int16 *v3; // rdx
  int v4; // eax
  unsigned int v5; // esi
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *((_DWORD *)this + 36) = 1;
  *((_DWORD *)this + 123) = 0;
  if ( *((_DWORD *)this + 124) )
  {
    CAutoplayDialog::OnOK(this, 0);
  }
  else
  {
    v3 = (const unsigned __int16 *)*((_QWORD *)this + 42);
    if ( !v3 )
      v3 = (const unsigned __int16 *)*((_QWORD *)this + 2);
    v4 = CAutoplayUIManager::SetExclusive(this, v3);
    v5 = v4;
    if ( v4 < 0 )
    {
      v1 = v4;
      CAutoplayDialog::HandleCancel(this);
    }
    else
    {
      *((_DWORD *)this + 83) = 0;
      v7 = 2;
      AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(&v7);
      CAutoPlayHandlerChooser::HandleToastActivated(this);
      CAutoplayDialog::_ReportHandlerTypeCounts(this, 1);
      return v5;
    }
  }
  return v1;
}
