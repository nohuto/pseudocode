/*
 * XREFs of ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIObjectWithStorageProviderInfo@@@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z
 *     ?_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z
 *     ?GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     AssocGetKindFromCoercedKinds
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
  __int64 v9; // rdx
  int v10; // edx
  int KindFromCoercedKinds; // ebx
  unsigned int v12; // r8d
  const unsigned __int16 *v13; // rdx
  GUID *v14; // rcx
  CCLSIDInfoCache *v15; // rcx
  int v16; // eax
  const WCHAR *v17; // rcx
  void *v19; // [rsp+30h] [rbp-29h] BYREF
  struct _GUID pv; // [rsp+38h] [rbp-21h] BYREF
  struct _GUID v21; // [rsp+48h] [rbp-11h] BYREF
  int v22; // [rsp+58h] [rbp-1h]
  int v23; // [rsp+5Ch] [rbp+3h]

  *a4 = 0LL;
  if ( a2 > 6 )
  {
    switch ( a2 )
    {
      case 7u:
      case 8u:
      case 9u:
      case 0xAu:
        v17 = (const WCHAR *)*((_QWORD *)this + 11);
        if ( !v17 || !*v17 )
        {
          return (unsigned int)-2147023741;
        }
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
        break;
      case 0xBu:
        if ( (*((_BYTE *)this + 96) & 2) != 0 || *((_BYTE *)this + 104) )
        {
          return (unsigned int)-2147023741;
        }
        v12 = *((_DWORD *)this + 27);
        v13 = (const unsigned __int16 *)*((_QWORD *)this + 10);
        v14 = &CLSID_AssocUnknownProgidElement;
        return (unsigned int)AssocElemCreateForClass2(v14, v13, v12, a3, a4);
      case 0xCu:
        if ( (*((_BYTE *)this + 96) & 8) == 0 )
        {
          return (unsigned int)-2147023741;
        }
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
            {
              KindFromCoercedKinds = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v19)(
                                       v19,
                                       a3,
                                       a4);
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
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
      {
        return (unsigned int)-2147023741;
      }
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
      if ( (_DWORD)v9 )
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
      v19 = 0LL;
      KindFromCoercedKinds = CAssocListBase::GetAssoc(this, v9, a3, &v19);
      if ( KindFromCoercedKinds >= 0 )
      {
        KindFromCoercedKinds = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, struct _GUID *))(*(_QWORD *)v19 + 40LL))(
                                 v19,
                                 4653059LL,
                                 0LL,
                                 &pv);
        if ( KindFromCoercedKinds >= 0 )
        {
          CCLSIDInfoCache::_GetEntry(v15, &pv, (struct CLSID_CACHE_ENTRY *)&v21);
          v16 = 0;
          if ( !v22 )
          {
            goto LABEL_22;
          }
          if ( (v22 & 1) == 0 || (v16 = v23 & 0x20000000, (v23 & 0x20000000) == 0) )
          {
            if ( (v22 & 2) != 0 )
            {
              v16 = CCLSIDInfoCache::_QueryCallForAttributes((CCLSIDInfoCache *)(v22 & 2), &v21, v16);
            }
          }
          if ( (v16 & 0x20000000) != 0 )
          {
            KindFromCoercedKinds = AssocElemCreateForClass2(
                                     &CLSID_AssocFolderElement,
                                     L"Folder",
                                     *((_DWORD *)this + 27),
                                     a3,
                                     a4);
          }
          else
          {
LABEL_22:
            KindFromCoercedKinds = -2147023741;
          }
        }
      }
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v19);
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
      {
        *((_BYTE *)this + 104) = 1;
      }
    }
  }
  return (unsigned int)KindFromCoercedKinds;
}
