/*
 * XREFs of ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180349F10
 * Callers:
 *     <none>
 * Callees:
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x18000B3B4 (-AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     AssocGetKindFromCoercedKinds @ 0x1802B700C (AssocGetKindFromCoercedKinds.c)
 *     ??$As@UIObjectWithStorageProviderInfo@@@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803483E4 (--$As@UIObjectWithStorageProviderInfo@@@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18034A598 (-GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x18039BE70 (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 *     ?_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z @ 0x18039C2D4 (-_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFileAssocList::CreateAssoc(
        CFileAssocList *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  int KindFromCoercedKinds; // ebx
  unsigned int v12; // r8d
  const unsigned __int16 *v13; // rdx
  GUID *v14; // rcx
  CCLSIDInfoCache *v15; // rcx
  unsigned int v16; // r9d
  unsigned int v17; // eax
  const WCHAR *v18; // rcx
  void *v20; // [rsp+30h] [rbp-29h] BYREF
  struct _GUID pv; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v22[16]; // [rsp+48h] [rbp-11h] BYREF
  int v23; // [rsp+58h] [rbp-1h]
  int v24; // [rsp+5Ch] [rbp+3h]

  *a4 = 0LL;
  if ( a2 > 6 )
  {
    switch ( a2 )
    {
      case 7u:
      case 8u:
      case 9u:
      case 0xAu:
        v18 = (const WCHAR *)*((_QWORD *)this + 11);
        if ( !v18 || !*v18 )
          return (unsigned int)-2147023741;
        KindFromCoercedKinds = AssocGetKindFromCoercedKinds(v18, a2 - 7LL, (char **)&pv);
        if ( KindFromCoercedKinds >= 0 )
        {
          KindFromCoercedKinds = AssocElemCreateForClass2(
                                   &CLSID_AssocKindElement,
                                   *(const unsigned __int16 **)&pv.Data1,
                                   *((_DWORD *)this + 27),
                                   a3,
                                   a4);
          CoTaskMemFree(*(LPVOID *)&pv.Data1);
        }
        break;
      case 0xBu:
        if ( (*((_BYTE *)this + 96) & 2) != 0 || *((_BYTE *)this + 104) )
          return (unsigned int)-2147023741;
        v12 = *((_DWORD *)this + 27);
        v13 = (const unsigned __int16 *)*((_QWORD *)this + 10);
        v14 = &CLSID_AssocUnknownProgidElement;
        return (unsigned int)AssocElemCreateForClass2(v14, v13, v12, a3, a4);
      case 0xCu:
        if ( (*((_BYTE *)this + 96) & 8) == 0 )
          return (unsigned int)-2147023741;
        v20 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
        KindFromCoercedKinds = AssocElemCreateForClass2(
                                 &CLSID_AssocSyncRootShellElement,
                                 L"AllSyncRootObjects",
                                 *((_DWORD *)this + 27),
                                 &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                                 &v20);
        if ( KindFromCoercedKinds >= 0 )
        {
          *(_QWORD *)&pv.Data1 = 0LL;
          KindFromCoercedKinds = Microsoft::WRL::ComPtr<IAssociationElement>::As<IObjectWithStorageProviderInfo>(
                                   (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v20,
                                   (__int64 *)&pv);
          if ( KindFromCoercedKinds >= 0 )
          {
            KindFromCoercedKinds = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)&pv.Data1 + 32LL))(
                                     *(_QWORD *)&pv.Data1,
                                     (char *)this + 112);
            if ( KindFromCoercedKinds >= 0 )
              KindFromCoercedKinds = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v20)(
                                       v20,
                                       a3,
                                       a4);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
        break;
      default:
        return (unsigned int)-2147316575;
    }
  }
  else
  {
    if ( a2 == 6 )
    {
      if ( *((_BYTE *)this + 104) )
        return (unsigned int)-2147023741;
      v12 = *((_DWORD *)this + 27);
      v13 = (const unsigned __int16 *)*((_QWORD *)this + 10);
      v14 = &CLSID_AssocExtensionElement;
      return (unsigned int)AssocElemCreateForClass2(v14, v13, v12, a3, a4);
    }
    if ( a2 )
    {
      v7 = a2 - 1;
      if ( !v7 )
      {
        v12 = *((_DWORD *)this + 27);
        v13 = (const unsigned __int16 *)*((_QWORD *)this + 10);
        v14 = &CLSID_AssocSystemElement;
        return (unsigned int)AssocElemCreateForClass2(v14, v13, v12, a3, a4);
      }
      v8 = v7 - 1;
      if ( !v8 )
      {
        v12 = *((_DWORD *)this + 27);
        v13 = (const unsigned __int16 *)*((_QWORD *)this + 10);
        v14 = &CLSID_AssocPerceivedElement;
        return (unsigned int)AssocElemCreateForClass2(v14, v13, v12, a3, a4);
      }
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          if ( v10 == 1 )
          {
            if ( !(unsigned int)IsAppCompatModeEnabled(1LL) )
            {
              KindFromCoercedKinds = AssocElemCreateForClass2(
                                       &CLSID_AssocShellElement,
                                       L"AllFilesystemObjects",
                                       *((_DWORD *)this + 27),
                                       &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                                       (void **)&pv);
              if ( KindFromCoercedKinds >= 0 )
              {
                KindFromCoercedKinds = (***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))&pv.Data1)(
                                         *(_QWORD *)&pv.Data1,
                                         a3,
                                         a4);
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&pv.Data1 + 16LL))(*(_QWORD *)&pv.Data1);
              }
              return (unsigned int)KindFromCoercedKinds;
            }
            return (unsigned int)-2147023741;
          }
          return (unsigned int)-2147316575;
        }
        v12 = *((_DWORD *)this + 27);
        v13 = (const unsigned __int16 *)*((_QWORD *)this + 10);
        v14 = &CLSID_AssocStarElement;
        return (unsigned int)AssocElemCreateForClass2(v14, v13, v12, a3, a4);
      }
      v20 = 0LL;
      KindFromCoercedKinds = CAssocListBase::GetAssoc(this, 0, a3, &v20);
      if ( KindFromCoercedKinds >= 0 )
      {
        KindFromCoercedKinds = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, struct _GUID *))(*(_QWORD *)v20 + 40LL))(
                                 v20,
                                 4653059LL,
                                 0LL,
                                 &pv);
        if ( KindFromCoercedKinds >= 0 )
        {
          CCLSIDInfoCache::_GetEntry(v15, &pv, (struct CLSID_CACHE_ENTRY *)v22);
          v17 = 0;
          if ( !v23 )
            goto LABEL_22;
          if ( (v23 & 1) == 0 || (v17 = v24 & 0x20000000, (v24 & 0x20000000) == 0) )
          {
            if ( (v23 & 2) != 0 )
              v17 = CCLSIDInfoCache::_QueryCallForAttributes(
                      (CCLSIDInfoCache *)(v23 & 2),
                      (const struct CLSID_CACHE_ENTRY *)v22,
                      v17,
                      v16);
          }
          if ( (v17 & 0x20000000) != 0 )
            KindFromCoercedKinds = AssocElemCreateForClass2(
                                     &CLSID_AssocFolderElement,
                                     L"Folder",
                                     *((_DWORD *)this + 27),
                                     a3,
                                     a4);
          else
LABEL_22:
            KindFromCoercedKinds = -2147023741;
        }
      }
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v20);
    }
    else
    {
      KindFromCoercedKinds = AssocElemCreateForClass2(
                               &CLSID_AssocProgidElementIgnoreUnknown,
                               *((const unsigned __int16 **)this + 10),
                               *((_DWORD *)this + 27),
                               a3,
                               a4);
      if ( KindFromCoercedKinds >= 0 )
        *((_BYTE *)this + 104) = 1;
    }
  }
  return (unsigned int)KindFromCoercedKinds;
}
