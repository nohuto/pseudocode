/*
 * XREFs of ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18026E158
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1800E7C60 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800617B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800759DC (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$StopWithResult@KAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAGAEAV123@_N_N@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXJ$$QEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAG1$$QEA_N3@Z @ 0x180257A1C (--$StopWithResult@KAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802589E0 (--0-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1SetDefaultProgramIndividual@OpenWithTelemetry@@QEAA@XZ @ 0x1802593AC (--1SetDefaultProgramIndividual@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?IsSMode@CImmersiveOpenWithUI@@AEAA_NXZ @ 0x18026764C (-IsSMode@CImmersiveOpenWithUI@@AEAA_NXZ.c)
 *     ?StartActivity@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXXZ @ 0x180269430 (-StartActivity@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180269540 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProv.c)
 *     ?TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x18026A298 (-TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 *     ?_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z @ 0x18026A3F8 (-_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z.c)
 *     ?_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBGPEAPEAUIAssocHandler@@@Z @ 0x18026C504 (-_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBGPEAPEAUIAssocHandle.c)
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x18026EEF0 (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV-$ComPtr@UIAssocHandler@@@WRL@Mic.c)
 *     SetDefaultAssociationForAssocHandler @ 0x1803E8008 (SetDefaultAssociationForAssocHandler.c)
 */

void __fastcall CImmersiveOpenWithUI::_OnFindInPC(CImmersiveOpenWithUI *this)
{
  HWND v2; // rcx
  unsigned int v3; // edi
  _DWORD *Children; // rax
  _DWORD *v5; // rbx
  int v6; // r15d
  _DWORD *v7; // rdx
  LPWSTR FileNameW; // rax
  CImmersiveOpenWithUI *v9; // rcx
  DWORD v10; // edx
  CImmersiveOpenWithUI *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdi
  int (__fastcall *v14)(__int64, _QWORD, const GUID *, GUID *, unsigned __int16 **); // rbx
  __int64 v15; // r8
  DWORD pHandle; // [rsp+28h] [rbp-E0h]
  char v17; // [rsp+48h] [rbp-C0h] BYREF
  char IsSMode; // [rsp+49h] [rbp-BFh] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 *v20; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v24[40]; // [rsp+78h] [rbp-90h] BYREF
  const unsigned __int16 *v25[4]; // [rsp+1B8h] [rbp+B0h] BYREF

  if ( SHCreateThreadWithHandle(
         (LPTHREAD_START_ROUTINE)lambda_83011f812f3fc80fe9735dea86911626_::_lambda_invoker_cdecl_,
         this,
         0x860u,
         0LL,
         &hObject) )
  {
    SHProcessMessagesUntilEventsEx(v2, &hObject, 1u, 0xFFFFFFFF, pHandle, 0);
    CloseHandle(hObject);
  }
  if ( *((_WORD *)this + 280) )
  {
    v3 = 0;
    v25[0] = *((const unsigned __int16 **)this + 24);
    v25[1] = *((const unsigned __int16 **)this + 26);
    v25[2] = *((const unsigned __int16 **)this + 28);
    v25[3] = *((const unsigned __int16 **)this + 29);
    punk = 0LL;
    while ( v3 < 4 )
    {
      Children = (_DWORD *)DirectUI::Element::GetChildren(v25[v3], &v23);
      v5 = Children;
      if ( Children )
      {
        v6 = 0;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          while ( 1 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
            v7 = (*v5 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v5 + 1) : v5 + 2;
            if ( (int)CImmersiveOpenWithUI::_FindAssocHandlerByExe(
                        this,
                        *(struct DirectUI::Element **)&v7[2 * v6],
                        (const WCHAR *)this + 280,
                        (struct IAssocHandler **)&punk) >= 0 )
              break;
            if ( ++v6 >= (*v5 & 0xFFFFFFFu) )
              goto LABEL_13;
          }
LABEL_17:
          if ( CImmersiveOpenWithUI::_AllowMakeDefault((__int64)this, 0) )
          {
            wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v24);
            v24[0] = &OpenWithTelemetry::SetDefaultProgramIndividual::`vftable';
            OpenWithTelemetry::SetDefaultProgramIndividual::StartActivity((OpenWithTelemetry::SetDefaultProgramIndividual *)v24);
            SetDefaultAssociationForAssocHandler(*((unsigned __int16 **)this + 43));
            v20 = 0LL;
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              (void **)&v20,
              0LL);
            if ( (int)CImmersiveOpenWithUI::TryGetProgIdFromHandler(v9, (struct IAssocHandler *)punk, &v20) < 0 )
            {
              wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::Stop(
                (__int64)v24,
                v10);
            }
            else
            {
              v17 = 1;
              IsSMode = CImmersiveOpenWithUI::IsSMode(v11);
              v25[0] = v20;
              LODWORD(v21) = 2;
              OpenWithTelemetry::SetDefaultProgramIndividual::StopWithResult<unsigned long,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned short *,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,bool,bool>(
                (OpenWithTelemetry::SetDefaultProgramIndividual *)v24,
                v12,
                (unsigned int *)&v21,
                (const unsigned __int16 **)this + 43,
                v25,
                (const unsigned __int16 **)this + 61,
                (bool *)&IsSMode,
                (bool *)&v17);
            }
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v20);
            OpenWithTelemetry::SetDefaultProgramIndividual::~SetDefaultProgramIndividual((OpenWithTelemetry::SetDefaultProgramIndividual *)v24);
          }
          if ( (*((_BYTE *)this + 512) & 4) == 0 )
          {
            v13 = *((_QWORD *)this + 42);
            v20 = 0LL;
            v14 = *(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, unsigned __int16 **))(*(_QWORD *)v13 + 24LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
            if ( v14(v13, 0LL, &BHID_DataObject, &GUID_0000010e_0000_0000_c000_000000000046, &v20) >= 0 )
            {
              IUnknown_SetSite(
                punk,
                (IUnknown *)(((unsigned __int64)this + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
              CImmersiveOpenWithUI::_UpdateForceDownloadIfRequired(this, &punk);
              ((void (__fastcall *)(IUnknown *, unsigned __int16 *))punk->__vftable[2].Release)(punk, v20);
              IUnknown_SetSite(punk, 0LL);
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McGenEventWrite_EventWriteTransfer(
                  &MICROSOFT_TWINUI_PUBLISHER_Context,
                  &ImmersiveOpenWithUI_InvokeApp,
                  v15,
                  1u,
                  (PEVENT_DATA_DESCRIPTOR)v25);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
          }
          goto LABEL_27;
        }
      }
LABEL_13:
      ++v3;
    }
    FileNameW = PathFindFileNameW((LPCWSTR)this + 280);
    if ( (unsigned int)IsBlockedFromOpenWithBrowse(FileNameW) )
    {
      SHCreateThread(
        (LPTHREAD_START_ROUTINE)lambda_c2e5ae209a7a00e88aca45338098a4f4_::_lambda_invoker_cdecl_,
        this,
        0x860u,
        (LPTHREAD_START_ROUTINE)lambda_23e4b60797dc6431e74f45f3b2c38927_::_lambda_invoker_cdecl_);
      goto LABEL_27;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
    if ( (int)SHCreateAssocHandler(8LL, *((_QWORD *)this + 43), (char *)this + 560, &punk) >= 0 )
      goto LABEL_17;
LABEL_27:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
  }
}
