/*
 * XREFs of ?_TryShowUI@CAutoplayDialog@@EEAAJXZ
 * Callers:
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z
 *     ?_ShowDialog@CAutoplayDialog@@AEAAJXZ
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 *     ?OnTimeout@CAutoplayDialog@@MEAAJH@Z
 * Callees:
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z
 *     ?ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z
 */

__int64 __fastcall CAutoplayDialog::_TryShowUI(CAutoplayDialog *this)
{
  WCHAR *v1; // rdx
  char v3; // r9
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // ecx
  bool v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = (WCHAR *)*((_QWORD *)this + 42);
  v9 = 0;
  if ( v1 )
  {
    v3 = 1;
  }
  else
  {
    v1 = (WCHAR *)*((_QWORD *)this + 2);
    v3 = 0;
  }
  v4 = CAutoplayUIManager::TryAddUIData(this, v1, this, v3, &v9);
  if ( v4 < 0 )
  {
    if ( v4 == -2147024713 )
    {
      return (unsigned int)v4;
    }
LABEL_9:
    CAutoplayDialog::HandleCancel(this);
    return (unsigned int)-2147467259;
  }
  if ( !v9 )
  {
    goto LABEL_9;
  }
  *((_DWORD *)this + 74) = (*((_DWORD *)this + 82) & 8) == 0;
  CAutoPlayHandlerChooser::ShowChooser(this);
  CAutoplayDialog::_ReportArrivalToResponseTime(this, v5, v6);
  v7 = *((_DWORD *)this + 82);
  *((_DWORD *)this + 123) = (v7 & 2) == 0;
  if ( (v7 & 2) != 0 )
  {
    CAutoplayDialog::_ReportHandlerTypeCounts(this, 1);
  }
  return (unsigned int)v4;
}
