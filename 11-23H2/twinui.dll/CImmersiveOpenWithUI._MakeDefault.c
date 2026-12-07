/*
 * XREFs of ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z
 * Callees:
 *     ??$StopWithResult@KAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAGAEAV123@_N_N@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXJ$$QEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAG1$$QEA_N3@Z
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SetDefaultProgramIndividual@OpenWithTelemetry@@QEAA@XZ
 *     ?FindExtensionInfoForAppUriHandlers@CImmersiveOpenWithUI@@AEAAJPEAPEAU?$IVectorView@PEAVExtensionInfo@Launch@Internal@System@Windows@@@Collections@Foundation@Windows@@@Z
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDefaultBrowserTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z
 *     ?IsSMode@CImmersiveOpenWithUI@@AEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppUriHandlerWildcardSupport@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShouldRegisteredAppUriHandlerBeDisabled@CImmersiveOpenWithUI@@AEAA_NPEAUHSTRING__@@0@Z
 *     ?StartActivity@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SetDefaultAssociationForAssocHandler
 */

void __fastcall CImmersiveOpenWithUI::_MakeDefault(CImmersiveOpenWithUI *this, struct DirectUI::Element *a2)
{
  bool v2; // zf
  struct IAssocHandler **v5; // rbx
  int v6; // edx
  CImmersiveOpenWithUI *v7; // rcx
  DWORD v8; // edx
  CImmersiveOpenWithUI *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r9
  unsigned int i; // r12d
  __int64 v14; // rbx
  int (__fastcall *v15)(__int64, _QWORD, HSTRING *); // rdi
  HSTRING v16; // rbx
  int (__fastcall *v17)(HSTRING, HSTRING *); // rdi
  HSTRING v18; // rbx
  int (__fastcall *v19)(HSTRING, HSTRING *); // rdi
  LPVOID v20; // rbx
  void (__fastcall *v21)(LPVOID, PCWSTR, PCWSTR, _QWORD); // rsi
  PCWSTR StringRawBuffer; // rdi
  PCWSTR v23; // rax
  CImmersiveOpenWithUI *v24; // rcx
  unsigned int v25; // esi
  __int64 v26; // rbx
  int (__fastcall *v27)(__int64, _QWORD, HSTRING *); // rdi
  HSTRING v28; // rbx
  int (__fastcall *v29)(HSTRING, HSTRING *); // rdi
  HSTRING v30; // rbx
  int (__fastcall *v31)(HSTRING, HSTRING *); // rdi
  const WCHAR *v32; // rbx
  const WCHAR *v33; // rax
  LPVOID v34; // rbx
  void (__fastcall *v35)(LPVOID, LPVOID, PCWSTR, __int64); // rdi
  PCWSTR v36; // rax
  __int64 v37; // r9
  unsigned int j; // r12d
  __int64 v39; // rbx
  int (__fastcall *v40)(__int64, _QWORD, const unsigned __int16 **); // rdi
  const unsigned __int16 *v41; // rbx
  int (__fastcall *v42)(const unsigned __int16 *, HSTRING *); // rdi
  const unsigned __int16 *v43; // rbx
  int (__fastcall *v44)(const unsigned __int16 *, HSTRING *); // rdi
  const WCHAR *v45; // rbx
  const WCHAR *v46; // rax
  CImmersiveOpenWithUI *v47; // rcx
  LPVOID v48; // rbx
  void (__fastcall *v49)(LPVOID, PCWSTR, PCWSTR, _QWORD); // rsi
  PCWSTR v50; // rdi
  PCWSTR v51; // rax
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v53; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v54; // [rsp+50h] [rbp-B0h] BYREF
  char v55; // [rsp+54h] [rbp-ACh] BYREF
  char IsSMode; // [rsp+55h] [rbp-ABh] BYREF
  HSTRING v57; // [rsp+58h] [rbp-A8h] BYREF
  const unsigned __int16 *v58; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-90h] BYREF
  __int64 v61; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int32 *v62[40]; // [rsp+80h] [rbp-80h] BYREF

  v2 = (*((_BYTE *)this + 520) & 0x10) == 0;
  v58 = (const unsigned __int16 *)a2;
  if ( v2 )
  {
    if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                (__int64)this + 432,
                (unsigned __int8 *)&v58,
                &ppv) >= 0 )
    {
      wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v62);
      v62[0] = (volatile signed __int32 *)&OpenWithTelemetry::SetDefaultProgramIndividual::`vftable';
      OpenWithTelemetry::SetDefaultProgramIndividual::StartActivity((OpenWithTelemetry::SetDefaultProgramIndividual *)v62);
      v5 = (struct IAssocHandler **)ppv;
      SetDefaultAssociationForAssocHandler(
        *((unsigned __int16 **)this + 43),
        v6,
        *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))ppv);
      pv = 0LL;
      if ( (int)CImmersiveOpenWithUI::TryGetProgIdFromHandler(v7, *v5, (unsigned __int16 **)&pv) < 0 )
      {
        wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64 *)v62,
          v8);
      }
      else
      {
        v55 = 1;
        IsSMode = CImmersiveOpenWithUI::IsSMode(v9);
        v58 = (const unsigned __int16 *)pv;
        v54 = 2;
        OpenWithTelemetry::SetDefaultProgramIndividual::StopWithResult<unsigned long,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned short *,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,bool,bool>(
          (OpenWithTelemetry::SetDefaultProgramIndividual *)v62,
          v10,
          (int *)&v54,
          (const unsigned __int16 **)this + 43,
          &v58,
          (const unsigned __int16 **)this + 62,
          (bool *)&IsSMode,
          (bool *)&v55);
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
      OpenWithTelemetry::SetDefaultProgramIndividual::~SetDefaultProgramIndividual(v62);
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
        v11,
        v12);
      v61 = 0LL;
      v54 = 0;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v61);
      if ( (int)CImmersiveOpenWithUI::FindExtensionInfoForAppUriHandlers((__int64)this, &v61) >= 0
        && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v61 + 56LL))(v61, &v54) >= 0 )
      {
        if ( CImmersiveOpenWithUI::IsDefaultBrowserTile(a2) )
        {
          for ( i = 0; i < v54; ++i )
          {
            v14 = v61;
            v53 = 0LL;
            string = 0LL;
            v57 = 0LL;
            v15 = *(int (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v61 + 48LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v53);
            if ( v15(v14, i, &v53) >= 0 )
            {
              v16 = v53;
              v17 = *(int (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)v53 + 152LL);
              WindowsDeleteString(string);
              string = 0LL;
              if ( v17(v16, &string) >= 0 )
              {
                v18 = v53;
                v19 = *(int (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)v53 + 56LL);
                WindowsDeleteString(v57);
                v57 = 0LL;
                if ( v19(v18, &v57) >= 0 )
                {
                  v20 = ppv;
                  v21 = *(void (__fastcall **)(LPVOID, PCWSTR, PCWSTR, _QWORD))(*(_QWORD *)ppv + 32LL);
                  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                  v23 = WindowsGetStringRawBuffer(v57, 0LL);
                  v21(v20, v23, StringRawBuffer, 0LL);
                }
              }
            }
            WindowsDeleteString(v57);
            v57 = 0LL;
            WindowsDeleteString(string);
            string = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v53);
          }
        }
        else
        {
          pv = 0LL;
          v57 = 0LL;
          if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                      (__int64)this + 432,
                      (unsigned __int8 *)&v58,
                      &v53) >= 0
            && (int)CImmersiveOpenWithUI::TryGetProgIdFromHandler(
                      v24,
                      *(struct IAssocHandler **)v53,
                      (unsigned __int16 **)&pv) >= 0 )
          {
            v25 = 0;
            if ( v54 )
            {
              while ( 1 )
              {
                v26 = v61;
                v53 = 0LL;
                string = 0LL;
                v27 = *(int (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v61 + 48LL);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v53);
                if ( v27(v26, v25, &v53) >= 0 )
                {
                  v28 = v53;
                  v29 = *(int (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)v53 + 152LL);
                  WindowsDeleteString(v57);
                  v57 = 0LL;
                  if ( v29(v28, &v57) >= 0 )
                  {
                    v30 = v53;
                    v31 = *(int (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)v53 + 56LL);
                    WindowsDeleteString(string);
                    string = 0LL;
                    if ( v31(v30, &string) >= 0 )
                    {
                      v32 = (const WCHAR *)pv;
                      v33 = WindowsGetStringRawBuffer(string, 0LL);
                      if ( CompareStringOrdinal(v33, -1, v32, -1, 1) == 2 )
                      {
                        break;
                      }
                    }
                  }
                }
                WindowsDeleteString(string);
                string = 0LL;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v53);
                if ( ++v25 >= v54 )
                {
                  goto LABEL_30;
                }
              }
              v34 = ppv;
              v35 = *(void (__fastcall **)(LPVOID, LPVOID, PCWSTR, __int64))(*(_QWORD *)ppv + 32LL);
              v36 = WindowsGetStringRawBuffer(v57, 0LL);
              LOBYTE(v37) = 1;
              v35(v34, pv, v36, v37);
              WindowsDeleteString(string);
              string = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v53);
            }
          }
LABEL_30:
          for ( j = 0; j < v54; ++j )
          {
            v39 = v61;
            v58 = 0LL;
            v53 = 0LL;
            string = 0LL;
            v40 = *(int (__fastcall **)(__int64, _QWORD, const unsigned __int16 **))(*(_QWORD *)v61 + 48LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v58);
            if ( v40(v39, j, &v58) >= 0 )
            {
              v41 = v58;
              v42 = *(int (__fastcall **)(const unsigned __int16 *, HSTRING *))(*(_QWORD *)v58 + 152LL);
              WindowsDeleteString(v53);
              v53 = 0LL;
              if ( v42(v41, &v53) >= 0 )
              {
                v43 = v58;
                v44 = *(int (__fastcall **)(const unsigned __int16 *, HSTRING *))(*(_QWORD *)v58 + 56LL);
                WindowsDeleteString(string);
                string = 0LL;
                if ( v44(v43, &string) >= 0 )
                {
                  v45 = (const WCHAR *)pv;
                  v46 = WindowsGetStringRawBuffer(string, 0LL);
                  if ( CompareStringOrdinal(v46, -1, v45, -1, 1) != 2 )
                  {
                    if ( CImmersiveOpenWithUI::ShouldRegisteredAppUriHandlerBeDisabled(v47, v57, v53) )
                    {
                      v48 = ppv;
                      v49 = *(void (__fastcall **)(LPVOID, PCWSTR, PCWSTR, _QWORD))(*(_QWORD *)ppv + 32LL);
                      v50 = WindowsGetStringRawBuffer(v57, 0LL);
                      v51 = WindowsGetStringRawBuffer(string, 0LL);
                      v49(v48, v51, v50, 0LL);
                    }
                  }
                }
              }
            }
            WindowsDeleteString(string);
            string = 0LL;
            WindowsDeleteString(v53);
            v53 = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v58);
          }
          WindowsDeleteString(v57);
          v57 = 0LL;
          if ( pv )
          {
            CoTaskMemFree(pv);
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v61);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  }
}
