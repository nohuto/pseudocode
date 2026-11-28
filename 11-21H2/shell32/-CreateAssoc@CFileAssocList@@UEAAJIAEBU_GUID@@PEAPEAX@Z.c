/*
 * XREFs of ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802F6EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x180042434 (-AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     AssocGetKindFromCoercedKinds @ 0x180273C54 (AssocGetKindFromCoercedKinds.c)
 *     ??$As@UIObjectWithStorageProviderInfo@@@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@@Details@12@@Z @ 0x180276F68 (--$As@UIObjectWithStorageProviderInfo@@@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802F75D0 (-GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x180325A04 (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 *     ?_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z @ 0x180325E50 (-_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z.c)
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
  unsigned int v10; // r8d
  const unsigned __int16 *v11; // rdx
  GUID *v12; // rcx
  int KindFromCoercedKinds; // ebx
  CCLSIDInfoCache *v14; // rcx
  unsigned int v15; // r9d
  unsigned int v16; // eax
  const WCHAR *v17; // rcx
  void *v19; // [rsp+30h] [rbp-29h] BYREF
  struct _GUID pv; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v21[16]; // [rsp+48h] [rbp-11h] BYREF
  int v22; // [rsp+58h] [rbp-1h]
  int v23; // [rsp+5Ch] [rbp+3h]

  *a4 = 0LL;
  if ( a2 > 5 )
  {
    if ( a2 == 6 )
    {
      if ( !*((_BYTE *)this + 104) )
      {
        v10 = *((_DWORD *)this + 27);
        v11 = (const unsigned __int16 *)*((_QWORD *)this + 10);
        v12 = &CLSID_AssocExtensionElement;
        return (unsigned int)AssocElemCreateForClass2(v12, v11, v10, a3, a4);
      }
    }
    else if ( a2 <= 0xA )
    {
      v17 = (const WCHAR *)*((_QWORD *)this + 11);
      if ( v17 && *v17 )
      {
        KindFromCoercedKinds = AssocGetKindFromCoercedKinds(v17, a2 - 7LL, (char **)&pv);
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
        return (unsigned int)KindFromCoercedKinds;
      }
    }
    else if ( a2 == 11 )
    {
      if ( (*((_BYTE *)this + 96) & 2) == 0 && !*((_BYTE *)this + 104) )
      {
        v10 = *((_DWORD *)this + 27);
        v11 = (const unsigned __int16 *)*((_QWORD *)this + 10);
        v12 = &CLSID_AssocUnknownProgidElement;
        return (unsigned int)AssocElemCreateForClass2(v12, v11, v10, a3, a4);
      }
    }
    else
    {
      if ( a2 != 12 )
        return (unsigned int)-2147316575;
      if ( (*((_BYTE *)this + 96) & 8) != 0 )
      {
        v19 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
        KindFromCoercedKinds = AssocElemCreateForClass2(
                                 &CLSID_AssocSyncRootShellElement,
                                 L"AllSyncRootObjects",
                                 *((_DWORD *)this + 27),
                                 &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                                 &v19);
        if ( KindFromCoercedKinds >= 0 )
        {
          *(_QWORD *)&pv.Data1 = 0LL;
          KindFromCoercedKinds = Microsoft::WRL::ComPtr<IAssociationElement>::As<IObjectWithStorageProviderInfo>(
                                   (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v19,
                                   (__int64 *)&pv);
          if ( KindFromCoercedKinds >= 0 )
          {
            KindFromCoercedKinds = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)&pv.Data1 + 32LL))(
                                     *(_QWORD *)&pv.Data1,
                                     (char *)this + 112);
            if ( KindFromCoercedKinds >= 0 )
              KindFromCoercedKinds = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v19)(
                                       v19,
                                       a3,
                                       a4);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
        return (unsigned int)KindFromCoercedKinds;
      }
    }
    return (unsigned int)-2147023741;
  }
  if ( a2 == 5 )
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
  if ( a2 )
  {
    v7 = a2 - 1;
    if ( !v7 )
    {
      v10 = *((_DWORD *)this + 27);
      v11 = (const unsigned __int16 *)*((_QWORD *)this + 10);
      v12 = &CLSID_AssocSystemElement;
      return (unsigned int)AssocElemCreateForClass2(v12, v11, v10, a3, a4);
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      v10 = *((_DWORD *)this + 27);
      v11 = (const unsigned __int16 *)*((_QWORD *)this + 10);
      v12 = &CLSID_AssocPerceivedElement;
      return (unsigned int)AssocElemCreateForClass2(v12, v11, v10, a3, a4);
    }
    v9 = v8 - 1;
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        v10 = *((_DWORD *)this + 27);
        v11 = (const unsigned __int16 *)*((_QWORD *)this + 10);
        v12 = &CLSID_AssocStarElement;
        return (unsigned int)AssocElemCreateForClass2(v12, v11, v10, a3, a4);
      }
      return (unsigned int)-2147316575;
    }
    v19 = 0LL;
    KindFromCoercedKinds = CAssocListBase::GetAssoc(this, 0, a3, &v19);
    if ( KindFromCoercedKinds >= 0 )
    {
      KindFromCoercedKinds = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, struct _GUID *))(*(_QWORD *)v19 + 40LL))(
                               v19,
                               4653059LL,
                               0LL,
                               &pv);
      if ( KindFromCoercedKinds >= 0 )
      {
        CCLSIDInfoCache::_GetEntry(v14, &pv, (struct CLSID_CACHE_ENTRY *)v21);
        v16 = 0;
        if ( !v22 )
          goto LABEL_18;
        if ( (v22 & 1) == 0 || (v16 = v23 & 0x20000000, (v23 & 0x20000000) == 0) )
        {
          if ( (v22 & 2) != 0 )
            v16 = CCLSIDInfoCache::_QueryCallForAttributes(
                    (CCLSIDInfoCache *)(v22 & 2),
                    (const struct CLSID_CACHE_ENTRY *)v21,
                    v16,
                    v15);
        }
        if ( (v16 & 0x20000000) != 0 )
          KindFromCoercedKinds = AssocElemCreateForClass2(
                                   &CLSID_AssocFolderElement,
                                   L"Folder",
                                   *((_DWORD *)this + 27),
                                   a3,
                                   a4);
        else
LABEL_18:
          KindFromCoercedKinds = -2147023741;
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v19);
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
  return (unsigned int)KindFromCoercedKinds;
}
