/*
 * XREFs of ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x1805BE9F8
 * Callers:
 *     ?s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x1805BEC40 (-s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z @ 0x18025D9F8 (-CDBurn_SetMasteredBurn@@YAXHPEBG@Z.c)
 *     ?CDBurn_SetUserSelectedBurnMode@@YAXH@Z @ 0x18025DB9C (-CDBurn_SetUserSelectedBurnMode@@YAXH@Z.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18026056C (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z @ 0x1802AB7B8 (-ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z.c)
 *     ?_IsDiscPopulated@CPrepareDiscDialog@@AEAAHXZ @ 0x1805BE580 (-_IsDiscPopulated@CPrepareDiscDialog@@AEAAHXZ.c)
 *     ?_IsUdfSelected@CPrepareDiscDialog@@AEAAHXZ @ 0x1805BE5FC (-_IsUdfSelected@CPrepareDiscDialog@@AEAAHXZ.c)
 *     ?_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ @ 0x1805BEB64 (-_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ.c)
 */

__int64 __fastcall CPrepareDiscDialog::_OnNextClicked(CPrepareDiscDialog *this, HWND hWnd)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v7; // rax
  CFormatEngine *v8; // rdi
  HWND v9; // rbx
  BOOL IsUdfSelected; // eax
  const unsigned __int16 *v11; // r8
  unsigned int v12; // ebx
  BOOL v13; // edi
  __int64 v14; // rdx
  __int64 v15; // r8
  const EVENT_DESCRIPTOR *v16; // rcx
  int v17; // edx
  int v18; // ebp
  unsigned int v19; // r8d

  v2 = (DirectUI::Element *)*((_QWORD *)this + 3);
  v5 = StrToID(L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(v2, v5);
  v7 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 360LL))(Descendent);
  v8 = (CFormatEngine *)*((_QWORD *)this + 1);
  v9 = (HWND)v7;
  IsUdfSelected = CPrepareDiscDialog::_IsUdfSelected(this);
  v11 = L"UDF";
  if ( !IsUdfSelected )
    v11 = L"JOLIET";
  if ( !(unsigned int)CFormatEngine::ValidateVolumeName(v8, (const unsigned __int16 *)this + 18, v11, 0LL, v9, 1) )
    return 1;
  v12 = 0;
  v13 = CPrepareDiscDialog::_IsUdfSelected(this);
  CDBurn_SetUserSelectedBurnMode(!v13, v14, v15);
  if ( v13 )
  {
    v16 = (const EVENT_DESCRIPTOR *)&CDBurn_SQM_PrepareDisc_LiveFS;
    v17 = 4322;
  }
  else
  {
    v16 = &CDBurn_SQM_PrepareDisc_Mastered;
    v17 = 4321;
  }
  SHTraceSQMCount(v16, v17);
  if ( v13 )
  {
    v18 = 2;
    if ( CPrepareDiscDialog::_IsDiscPopulated(this)
      && ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x7016, 0LL, 0x10031u) == 2 )
    {
      return 1;
    }
  }
  else
  {
    v18 = 3;
  }
  *((_DWORD *)this + 8) = v18;
  CPrepareDiscDialog::_UpdateVolumeLabel(this);
  if ( !v13 )
    CDBurn_SetMasteredBurn(*((_DWORD *)this + 4), (BYTE *)this + 36, v19);
  return v12;
}
