/*
 * XREFs of ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z
 * Callers:
 *     ?GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z
 *     ?GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ
 *     ?CombinePaths@@YAJPEBG0PEAPEAG@Z
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CoTaskMemFree_0
 *     WPP_SF_Sd
 *     WPP_SF_SSd
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_GetFullyQualifiedFilePath(
        CLockScreenApplicationManagerBase *this,
        WCHAR *a2,
        unsigned __int16 *a3,
        struct IPropertyStore *a4,
        unsigned __int16 **a5,
        enum LS_IMAGE_QUALIFIERS *a6,
        unsigned int *a7)
{
  int MRTFilePath; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  wchar_t *v12; // rdi
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  USHORT v14; // dx
  wchar_t *v15; // r9
  unsigned __int64 v16; // r9
  unsigned int *v18; // [rsp+20h] [rbp-E0h]
  int v19; // [rsp+20h] [rbp-E0h]
  int v20; // [rsp+28h] [rbp-D8h]
  struct IPropertyStore *v21; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v22; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v23; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+50h] [rbp-B0h]
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t pszPath[264]; // [rsp+70h] [rbp-90h] BYREF

  v21 = a4;
  *a5 = 0LL;
  *(_DWORD *)a6 = 0;
  *a7 = 100;
  if ( a4 )
  {
    ((void (__fastcall *)(struct IPropertyStore *))a4->lpVtbl->AddRef)(a4);
  }
  v24 = 21;
  v23 = PKEY_AppUserModel_PackageFullName;
  MRTFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v21, &v23, &v22);
  if ( MRTFilePath >= 0 )
  {
    MRTFilePath = GetMRTFilePath(v22, a3, a5, a6, (struct IResourceCandidate *)a7);
    if ( MRTFilePath < 0 )
    {
      MRTFilePath = GetFilePathNoMRTProtocol(a3, (char *)pszPath);
      if ( MRTFilePath < 0 )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0 )
        {
          goto LABEL_23;
        }
        v14 = 30;
        v15 = pszPath;
        goto LABEL_22;
      }
      if ( !PathIsRelativeW(pszPath) )
      {
        v16 = -1LL;
        do
        {
          ++v16;
        }
        while ( pszPath[v16] );
        MRTFilePath = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, pszPath, v16, (__int64)v18, (char **)a5);
        goto LABEL_23;
      }
      v24 = 15;
      v23 = PKEY_AppUserModel_PackageInstallPath;
      MRTFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &v21,
                      &v23,
                      (unsigned __int16 **)&pv);
      if ( MRTFilePath >= 0 )
      {
        v12 = (wchar_t *)pv;
        MRTFilePath = CombinePaths((const unsigned __int16 *)pv, pszPath, (char **)a5);
        if ( MRTFilePath < 0
          && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
        {
          v20 = MRTFilePath;
          WPP_SF_SSd(
            WPP_GLOBAL_Control->Logger,
            0x1Cu,
            &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
            v12,
            pszPath,
            v20,
            v21);
        }
        CoTaskMemFree_0(v12);
        goto LABEL_23;
      }
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
      {
        v14 = 29;
        v15 = a2;
LABEL_22:
        LODWORD(v18) = MRTFilePath;
        WPP_SF_Sd(v13->Logger, v14, &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids, v15, v18);
      }
    }
LABEL_23:
    CoTaskMemFree_0(v22);
    goto LABEL_27;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
  {
    v19 = MRTFilePath;
    WPP_SF_Sd(WPP_GLOBAL_Control->Logger, 0x1Fu, &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids, a2, v19);
  }
LABEL_27:
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((__int64 *)&v21);
  return (unsigned int)MRTFilePath;
}
