/*
 * XREFs of ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x18036CEC4
 * Callers:
 *     ?Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x18036CD00 (-Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ @ 0x180016520 (-Unassign@-$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18005ECE4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x1800A6DFC (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180125FD0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ??4?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPopupWindow@@@Z @ 0x18036AA9C (--4-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPopupWindow@@@Z.c)
 *     shell::TaskScheduler::AddTask__lambda_bab0f061a1ed9c7c950995c179c50e0e___ @ 0x18036BF34 (shell--TaskScheduler--AddTask__lambda_bab0f061a1ed9c7c950995c179c50e0e___.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x18036C894 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?_ScheduleLoadAppCommands@SettingsController@@AEAAJXZ @ 0x18036E030 (-_ScheduleLoadAppCommands@SettingsController@@AEAAJXZ.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x18036E348 (-_ShowSystemAppCommands@SettingsController@@AEAAXXZ.c)
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x18036E408 (-_StartTimers@SettingsController@@AEAAJXZ.c)
 *     ?_StopTimers@SettingsController@@AEAAXXZ @ 0x18036E628 (-_StopTimers@SettingsController@@AEAAXXZ.c)
 */

__int64 __fastcall SettingsController::Initialize(SettingsController *this, struct SettingsUI *a2, struct AppInfo *a3)
{
  char *v3; // r14
  signed int v7; // edi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  bool v10; // cl
  int v11; // edx
  _QWORD *v12; // rax
  __int64 v13; // r15
  __int64 v14; // rcx
  __int64 v16; // [rsp+38h] [rbp-60h]
  __int128 v17; // [rsp+40h] [rbp-58h]
  __int64 v18; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+10h] BYREF

  v3 = (char *)this + 64;
  Microsoft::WRL::ComPtr<AppInfo>::operator=((AppInfo **)this + 8, (volatile signed __int32 *)a3);
  Microsoft::WRL::ComPtr<IPopupWindow>::operator=((__int64 *)this + 7, *((_QWORD *)a2 + 28));
  v7 = CSafeElementProxy::Initialize(this, a2);
  if ( v7 >= 0 )
  {
    CSafeElementPtr<SettingsUI>::Unassign((__int64)this + 184);
    *((_QWORD *)this + 24) = a2;
    v7 = DirectUI::Element::AddListener(a2, (SettingsController *)((char *)this + 184));
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::AddListener(
             a2,
             (struct DirectUI::IElementListener *)(((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
      if ( v7 >= 0 )
      {
        v8 = StrToID(L"eApplicationPaneEmpty");
        Descendent = DirectUI::Element::FindDescendent(a2, v8);
        *((_QWORD *)this + 10) = Descendent;
        v7 = Descendent == 0LL ? 0x80004005 : 0;
      }
    }
    else
    {
      *((_QWORD *)this + 24) = 0LL;
    }
  }
  v10 = CompareStringOrdinal(
          *(LPCWCH *)(*(_QWORD *)v3 + 72LL),
          -1,
          L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
          -1,
          1) == 2
     || CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)v3 + 72LL), -1, L"Windows.UI.Search", -1, 1) == 2;
  *((_BYTE *)this + 72) = v10;
  if ( v7 < 0 )
    return (unsigned int)v7;
  v11 = *(_DWORD *)(*(_QWORD *)v3 + 16LL);
  if ( v11 != 1 )
  {
    if ( !v11 )
      return (unsigned int)v7;
LABEL_24:
    SettingsController::_ShowSystemAppCommands(this);
    *((_QWORD *)a2 + 31) = *((_QWORD *)this + 16);
    return (unsigned int)v7;
  }
  if ( v10 )
    goto LABEL_24;
  if ( (int)SettingsController::_StartTimers(this) >= 0 )
  {
    LODWORD(v16) = 0;
    *(_QWORD *)&v17 = this;
    *((_QWORD *)&v17 + 1) = SettingsController::OnDismissCommand;
    v12 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v13 = (__int64)v12;
    if ( v12 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v12);
      v18 = v13;
      *(_OWORD *)(v13 + 16) = v17;
      *(_QWORD *)v13 = &Microsoft::WRL::Details::DelegateArgTraits<long (IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,_lambda_d53c76df12f709d7782cc07c4a1fb92e_,-1,IPopupWindow *>::`vftable';
      *(_QWORD *)(v13 + 32) = v16;
      if ( (*(int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 7) + 168LL))(*((_QWORD *)this + 7), v13) >= 0
        && (int)shell::TaskScheduler::CreateInstance(&stru_1804E5A28, (struct TaskScheduler **)this + 25) >= 0 )
      {
        v14 = *((_QWORD *)this + 25);
        v19 = *((_QWORD *)a3 + 3);
        shell::TaskScheduler::AddTask__lambda_bab0f061a1ed9c7c950995c179c50e0e___(v14, (__int64)&v19);
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                    (__int64)this + 136,
                    L"ms-windows-store:Review?PFN=%s",
                    *(_QWORD *)(*(_QWORD *)v3 + 152LL)) >= 0
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                    (__int64)this + 160,
                    L"ms-windows-store:PDP?PFN=%s&anchor=Details",
                    *(_QWORD *)(*(_QWORD *)v3 + 152LL)) >= 0 )
        {
          SettingsController::_ScheduleLoadAppCommands(this);
          *((_BYTE *)a2 + 240) = 0;
LABEL_22:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
          return (unsigned int)v7;
        }
      }
    }
    else
    {
      v18 = 0LL;
    }
    SettingsController::_StopTimers(this);
    goto LABEL_22;
  }
  return (unsigned int)v7;
}
