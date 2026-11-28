/*
 * XREFs of ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801A3720
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x18019E910 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?OnTimeout@CAutoplayDialog@@MEAAJH@Z @ 0x18019F010 (-OnTimeout@CAutoplayDialog@@MEAAJH@Z.c)
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x1801A0D68 (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x1801A17A0 (-_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z.c)
 *     ?_ShowDialog@CAutoplayDialog@@AEAAJXZ @ 0x1801A3474 (-_ShowDialog@CAutoplayDialog@@AEAAJXZ.c)
 * Callees:
 *     ?ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z @ 0x180199950 (-ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z.c)
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x18019D5E0 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1801A26CC (-_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ.c)
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z @ 0x1801A3380 (-_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z.c)
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x1801A460C (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 */

__int64 __fastcall CAutoplayDialog::_TryShowUI(CAutoplayDialog *this)
{
  const unsigned __int16 *v1; // rdx
  bool v3; // r9
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // ecx
  bool v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 42);
  v9 = 0;
  if ( v1 )
  {
    v3 = 1;
  }
  else
  {
    v1 = (const unsigned __int16 *)*((_QWORD *)this + 2);
    v3 = 0;
  }
  v4 = CAutoplayUIManager::TryAddUIData(this, v1, this, v3, &v9);
  if ( v4 < 0 )
  {
    if ( v4 == -2147024713 )
      return (unsigned int)v4;
LABEL_9:
    CAutoplayDialog::HandleCancel(this);
    return (unsigned int)-2147467259;
  }
  if ( !v9 )
    goto LABEL_9;
  *((_DWORD *)this + 74) = (*((_DWORD *)this + 82) & 8) == 0;
  CAutoPlayHandlerChooser::ShowChooser(this);
  CAutoplayDialog::_ReportArrivalToResponseTime(this, v5, v6);
  v7 = *((_DWORD *)this + 82);
  *((_DWORD *)this + 123) = (v7 & 2) == 0;
  if ( (v7 & 2) != 0 )
    CAutoplayDialog::_ReportHandlerTypeCounts((DirectUI::Element **)this, 1);
  return (unsigned int)v4;
}
