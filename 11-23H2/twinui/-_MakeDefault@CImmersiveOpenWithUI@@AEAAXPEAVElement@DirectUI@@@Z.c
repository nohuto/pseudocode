/*
 * XREFs of ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180284D18
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x18027E698 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$StopWithResult@KAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAGAEAV123@_N_N@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXJ$$QEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAG1$$QEA_N3@Z @ 0x18026CB78 (--$StopWithResult@KAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18026DA30 (--0-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1SetDefaultProgramIndividual@OpenWithTelemetry@@QEAA@XZ @ 0x18026E48C (--1SetDefaultProgramIndividual@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?FindExtensionInfoForAppUriHandlers@CImmersiveOpenWithUI@@AEAAJPEAPEAU?$IVectorView@PEAVExtensionInfo@Launch@Internal@System@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18027CD34 (-FindExtensionInfoForAppUriHandlers@CImmersiveOpenWithUI@@AEAAJPEAPEAU-$IVectorView@PEAVExtensio.c)
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x18027D470 (-GetItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CDefa.c)
 *     ?IsDefaultBrowserTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x18027E95C (-IsDefaultBrowserTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 *     ?IsSMode@CImmersiveOpenWithUI@@AEAA_NXZ @ 0x18027EAD0 (-IsSMode@CImmersiveOpenWithUI@@AEAA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppUriHandlerWildcardSupport@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18027FC7C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppUriHandlerWildcardSupport@@@details@wi.c)
 *     ?ShouldRegisteredAppUriHandlerBeDisabled@CImmersiveOpenWithUI@@AEAA_NPEAUHSTRING__@@0@Z @ 0x1802808EC (-ShouldRegisteredAppUriHandlerBeDisabled@CImmersiveOpenWithUI@@AEAA_NPEAUHSTRING__@@0@Z.c)
 *     ?StartActivity@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXXZ @ 0x180280B74 (-StartActivity@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180280C90 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProv.c)
 *     ?TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x180281A04 (-TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 *     SetDefaultAssociationForAssocHandler @ 0x1803EBB24 (SetDefaultAssociationForAssocHandler.c)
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
  int (__fastcall *v14)(__int64, _QWORD, HSTRING *); // rdi
  HSTRING v15; // rbx
  int (__fastcall *v16)(HSTRING, HSTRING *); // rdi
  HSTRING v17; // rbx
  int (__fastcall *v18)(HSTRING, HSTRING *); // rdi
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
  void (__fastcall *v34)(LPVOID, LPVOID, PCWSTR, __int64); // rdi
  PCWSTR v35; // rax
  __int64 v36; // r9
  unsigned int j; // r12d
  __int64 v38; // rbx
  int (__fastcall *v39)(__int64, _QWORD, const unsigned __int16 **); // rdi
  const unsigned __int16 *v40; // rbx
  int (__fastcall *v41)(const unsigned __int16 *, HSTRING *); // rdi
  const unsigned __int16 *v42; // rbx
  int (__fastcall *v43)(const unsigned __int16 *, HSTRING *); // rdi
  const WCHAR *v44; // rbx
  const WCHAR *v45; // rax
  CImmersiveOpenWithUI *v46; // rcx
  LPVOID v47; // rbx
  void (__fastcall *v48)(LPVOID, PCWSTR, PCWSTR, _QWORD); // rsi
  PCWSTR v49; // rdi
  PCWSTR v50; // rax
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v52; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v53; // [rsp+50h] [rbp-B0h] BYREF
  char v54; // [rsp+54h] [rbp-ACh] BYREF
  char IsSMode; // [rsp+55h] [rbp-ABh] BYREF
  HSTRING v56; // [rsp+58h] [rbp-A8h] BYREF
  const unsigned __int16 *v57; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-90h] BYREF
  __int64 v60; // [rsp+78h] [rbp-88h] BYREF
  __int64 v61[40]; // [rsp+80h] [rbp-80h] BYREF

  v2 = (*((_BYTE *)this + 520) & 0x10) == 0;
  v57 = (const unsigned __int16 *)a2;
  if ( v2 )
  {
    if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                (__int64)this + 432,
                (unsigned __int8 *)&v57,
                &ppv) >= 0 )
    {
      wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v61);
      v61[0] = (__int64)&OpenWithTelemetry::SetDefaultProgramIndividual::`vftable';
      OpenWithTelemetry::SetDefaultProgramIndividual::StartActivity((OpenWithTelemetry::SetDefaultProgramIndividual *)v61);
      v5 = (struct IAssocHandler **)ppv;
      SetDefaultAssociationForAssocHandler(*((unsigned __int16 **)this + 43));
      pv = 0LL;
      if ( (int)CImmersiveOpenWithUI::TryGetProgIdFromHandler(v6, *v5, (unsigned __int16 **)&pv) < 0 )
      {
        wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::Stop(v61, v7);
      }
      else
      {
        v54 = 1;
        IsSMode = CImmersiveOpenWithUI::IsSMode(v8);
        v57 = (const unsigned __int16 *)pv;
        v53 = 2;
        OpenWithTelemetry::SetDefaultProgramIndividual::StopWithResult<unsigned long,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned short *,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,bool,bool>(
          (OpenWithTelemetry::SetDefaultProgramIndividual *)v61,
          v9,
          &v53,
          (const unsigned __int16 **)this + 43,
          &v57,
          (const unsigned __int16 **)this + 62,
          (bool *)&IsSMode,
          (bool *)&v54);
      }
      if ( pv )
        CoTaskMemFree(pv);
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
      v53 = 0;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v60);
      if ( (int)CImmersiveOpenWithUI::FindExtensionInfoForAppUriHandlers((__int64)this, &v60) >= 0
        && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v60 + 56LL))(v60, &v53) >= 0 )
      {
        if ( CImmersiveOpenWithUI::IsDefaultBrowserTile(a2) )
        {
          for ( i = 0; i < v53; ++i )
          {
            v13 = v60;
            v52 = 0LL;
            string = 0LL;
            v56 = 0LL;
            v14 = *(int (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v60 + 48LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
            if ( v14(v13, i, &v52) >= 0 )
            {
              v15 = v52;
              v16 = *(int (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)v52 + 152LL);
              WindowsDeleteString(string);
              string = 0LL;
              if ( v16(v15, &string) >= 0 )
              {
                v17 = v52;
                v18 = *(int (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)v52 + 56LL);
                WindowsDeleteString(v56);
                v56 = 0LL;
                if ( v18(v17, &v56) >= 0 )
                {
                  v19 = ppv;
                  v20 = *(void (__fastcall **)(LPVOID, PCWSTR, PCWSTR, _QWORD))(*(_QWORD *)ppv + 32LL);
                  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                  v22 = WindowsGetStringRawBuffer(v56, 0LL);
                  v20(v19, v22, StringRawBuffer, 0LL);
                }
              }
            }
            WindowsDeleteString(v56);
            v56 = 0LL;
            WindowsDeleteString(string);
            string = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
          }
        }
        else
        {
          pv = 0LL;
          v56 = 0LL;
          if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                      (__int64)this + 432,
                      (unsigned __int8 *)&v57,
                      &v52) >= 0
            && (int)CImmersiveOpenWithUI::TryGetProgIdFromHandler(
                      v23,
                      *(struct IAssocHandler **)v52,
                      (unsigned __int16 **)&pv) >= 0 )
          {
            v24 = 0;
            if ( v53 )
            {
              while ( 1 )
              {
                v25 = v60;
                v52 = 0LL;
                string = 0LL;
                v26 = *(int (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v60 + 48LL);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
                if ( v26(v25, v24, &v52) >= 0 )
                {
                  v27 = v52;
                  v28 = *(int (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)v52 + 152LL);
                  WindowsDeleteString(v56);
                  v56 = 0LL;
                  if ( v28(v27, &v56) >= 0 )
                  {
                    v29 = v52;
                    v30 = *(int (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)v52 + 56LL);
                    WindowsDeleteString(string);
                    string = 0LL;
                    if ( v30(v29, &string) >= 0 )
                    {
                      v31 = (const WCHAR *)pv;
                      v32 = WindowsGetStringRawBuffer(string, 0LL);
                      if ( CompareStringOrdinal(v32, -1, v31, -1, 1) == 2 )
                        break;
                    }
                  }
                }
                WindowsDeleteString(string);
                string = 0LL;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
                if ( ++v24 >= v53 )
                  goto LABEL_30;
              }
              v33 = ppv;
              v34 = *(void (__fastcall **)(LPVOID, LPVOID, PCWSTR, __int64))(*(_QWORD *)ppv + 32LL);
              v35 = WindowsGetStringRawBuffer(v56, 0LL);
              LOBYTE(v36) = 1;
              v34(v33, pv, v35, v36);
              WindowsDeleteString(string);
              string = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
            }
          }
LABEL_30:
          for ( j = 0; j < v53; ++j )
          {
            v38 = v60;
            v57 = 0LL;
            v52 = 0LL;
            string = 0LL;
            v39 = *(int (__fastcall **)(__int64, _QWORD, const unsigned __int16 **))(*(_QWORD *)v60 + 48LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
            if ( v39(v38, j, &v57) >= 0 )
            {
              v40 = v57;
              v41 = *(int (__fastcall **)(const unsigned __int16 *, HSTRING *))(*(_QWORD *)v57 + 152LL);
              WindowsDeleteString(v52);
              v52 = 0LL;
              if ( v41(v40, &v52) >= 0 )
              {
                v42 = v57;
                v43 = *(int (__fastcall **)(const unsigned __int16 *, HSTRING *))(*(_QWORD *)v57 + 56LL);
                WindowsDeleteString(string);
                string = 0LL;
                if ( v43(v42, &string) >= 0 )
                {
                  v44 = (const WCHAR *)pv;
                  v45 = WindowsGetStringRawBuffer(string, 0LL);
                  if ( CompareStringOrdinal(v45, -1, v44, -1, 1) != 2 )
                  {
                    if ( CImmersiveOpenWithUI::ShouldRegisteredAppUriHandlerBeDisabled(v46, v56, v52) )
                    {
                      v47 = ppv;
                      v48 = *(void (__fastcall **)(LPVOID, PCWSTR, PCWSTR, _QWORD))(*(_QWORD *)ppv + 32LL);
                      v49 = WindowsGetStringRawBuffer(v56, 0LL);
                      v50 = WindowsGetStringRawBuffer(string, 0LL);
                      v48(v47, v50, v49, 0LL);
                    }
                  }
                }
              }
            }
            WindowsDeleteString(string);
            string = 0LL;
            WindowsDeleteString(v52);
            v52 = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
          }
          WindowsDeleteString(v56);
          v56 = 0LL;
          if ( pv )
            CoTaskMemFree(pv);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v60);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  }
}
