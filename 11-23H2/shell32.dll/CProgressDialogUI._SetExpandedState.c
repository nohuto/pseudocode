/*
 * XREFs of ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z
 * Callers:
 *     ?_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z
 *     ?OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z
 *     ?_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?SHAnimateWindowSize@@YAJPEAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProgressDialogUI::_SetExpandedState(CProgressDialogUI *this, int a2, int a3)
{
  int v6; // ebp
  int IsOneLocationAction; // r14d
  unsigned __int16 v8; // ax
  __int64 Descendent; // rax
  unsigned __int16 v10; // ax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int16 v15; // ax
  __int64 v16; // rax
  unsigned __int16 v17; // ax
  __int64 v18; // rax
  float v19; // xmm1_4
  float *v20; // rdi
  int v21; // ecx
  __int64 v23; // rcx
  unsigned __int16 v24; // ax
  __int64 v25; // rax
  unsigned __int16 v26; // ax
  __int64 v27; // rax
  float v28; // xmm1_4
  HWND v29; // rcx
  __int64 v30; // [rsp+40h] [rbp-48h]
  __int64 v31; // [rsp+48h] [rbp-40h]
  CProgressDialogUI *v32; // [rsp+50h] [rbp-38h] BYREF
  int v33; // [rsp+58h] [rbp-30h] BYREF

  v6 = 0;
  IsOneLocationAction = CProgressDialogUI::_IsOneLocationAction(
                          this,
                          (enum _SPACTION)*(_DWORD *)(*((_QWORD *)this + 32) + 172LL));
  v32 = this;
  v33 = 0;
  DirectUI::Element::StartDefer((__int64)this, (__int64)&v33);
  v8 = StrToID((__int64)L"ExpandButtonArea");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v8);
  DirectUI::Element::SetLayoutPos(Descendent, a2 != 0 ? 0xFFFFFFFD : 0);
  v10 = StrToID((__int64)L"CollapseButtonArea");
  v11 = DirectUI::Element::FindDescendent((__int64)this, v10);
  DirectUI::Element::SetLayoutPos(v11, a2 == 0 ? 0xFFFFFFFD : 0);
  LOBYTE(v12) = a2 == 0;
  DirectUI::Element::SetEnabled(*((_QWORD *)this + 43), v12);
  LOBYTE(v13) = a2 != 0;
  DirectUI::Element::SetEnabled(*((_QWORD *)this + 44), v13);
  if ( a2 )
  {
    v14 = *((_QWORD *)this + 43);
  }
  else
  {
    v14 = *((_QWORD *)this + 44);
  }
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v14 + 272LL))(v14) )
  {
    if ( a2 )
    {
      v23 = *((_QWORD *)this + 44);
    }
    else
    {
      v23 = *((_QWORD *)this + 43);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 168LL))(v23);
  }
  if ( a2 )
  {
    v24 = StrToID((__int64)L"SummaryProgress");
    v25 = DirectUI::Element::FindDescendent((__int64)this, v24);
    DirectUI::Element::SetAlpha(v25, 0LL);
    v26 = StrToID((__int64)L"SummaryProgress");
    v27 = DirectUI::Element::FindDescendent((__int64)this, v26);
    DirectUI::Element::SetHeight(v27, 0LL);
    *((float *)this + 116) = (float)*((int *)this + 112);
    v28 = (float)*((int *)this + 113);
    v20 = (float *)((char *)this + 468);
    *((float *)this + 117) = v28;
    if ( IsOneLocationAction )
    {
      *v20 = v28 - (float)*((int *)this + 111);
    }
  }
  else
  {
    v15 = StrToID((__int64)L"ExpandedProgress");
    v16 = DirectUI::Element::FindDescendent((__int64)this, v15);
    DirectUI::Element::SetAlpha(v16, 0LL);
    v17 = StrToID((__int64)L"ExpandedProgress");
    v18 = DirectUI::Element::FindDescendent((__int64)this, v17);
    DirectUI::Element::SetHeight(v18, 0LL);
    v19 = (float)*((int *)this + 113);
    *((float *)this + 116) = v19;
    v20 = (float *)((char *)this + 468);
    *((float *)this + 117) = (float)*((int *)this + 112);
    if ( IsOneLocationAction )
    {
      *((float *)this + 116) = v19 - (float)*((int *)this + 111);
    }
  }
  if ( !*((_DWORD *)this + 99) )
  {
    v6 = CProgressDialogUI::_CompleteSetExpanded(this, a2);
  }
  v21 = *((_DWORD *)this + 95);
  if ( v6 >= 0 )
  {
    *((_DWORD *)this + 95) = a2;
  }
  if ( a3 && v21 != a2 )
  {
    v29 = (HWND)*((_QWORD *)this + 35);
    if ( *((_DWORD *)this + 99) )
    {
      LODWORD(v31) = *((_DWORD *)this + 114);
      HIDWORD(v31) = (int)*((float *)this + 116);
      LODWORD(v30) = v31;
      HIDWORD(v30) = (int)*v20;
      v6 = SHAnimateWindowSize(v29, v31, v30);
    }
    else
    {
      SetWindowPos(v29, 0LL, 0, 0, *((_DWORD *)this + 114), (int)*v20, 0x16u);
    }
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v32);
  return (unsigned int)v6;
}
