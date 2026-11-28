/*
 * XREFs of ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z @ 0x18037AC00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180019308 (McTemplateU0q_EventWriteTransfer.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18011EB6C (-CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801273A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFact.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x18012755C (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_17c24bfbcff896eb947fa83c08d09470___1_IPopupWindow_____lambda_17c24bfbcff896eb947fa83c08d09470___ @ 0x180378D2C (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IPopupEve.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_3b9df8745451fca8351f5da3c37d5184___1_IPopupWindow_____lambda_3b9df8745451fca8351f5da3c37d5184___ @ 0x180378DC0 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cd_ea_180378DC0.c)
 *     ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x180379928 (-AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPt.c)
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x18037A8EC (-GuidRepA@@YAPEADAEBU_GUID@@@Z.c)
 *     WPP_SF_qqs @ 0x18037C5F4 (WPP_SF_qqs.c)
 */

void __fastcall CDataTransferBrokerCallbacks::OnWindowHosted(CDataTransferBrokerCallbacks *this, HWND a2)
{
  __int64 *ppv; // rbx
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, SID *, GUID *, __int64 *); // rdi
  int v7; // edi
  struct IUnknown *v8; // rbx
  __int128 *v9; // rbx
  __int128 v10; // xmm6
  __int64 *v11; // rax
  volatile int *v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 *v15; // rax
  volatile int *v16; // rdx
  __int64 v17; // rbx
  __int64 v18; // rcx
  char *v19; // rax
  int v20; // edx
  int v21; // r8d
  struct IUnknown *v22; // [rsp+48h] [rbp-39h] BYREF
  struct IUnknown *v23; // [rsp+50h] [rbp-31h] BYREF
  DWORD dwProcessId; // [rsp+58h] [rbp-29h] BYREF
  __int64 v25; // [rsp+60h] [rbp-21h] BYREF
  __int64 v26; // [rsp+68h] [rbp-19h] BYREF
  __int64 v27; // [rsp+70h] [rbp-11h] BYREF
  __int64 v28; // [rsp+78h] [rbp-9h] BYREF
  __int128 v29; // [rsp+80h] [rbp-1h] BYREF
  __int64 v30; // [rsp+90h] [rbp+Fh] BYREF

  GetWindowThreadProcessId(a2, &dwProcessId);
  if ( dwProcessId )
  {
    v26 = 0LL;
    *((_DWORD *)this + 25) = dwProcessId;
    ppv = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v26, &v27);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(ppv);
    if ( CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, (LPVOID *)ppv) >= 0 )
    {
      v5 = v26;
      v25 = 0LL;
      v6 = *(int (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v26 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      if ( v6(v5, &SID_RunningShareManager, &GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329, &v25) >= 0 )
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
        if ( *((_QWORD *)this + 25) )
        {
          v7 = Microsoft::WRL::AgileRef::CopyTo(
                 (CDataTransferBrokerCallbacks *)((char *)this + 200),
                 &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                 &v23);
          if ( v7 >= 0 )
          {
            v8 = v23;
            if ( *((struct IUnknown **)this + 33) != v23 )
            {
              v22 = v23;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v22);
              v22 = (struct IUnknown *)*((_QWORD *)this + 33);
              *((_QWORD *)this + 33) = v8;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
            }
            v9 = (__int128 *)((char *)this + 184);
            v7 = AddRunningShareEntry(
                   (const struct _GUID *)((char *)this + 184),
                   (__int64)this + 104,
                   *((_DWORD *)this + 24),
                   dwProcessId,
                   (__int64)a2,
                   (__int64)this + 200,
                   (__int64)this + 208,
                   (__int64)this + 216);
            if ( v7 >= 0 )
            {
              v30 = v25;
              v10 = *v9;
              v29 = *v9;
              if ( v25 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
              v11 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_3b9df8745451fca8351f5da3c37d5184___1_IPopupWindow_____lambda_3b9df8745451fca8351f5da3c37d5184___(
                      (__int64 *)&v22,
                      &v29);
              v13 = *v11;
              *v11 = 0LL;
              v14 = (__int64)v22;
              v27 = v13;
              if ( v22 )
              {
                v22 = 0LL;
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
                  v14,
                  v12);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
              if ( v13 )
                ((void (__fastcall *)(struct IUnknown *, __int64))v23->__vftable[7].QueryInterface)(v23, v13);
              v30 = v25;
              v29 = v10;
              if ( v25 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
              v15 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_17c24bfbcff896eb947fa83c08d09470___1_IPopupWindow_____lambda_17c24bfbcff896eb947fa83c08d09470___(
                      (__int64 *)&v22,
                      &v29);
              v17 = *v15;
              *v15 = 0LL;
              v18 = (__int64)v22;
              v28 = v17;
              if ( v22 )
              {
                v22 = 0LL;
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
                  v18,
                  v16);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
              if ( v17 )
                ((void (__fastcall *)(struct IUnknown *, __int64))v23->__vftable[13].AddRef)(v23, v17);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
            }
          }
        }
        else
        {
          v23 = 0LL;
          v7 = -2147024809;
        }
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0q_EventWriteTransfer(
            (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
            (__int64)&SharingManager_ActivateTarget_Stop,
            (unsigned int)v7);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      v19 = GuidRepA((const struct _GUID *)((char *)this + 184));
      WPP_SF_qqs(*((_QWORD *)WPP_GLOBAL_Control + 12), v20, v21, (_DWORD)this - 56, (char)a2, (__int64)v19);
    }
    *(GUID *)((char *)this + 184) = GUID_NULL;
    AgileGitPtr::Revoke((CDataTransferBrokerCallbacks *)((char *)this + 200));
    AgileGitPtr::Revoke((CDataTransferBrokerCallbacks *)((char *)this + 208));
    AgileGitPtr::Revoke((CDataTransferBrokerCallbacks *)((char *)this + 216));
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v26);
  }
}
