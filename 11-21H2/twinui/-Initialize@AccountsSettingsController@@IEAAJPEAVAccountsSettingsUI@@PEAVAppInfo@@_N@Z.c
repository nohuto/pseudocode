/*
 * XREFs of ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x180371578
 * Callers:
 *     ?Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z @ 0x1803713E0 (-Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ @ 0x180016520 (-Unassign@-$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x1800A6DFC (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180125FD0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ??4?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPopupWindow@@@Z @ 0x18036AA9C (--4-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPopupWindow@@@Z.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x18036C894 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___ @ 0x180370C14 (shell--TaskScheduler--AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___.c)
 *     ?_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x180372160 (-_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x1803724A8 (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x1803726C8 (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
 */

__int64 __fastcall AccountsSettingsController::Initialize(
        AccountsSettingsController *this,
        struct AccountsSettingsUI *a2,
        struct AppInfo *a3,
        char a4)
{
  int v7; // edi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  _QWORD *v10; // rax
  __int64 v11; // r14
  __int64 v12; // rcx
  __int64 v14; // [rsp+28h] [rbp-50h]
  __int128 v15; // [rsp+30h] [rbp-48h]
  __int64 v16; // [rsp+80h] [rbp+8h] BYREF
  __int64 v17; // [rsp+88h] [rbp+10h] BYREF

  *((_BYTE *)this + 232) = a4;
  Microsoft::WRL::ComPtr<AppInfo>::operator=((AppInfo **)this + 8, (volatile signed __int32 *)a3);
  Microsoft::WRL::ComPtr<IPopupWindow>::operator=((__int64 *)this + 7, *((_QWORD *)a2 + 28));
  v7 = CSafeElementProxy::Initialize(this, a2);
  if ( v7 >= 0 )
  {
    CSafeElementPtr<SettingsUI>::Unassign((__int64)this + 104);
    *((_QWORD *)this + 14) = a2;
    v7 = DirectUI::Element::AddListener(a2, (AccountsSettingsController *)((char *)this + 104));
    if ( v7 < 0 )
    {
      *((_QWORD *)this + 14) = 0LL;
      return (unsigned int)v7;
    }
    v7 = DirectUI::Element::AddListener(a2, (AccountsSettingsController *)((char *)this + 48));
    if ( v7 >= 0 )
    {
      v8 = StrToID(L"eApplicationPaneEmpty");
      Descendent = DirectUI::Element::FindDescendent(a2, v8);
      *((_QWORD *)this + 9) = Descendent;
      if ( !Descendent )
        return (unsigned int)-2147467259;
      v7 = 0;
      if ( *(_DWORD *)(*((_QWORD *)this + 8) + 16LL) == 1 && (int)AccountsSettingsController::_StartTimers(this) >= 0 )
      {
        LODWORD(v14) = 0;
        *(_QWORD *)&v15 = this;
        *((_QWORD *)&v15 + 1) = AccountsSettingsController::OnDismissCommand;
        v10 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
        v11 = (__int64)v10;
        if ( v10 )
        {
          Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v10);
          v16 = v11;
          *(_OWORD *)(v11 + 16) = v15;
          *(_QWORD *)v11 = &Microsoft::WRL::Details::DelegateArgTraits<long (IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,_lambda_d53c76df12f709d7782cc07c4a1fb92e_,-1,IPopupWindow *>::`vftable';
          *(_QWORD *)(v11 + 32) = v14;
          if ( (*(int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 7) + 168LL))(*((_QWORD *)this + 7), v11) >= 0
            && (int)shell::TaskScheduler::CreateInstance(&stru_1804E5D50, (struct TaskScheduler **)this + 15) >= 0 )
          {
            v12 = *((_QWORD *)this + 15);
            v17 = *((_QWORD *)a3 + 3);
            shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___(v12, (__int64)&v17);
            AccountsSettingsController::_ScheduleLoadAppAccountSettings(this);
            *((_BYTE *)a2 + 240) = 0;
LABEL_14:
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
            return (unsigned int)v7;
          }
        }
        else
        {
          v16 = 0LL;
        }
        AccountsSettingsController::_StopTimers(this);
        goto LABEL_14;
      }
    }
  }
  return (unsigned int)v7;
}
