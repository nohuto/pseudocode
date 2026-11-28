/*
 * XREFs of ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x18038D5F0
 * Callers:
 *     ?_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z @ 0x18043A160 (-_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800FFD7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180100FBC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x18037751C (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x1803894EC (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x18038CFB8 (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x18038D54C (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?ShowError@ProgressTile@@QEAAJXZ @ 0x18038F5B0 (-ShowError@ProgressTile@@QEAAJXZ.c)
 */

void __fastcall FlowUIBase::_ShowRunningShares(FlowUIBase *this, int a2, const struct _GUID *a3)
{
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // r12
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // r15
  IImmersiveRawInputTouchNotification *v10; // rax
  IImmersiveRawInputTouchNotification *v11; // rbx
  struct DirectUI::Element *v12; // xmm1_8
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  _DWORD *Children; // rax
  _DWORD *v18; // rbx
  unsigned int v19; // r13d
  __int64 v20; // rsi
  _QWORD *v21; // r14
  _QWORD *v22; // rax
  DirectUI::Element *v23; // rbp
  _QWORD *v24; // rcx
  ProgressTile *v25; // rbp
  __int64 v26; // rcx
  unsigned __int16 v27; // ax
  unsigned __int16 v28; // ax
  DirectUI::Element *v29; // rax
  unsigned __int16 v30; // ax
  DirectUI::Element *v31; // rax
  DirectUI::Value *v32; // [rsp+30h] [rbp-58h] BYREF
  __int128 v33; // [rsp+38h] [rbp-50h] BYREF
  struct DirectUI::Element *v34; // [rsp+48h] [rbp-40h]

  *(_QWORD *)&v33 = a3;
  DirectUI::Element::SetActive(this, 0);
  v5 = StrToID(L"eViewContainer");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  v7 = StrToID(L"RunningSharesUI");
  v8 = DirectUI::Element::FindDescendent(this, v7);
  *((_BYTE *)this + 332) = 0;
  v9 = v8;
  if ( a2 )
  {
    FlowUIBase::_InitializeRunningShares(this);
    v32 = 0LL;
    v15 = StrToID(L"ilProgress");
    v16 = DirectUI::Element::FindDescendent(this, v15);
    Children = (_DWORD *)DirectUI::Element::GetChildren(v16, &v32);
    v18 = Children;
    if ( !Children )
      goto LABEL_24;
    v19 = *Children & 0xFFFFFFF;
    v20 = v19 - 1LL;
    if ( v20 >= 0 )
    {
      v21 = Children + 2;
      while ( 1 )
      {
        if ( (*v18 & 0x10000000) != 0 )
          v22 = (_QWORD *)*v21;
        else
          v22 = v21;
        v23 = (DirectUI::Element *)v22[v20];
        if ( DirectUI::Element::GetLayoutPos(v23) == -3 )
          DirectUI::Element::Destroy(v23, 1);
        if ( (*v18 & 0x10000000) != 0 )
          v24 = (_QWORD *)*v21;
        else
          v24 = v21;
        v25 = (ProgressTile *)element_cast<ProgressTile>(v24[v20]);
        v26 = *((_QWORD *)v25 + 48) - *(_QWORD *)v33;
        if ( !v26 )
          v26 = *((_QWORD *)v25 + 49) - *(_QWORD *)(v33 + 8);
        if ( !v26 )
          break;
        if ( --v20 < 0 )
          goto LABEL_23;
      }
      ProgressTile::ShowError(v25);
      v27 = StrToID(L"eErrorCancel");
      *((_QWORD *)this + 46) = DirectUI::Element::FindDescendent(v25, v27);
    }
LABEL_23:
    if ( !v19 )
    {
LABEL_24:
      v28 = StrToID(L"eNoRunningShare");
      v29 = DirectUI::Element::FindDescendent(this, v28);
      DirectUI::Element::SetLayoutPos(v29, -1);
      v30 = StrToID(L"eRunningShareList");
      v31 = DirectUI::Element::FindDescendent(this, v30);
      DirectUI::Element::SetLayoutPos(v31, -3);
    }
    DirectUI::Element::SetLayoutPos(v9, 1);
    CValuePtr::Release(&v32);
  }
  else
  {
    *(_QWORD *)&v33 = this;
    *((_QWORD *)&v33 + 1) = v8;
    v34 = Descendent;
    v10 = (IImmersiveRawInputTouchNotification *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v10);
      v12 = v34;
      *((_OWORD *)v11 + 1) = v33;
      *(_QWORD *)v11 = &off_18047A6F0;
      *((_QWORD *)v11 + 4) = v12;
    }
    else
    {
      v11 = 0LL;
    }
    v13 = *((_QWORD *)this + 29);
    v32 = v11;
    (*(void (__fastcall **)(__int64, IImmersiveRawInputTouchNotification *))(*(_QWORD *)v13 + 136LL))(v13, v11);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Share_ViewToRunningShares,
      v14,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v33);
  FireContentTransition(Descendent, v9, 0LL);
  if ( !*((_QWORD *)this + 46) )
    FlowUIBase::_SetFocusOnFirstItem(this, v9);
}
