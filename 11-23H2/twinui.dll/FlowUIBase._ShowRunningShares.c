/*
 * XREFs of ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z
 * Callers:
 *     ?_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z
 * Callees:
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?ShowError@ProgressTile@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall FlowUIBase::_ShowRunningShares(FlowUIBase *this, int a2, const struct _GUID *a3)
{
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // r12
  unsigned __int16 v7; // ax
  __int64 v8; // rax
  struct DirectUI::Element *v9; // r15
  IImmersiveRawInputTouchNotification *v10; // rax
  _EVENT_DATA_DESCRIPTOR *v11; // rbx
  ULONGLONG v12; // xmm1_8
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned __int16 v15; // ax
  __int64 v16; // rax
  _DWORD *Children; // rax
  _DWORD *v18; // rbx
  unsigned int v19; // r13d
  __int64 v20; // rsi
  _QWORD *v21; // r14
  _QWORD *v22; // rax
  __int64 v23; // rbp
  __int64 v24; // rdx
  _QWORD *v25; // rcx
  ProgressTile *v26; // rbp
  __int64 v27; // rcx
  unsigned __int16 v28; // ax
  unsigned __int16 v29; // ax
  __int64 v30; // rax
  unsigned __int16 v31; // ax
  __int64 v32; // rax
  _EVENT_DATA_DESCRIPTOR *v33; // [rsp+30h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v34; // [rsp+38h] [rbp-50h] BYREF
  struct DirectUI::Element *v35; // [rsp+48h] [rbp-40h]

  v34.Ptr = (ULONGLONG)a3;
  DirectUI::Element::SetActive((__int64)this, 0LL);
  v5 = StrToID((__int64)L"eViewContainer");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v5);
  v7 = StrToID((__int64)L"RunningSharesUI");
  v8 = DirectUI::Element::FindDescendent((__int64)this, v7);
  *((_BYTE *)this + 332) = 0;
  v9 = (struct DirectUI::Element *)v8;
  if ( a2 )
  {
    FlowUIBase::_InitializeRunningShares(this);
    v33 = 0LL;
    v15 = StrToID((__int64)L"ilProgress");
    v16 = DirectUI::Element::FindDescendent((__int64)this, v15);
    Children = (_DWORD *)DirectUI::Element::GetChildren(v16, (__int64)&v33);
    v18 = Children;
    if ( !Children )
    {
      goto LABEL_24;
    }
    v19 = *Children & 0xFFFFFFF;
    v20 = v19 - 1LL;
    if ( v20 >= 0 )
    {
      v21 = Children + 2;
      while ( 1 )
      {
        if ( (*v18 & 0x10000000) != 0 )
        {
          v22 = (_QWORD *)*v21;
        }
        else
        {
          v22 = v21;
        }
        v23 = v22[v20];
        if ( (unsigned int)DirectUI::Element::GetLayoutPos(v23) == -3 )
        {
          LOBYTE(v24) = 1;
          DirectUI::Element::Destroy(v23, v24);
        }
        if ( (*v18 & 0x10000000) != 0 )
        {
          v25 = (_QWORD *)*v21;
        }
        else
        {
          v25 = v21;
        }
        v26 = (ProgressTile *)element_cast<ProgressTile>(v25[v20]);
        v27 = *((_QWORD *)v26 + 48) - *(_QWORD *)v34.Ptr;
        if ( !v27 )
        {
          v27 = *((_QWORD *)v26 + 49) - *(_QWORD *)(v34.Ptr + 8);
        }
        if ( !v27 )
        {
          break;
        }
        if ( --v20 < 0 )
        {
          goto LABEL_23;
        }
      }
      ProgressTile::ShowError(v26);
      v28 = StrToID((__int64)L"eErrorCancel");
      *((_QWORD *)this + 46) = DirectUI::Element::FindDescendent((__int64)v26, v28);
    }
LABEL_23:
    if ( !v19 )
    {
LABEL_24:
      v29 = StrToID((__int64)L"eNoRunningShare");
      v30 = DirectUI::Element::FindDescendent((__int64)this, v29);
      DirectUI::Element::SetLayoutPos(v30, 0xFFFFFFFFLL);
      v31 = StrToID((__int64)L"eRunningShareList");
      v32 = DirectUI::Element::FindDescendent((__int64)this, v31);
      DirectUI::Element::SetLayoutPos(v32, 4294967293LL);
    }
    DirectUI::Element::SetLayoutPos((__int64)v9, 1LL);
    CValuePtr::Release((CValuePtr *)&v33);
  }
  else
  {
    v34.Ptr = (ULONGLONG)this;
    *(_QWORD *)&v34.Size = v8;
    v35 = Descendent;
    v10 = (IImmersiveRawInputTouchNotification *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = (_EVENT_DATA_DESCRIPTOR *)v10;
    if ( v10 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v10);
      v12 = (ULONGLONG)v35;
      v11[1] = v34;
      v11->Ptr = (ULONGLONG)off_18047A6F0;
      v11[2].Ptr = v12;
    }
    else
    {
      v11 = 0LL;
    }
    v13 = *((_QWORD *)this + 29);
    v33 = v11;
    (*(void (__fastcall **)(__int64, _EVENT_DATA_DESCRIPTOR *))(*(_QWORD *)v13 + 136LL))(v13, v11);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_ViewToRunningShares, v14, 1u, &v34);
  }
  FireContentTransition(Descendent, v9, 0LL);
  if ( !*((_QWORD *)this + 46) )
  {
    FlowUIBase::_SetFocusOnFirstItem(this, v9);
  }
}
