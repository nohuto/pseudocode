/*
 * XREFs of ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x180038F3C
 * Callers:
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x180038384 (-_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z @ 0x1804D0B50 (-OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ @ 0x1804D198C (-_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     ?_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z @ 0x180039184 (-_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18003CAF0 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z @ 0x1804D22A4 (-_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?SHAnimateWindowSize@@YAJPEAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z @ 0x1806528F0 (-SHAnimateWindowSize@@YAJPEAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProgressDialogUI::_SetExpandedState(CProgressDialogUI *this, int a2, int a3)
{
  int v6; // ebp
  int IsOneLocationAction; // r14d
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax
  __int64 v12; // rcx
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  float v17; // xmm1_4
  float *v18; // rdi
  int v19; // ecx
  __int64 v21; // rcx
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // rax
  float v26; // xmm1_4
  HWND v27; // rcx
  __int64 v28; // [rsp+40h] [rbp-48h]
  __int64 v29; // [rsp+48h] [rbp-40h]
  CProgressDialogUI *v30; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v31; // [rsp+58h] [rbp-30h] BYREF

  v6 = 0;
  IsOneLocationAction = CProgressDialogUI::_IsOneLocationAction(
                          this,
                          (enum _SPACTION)*(_DWORD *)(*((_QWORD *)this + 32) + 172LL));
  v30 = this;
  v31 = 0;
  DirectUI::Element::StartDefer(this, &v31);
  v8 = StrToID(L"ExpandButtonArea");
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  DirectUI::Element::SetLayoutPos(Descendent, a2 != 0 ? 0xFFFFFFFD : 0);
  v10 = StrToID(L"CollapseButtonArea");
  v11 = DirectUI::Element::FindDescendent(this, v10);
  DirectUI::Element::SetLayoutPos(v11, a2 == 0 ? 0xFFFFFFFD : 0);
  DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 43), a2 == 0);
  DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 44), a2 != 0);
  if ( a2 )
    v12 = *((_QWORD *)this + 43);
  else
    v12 = *((_QWORD *)this + 44);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v12 + 272LL))(v12) )
  {
    if ( a2 )
      v21 = *((_QWORD *)this + 44);
    else
      v21 = *((_QWORD *)this + 43);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 168LL))(v21);
  }
  if ( a2 )
  {
    v22 = StrToID(L"SummaryProgress");
    v23 = DirectUI::Element::FindDescendent(this, v22);
    DirectUI::Element::SetAlpha(v23, 0);
    v24 = StrToID(L"SummaryProgress");
    v25 = DirectUI::Element::FindDescendent(this, v24);
    DirectUI::Element::SetHeight(v25, 0);
    *((float *)this + 116) = (float)*((int *)this + 112);
    v26 = (float)*((int *)this + 113);
    v18 = (float *)((char *)this + 468);
    *((float *)this + 117) = v26;
    if ( IsOneLocationAction )
      *v18 = v26 - (float)*((int *)this + 111);
  }
  else
  {
    v13 = StrToID(L"ExpandedProgress");
    v14 = DirectUI::Element::FindDescendent(this, v13);
    DirectUI::Element::SetAlpha(v14, 0);
    v15 = StrToID(L"ExpandedProgress");
    v16 = DirectUI::Element::FindDescendent(this, v15);
    DirectUI::Element::SetHeight(v16, 0);
    v17 = (float)*((int *)this + 113);
    *((float *)this + 116) = v17;
    v18 = (float *)((char *)this + 468);
    *((float *)this + 117) = (float)*((int *)this + 112);
    if ( IsOneLocationAction )
      *((float *)this + 116) = v17 - (float)*((int *)this + 111);
  }
  if ( !*((_DWORD *)this + 99) )
    v6 = CProgressDialogUI::_CompleteSetExpanded(this, a2);
  v19 = *((_DWORD *)this + 95);
  if ( v6 >= 0 )
    *((_DWORD *)this + 95) = a2;
  if ( a3 && v19 != a2 )
  {
    v27 = (HWND)*((_QWORD *)this + 35);
    if ( *((_DWORD *)this + 99) )
    {
      LODWORD(v29) = *((_DWORD *)this + 114);
      HIDWORD(v29) = (int)*((float *)this + 116);
      LODWORD(v28) = v29;
      HIDWORD(v28) = (int)*v18;
      v6 = SHAnimateWindowSize(v27, v29, v28);
    }
    else
    {
      SetWindowPos(v27, 0LL, 0, 0, *((_DWORD *)this + 114), (int)*v18, 0x16u);
    }
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v30);
  return (unsigned int)v6;
}
