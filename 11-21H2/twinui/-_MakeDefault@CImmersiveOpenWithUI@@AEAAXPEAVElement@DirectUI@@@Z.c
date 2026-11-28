/*
 * XREFs of ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18026D70C
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x180267140 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800617B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$StopWithResult@KAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAGAEAV123@_N_N@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXJ$$QEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAG1$$QEA_N3@Z @ 0x180257A1C (--$StopWithResult@KAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802589E0 (--0-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1SetDefaultProgramIndividual@OpenWithTelemetry@@QEAA@XZ @ 0x1802593AC (--1SetDefaultProgramIndividual@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?FindExtensionInfoForAppUriHandlers@CImmersiveOpenWithUI@@AEAAJPEAPEAU?$IVectorView@PEAVExtensionInfo@Launch@Internal@System@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180265934 (-FindExtensionInfoForAppUriHandlers@CImmersiveOpenWithUI@@AEAAJPEAPEAU-$IVectorView@PEAVExtensio.c)
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x1802660D4 (-GetItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CDefa.c)
 *     ?IsDefaultBrowserTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x1802674D8 (-IsDefaultBrowserTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 *     ?IsSMode@CImmersiveOpenWithUI@@AEAA_NXZ @ 0x18026764C (-IsSMode@CImmersiveOpenWithUI@@AEAA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppUriHandlerWildcardSupport@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802687CC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppUriHandlerWildcardSupport@@@details@wi.c)
 *     ?ShouldRegisteredAppUriHandlerBeDisabled@CImmersiveOpenWithUI@@AEAA_NPEAUHSTRING__@@0@Z @ 0x1802691C8 (-ShouldRegisteredAppUriHandlerBeDisabled@CImmersiveOpenWithUI@@AEAA_NPEAUHSTRING__@@0@Z.c)
 *     ?StartActivity@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXXZ @ 0x180269430 (-StartActivity@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180269540 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProv.c)
 *     ?TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x18026A298 (-TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 *     SetDefaultAssociationForAssocHandler @ 0x1803E8008 (SetDefaultAssociationForAssocHandler.c)
 */

void __fastcall CImmersiveOpenWithUI::_MakeDefault(CImmersiveOpenWithUI *this, struct DirectUI::Element *a2)
{
  bool v2; // zf
  struct IAssocHandler **v5; // rbx
  CImmersiveOpenWithUI *v6; // rcx
  DWORD v7; // edx
  CImmersiveOpenWithUI *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int i; // r12d
  __int64 v13; // rbx
  int (__fastcall *v14)(__int64, _QWORD, LPCWCH *); // rdi
  LPCWCH v15; // rbx
  int (__fastcall *v16)(LPCWCH, HSTRING *); // rdi
  LPCWCH v17; // rbx
  int (__fastcall *v18)(LPCWCH, HSTRING *); // rdi
  LPVOID v19; // rbx
  void (__fastcall *v20)(LPVOID, PCWSTR, PCWSTR, _QWORD); // rsi
  PCWSTR StringRawBuffer; // rdi
  PCWSTR v22; // rax
  CImmersiveOpenWithUI *v23; // rcx
  unsigned int v24; // esi
  __int64 v25; // rbx
  int (__fastcall *v26)(__int64, _QWORD, HSTRING *); // rdi
  HSTRING v27; // rbx
  int (__fastcall *v28)(HSTRING, HSTRING *); // rdi
  HSTRING v29; // rbx
  int (__fastcall *v30)(HSTRING, HSTRING *); // rdi
  const WCHAR *v31; // rbx
  const WCHAR *v32; // rax
  LPVOID v33; // rbx
  void (__fastcall *v34)(LPVOID, LPCWCH, PCWSTR, __int64); // rdi
  PCWSTR v35; // rax
  __int64 v36; // r9
  unsigned int j; // r12d
  __int64 v38; // rbx
  int (__fastcall *v39)(__int64, _QWORD, unsigned __int16 **); // rdi
  unsigned __int16 *v40; // rbx
  int (__fastcall *v41)(unsigned __int16 *, HSTRING *); // rdi
  unsigned __int16 *v42; // rbx
  int (__fastcall *v43)(unsigned __int16 *, HSTRING *); // rdi
  const WCHAR *v44; // rbx
  const WCHAR *v45; // rax
  CImmersiveOpenWithUI *v46; // rcx
  LPVOID v47; // rbx
  void (__fastcall *v48)(LPVOID, PCWSTR, PCWSTR, _QWORD); // rsi
  PCWSTR v49; // rdi
  PCWSTR v50; // rax
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v52; // [rsp+48h] [rbp-B8h] BYREF
  char v53; // [rsp+4Ch] [rbp-B4h] BYREF
  char IsSMode; // [rsp+4Dh] [rbp-B3h] BYREF
  HSTRING v55; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING v56; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v57; // [rsp+60h] [rbp-A0h] BYREF
  LPCWCH lpString2; // [rsp+68h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-90h] BYREF
  __int64 v60; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v61[40]; // [rsp+80h] [rbp-80h] BYREF

  v2 = (*((_BYTE *)this + 512) & 0x10) == 0;
  v57 = (unsigned __int16 *)a2;
  if ( v2 )
  {
    if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                (__int64)this + 424,
                (__int64)&v57,
                &ppv) >= 0 )
    {
      wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v61);
      v61[0] = &OpenWithTelemetry::SetDefaultProgramIndividual::`vftable';
      OpenWithTelemetry::SetDefaultProgramIndividual::StartActivity((OpenWithTelemetry::SetDefaultProgramIndividual *)v61);
      v5 = (struct IAssocHandler **)ppv;
      SetDefaultAssociationForAssocHandler(*((unsigned __int16 **)this + 43));
      v57 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&v57,
        0LL);
      if ( (int)CImmersiveOpenWithUI::TryGetProgIdFromHandler(v6, *v5, &v57) < 0 )
      {
        wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v61,
          v7);
      }
      else
      {
        v53 = 1;
        IsSMode = CImmersiveOpenWithUI::IsSMode(v8);
        ppv = v57;
        v52 = 2;
        OpenWithTelemetry::SetDefaultProgramIndividual::StopWithResult<unsigned long,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned short *,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,bool,bool>(
          (OpenWithTelemetry::SetDefaultProgramIndividual *)v61,
          v9,
          &v52,
          (const unsigned __int16 **)this + 43,
          (const unsigned __int16 **)&ppv,
          (const unsigned __int16 **)this + 61,
          (bool *)&IsSMode,
          (bool *)&v53);
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v57);
      OpenWithTelemetry::SetDefaultProgramIndividual::~SetDefaultProgramIndividual((OpenWithTelemetry::SetDefaultProgramIndividual *)v61);
    }
  }
  else
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_AppUrlDefaults, 0LL, 1u, &GUID_7bd0775a_6b34_4a94_9465_81963c09d4ba, &ppv) >= 0 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppUriHandlerWildcardSupport>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_AppUriHandlerWildcardSupport>::GetImpl'::`2'::impl,
        1u,
        v10,
        v11);
      v60 = 0LL;
      v52 = 0;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v60);
      if ( (int)CImmersiveOpenWithUI::FindExtensionInfoForAppUriHandlers((__int64)this, &v60) >= 0
        && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v60 + 56LL))(v60, &v52) >= 0 )
      {
        if ( CImmersiveOpenWithUI::IsDefaultBrowserTile(a2) )
        {
          for ( i = 0; i < v52; ++i )
          {
            v13 = v60;
            lpString2 = 0LL;
            string = 0LL;
            v55 = 0LL;
            v14 = *(int (__fastcall **)(__int64, _QWORD, LPCWCH *))(*(_QWORD *)v60 + 48LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&lpString2);
            if ( v14(v13, i, &lpString2) >= 0 )
            {
              v15 = lpString2;
              v16 = *(int (__fastcall **)(LPCWCH, HSTRING *))(*(_QWORD *)lpString2 + 152LL);
              WindowsDeleteString(string);
              string = 0LL;
              if ( v16(v15, &string) >= 0 )
              {
                v17 = lpString2;
                v18 = *(int (__fastcall **)(LPCWCH, HSTRING *))(*(_QWORD *)lpString2 + 56LL);
                WindowsDeleteString(v55);
                v55 = 0LL;
                if ( v18(v17, &v55) >= 0 )
                {
                  v19 = ppv;
                  v20 = *(void (__fastcall **)(LPVOID, PCWSTR, PCWSTR, _QWORD))(*(_QWORD *)ppv + 32LL);
                  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                  v22 = WindowsGetStringRawBuffer(v55, 0LL);
                  v20(v19, v22, StringRawBuffer, 0LL);
                }
              }
            }
            WindowsDeleteString(v55);
            v55 = 0LL;
            WindowsDeleteString(string);
            string = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&lpString2);
          }
        }
        else
        {
          lpString2 = 0LL;
          v55 = 0LL;
          if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                      (__int64)this + 424,
                      (__int64)&v57,
                      &v56) >= 0 )
          {
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              (void **)&lpString2,
              0LL);
            if ( (int)CImmersiveOpenWithUI::TryGetProgIdFromHandler(
                        v23,
                        *(struct IAssocHandler **)v56,
                        (unsigned __int16 **)&lpString2) >= 0 )
            {
              v24 = 0;
              if ( v52 )
              {
                while ( 1 )
                {
                  v25 = v60;
                  v56 = 0LL;
                  string = 0LL;
                  v26 = *(int (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v60 + 48LL);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v56);
                  if ( v26(v25, v24, &v56) >= 0 )
                  {
                    v27 = v56;
                    v28 = *(int (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)v56 + 152LL);
                    WindowsDeleteString(v55);
                    v55 = 0LL;
                    if ( v28(v27, &v55) >= 0 )
                    {
                      v29 = v56;
                      v30 = *(int (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)v56 + 56LL);
                      WindowsDeleteString(string);
                      string = 0LL;
                      if ( v30(v29, &string) >= 0 )
                      {
                        v31 = lpString2;
                        v32 = WindowsGetStringRawBuffer(string, 0LL);
                        if ( CompareStringOrdinal(v32, -1, v31, -1, 1) == 2 )
                          break;
                      }
                    }
                  }
                  WindowsDeleteString(string);
                  string = 0LL;
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v56);
                  if ( ++v24 >= v52 )
                    goto LABEL_28;
                }
                v33 = ppv;
                v34 = *(void (__fastcall **)(LPVOID, LPCWCH, PCWSTR, __int64))(*(_QWORD *)ppv + 32LL);
                v35 = WindowsGetStringRawBuffer(v55, 0LL);
                LOBYTE(v36) = 1;
                v34(v33, lpString2, v35, v36);
                WindowsDeleteString(string);
                string = 0LL;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v56);
              }
            }
          }
LABEL_28:
          for ( j = 0; j < v52; ++j )
          {
            v38 = v60;
            v57 = 0LL;
            v56 = 0LL;
            string = 0LL;
            v39 = *(int (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v60 + 48LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
            if ( v39(v38, j, &v57) >= 0 )
            {
              v40 = v57;
              v41 = *(int (__fastcall **)(unsigned __int16 *, HSTRING *))(*(_QWORD *)v57 + 152LL);
              WindowsDeleteString(v56);
              v56 = 0LL;
              if ( v41(v40, &v56) >= 0 )
              {
                v42 = v57;
                v43 = *(int (__fastcall **)(unsigned __int16 *, HSTRING *))(*(_QWORD *)v57 + 56LL);
                WindowsDeleteString(string);
                string = 0LL;
                if ( v43(v42, &string) >= 0 )
                {
                  v44 = lpString2;
                  v45 = WindowsGetStringRawBuffer(string, 0LL);
                  if ( CompareStringOrdinal(v45, -1, v44, -1, 1) != 2 )
                  {
                    if ( CImmersiveOpenWithUI::ShouldRegisteredAppUriHandlerBeDisabled(v46, v55, v56) )
                    {
                      v47 = ppv;
                      v48 = *(void (__fastcall **)(LPVOID, PCWSTR, PCWSTR, _QWORD))(*(_QWORD *)ppv + 32LL);
                      v49 = WindowsGetStringRawBuffer(v55, 0LL);
                      v50 = WindowsGetStringRawBuffer(string, 0LL);
                      v48(v47, v50, v49, 0LL);
                    }
                  }
                }
              }
            }
            WindowsDeleteString(string);
            string = 0LL;
            WindowsDeleteString(v56);
            v56 = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
          }
          WindowsDeleteString(v55);
          v55 = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&lpString2);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v60);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  }
}
