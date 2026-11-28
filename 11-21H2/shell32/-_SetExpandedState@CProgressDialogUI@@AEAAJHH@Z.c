/*
 * XREFs of ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x18001C558
 * Callers:
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x18001BDC8 (-_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z @ 0x180448BF0 (-OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ @ 0x180449AAC (-_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     ?_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z @ 0x18001C790 (-_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800C11FC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z @ 0x18044A3C0 (-_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?SHAnimateWindowSize@@YAJPEAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z @ 0x1805A484C (-SHAnimateWindowSize@@YAJPEAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProgressDialogUI::_SetExpandedState(DirectUI::Element **this, int a2, int a3)
{
  int v6; // esi
  int IsOneLocationAction; // ebp
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax
  DirectUI::Element *v12; // rcx
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  float v17; // xmm1_4
  int v18; // ecx
  DirectUI::Element *v20; // rcx
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // rax
  float v25; // xmm1_4
  HWND v26; // rcx
  int cy; // r8d
  int v28; // edx
  __int64 v29; // [rsp+48h] [rbp-40h]
  DirectUI::Element **v30; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v31; // [rsp+58h] [rbp-30h] BYREF

  v6 = 0;
  IsOneLocationAction = CProgressDialogUI::_IsOneLocationAction(
                          (CProgressDialogUI *)this,
                          (enum _SPACTION)*((_DWORD *)this[32] + 43));
  v30 = this;
  v31 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)this, &v31);
  v8 = StrToID(L"ExpandButtonArea");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v8);
  DirectUI::Element::SetLayoutPos(Descendent, a2 != 0 ? 0xFFFFFFFD : 0);
  v10 = StrToID(L"CollapseButtonArea");
  v11 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v10);
  DirectUI::Element::SetLayoutPos(v11, a2 == 0 ? 0xFFFFFFFD : 0);
  DirectUI::Element::SetEnabled(this[43], a2 == 0);
  DirectUI::Element::SetEnabled(this[44], a2 != 0);
  if ( a2 )
    v12 = this[43];
  else
    v12 = this[44];
  if ( (*(unsigned __int8 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v12 + 272LL))(v12) )
  {
    if ( a2 )
      v20 = this[44];
    else
      v20 = this[43];
    (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v20 + 168LL))(v20);
  }
  if ( a2 )
  {
    v21 = StrToID(L"SummaryProgress");
    v22 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v21);
    DirectUI::Element::SetAlpha(v22, 0);
    v23 = StrToID(L"SummaryProgress");
    v24 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v23);
    DirectUI::Element::SetHeight(v24, 0);
    *((float *)this + 116) = (float)*((int *)this + 112);
    v25 = (float)*((int *)this + 113);
    *((float *)this + 117) = v25;
    if ( IsOneLocationAction )
      *((float *)this + 117) = v25 - (float)*((int *)this + 111);
  }
  else
  {
    v13 = StrToID(L"ExpandedProgress");
    v14 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v13);
    DirectUI::Element::SetAlpha(v14, 0);
    v15 = StrToID(L"ExpandedProgress");
    v16 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v15);
    DirectUI::Element::SetHeight(v16, 0);
    v17 = (float)*((int *)this + 113);
    *((float *)this + 116) = v17;
    *((float *)this + 117) = (float)*((int *)this + 112);
    if ( IsOneLocationAction )
      *((float *)this + 116) = v17 - (float)*((int *)this + 111);
  }
  if ( !*((_DWORD *)this + 99) )
    v6 = CProgressDialogUI::_CompleteSetExpanded((CProgressDialogUI *)this, a2);
  v18 = *((_DWORD *)this + 95);
  if ( v6 >= 0 )
    *((_DWORD *)this + 95) = a2;
  if ( a3 && v18 != a2 )
  {
    v26 = (HWND)this[35];
    cy = (int)*((float *)this + 117);
    v28 = *((_DWORD *)this + 114);
    if ( *((_DWORD *)this + 99) )
    {
      LODWORD(v29) = *((_DWORD *)this + 114);
      HIDWORD(v29) = (int)*((float *)this + 116);
      v6 = SHAnimateWindowSize(v26, v29, __PAIR64__(cy, v28));
    }
    else
    {
      SetWindowPos(v26, 0LL, 0, 0, v28, cy, 0x16u);
    }
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v30);
  return (unsigned int)v6;
}
