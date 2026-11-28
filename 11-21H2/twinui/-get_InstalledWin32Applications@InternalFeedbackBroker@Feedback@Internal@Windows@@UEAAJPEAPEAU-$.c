/*
 * XREFs of ?get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z @ 0x1802441A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FBA8 (-InternalRelease@-$ComPtr@V-$AgileVector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@.c)
 *     ??$Make@V?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@5678@@Z @ 0x180240990 (--$Make@V-$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@PEAVFe.c)
 *     ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUIFeedbackItem@234@@Z @ 0x180241EF8 (-GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUI.c)
 *     ?GetView@?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@345@@Z @ 0x180242B30 (-GetView@-$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@PEAVFe.c)
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ @ 0x180242C60 (-HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ.c)
 *     ?InsertAtInternal@?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIFeedbackItem@Feedback@25@_N@Z @ 0x1802431E0 (-InsertAtInternal@-$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredica.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::get_InstalledWin32Applications(
        Windows::Internal::Feedback *a1,
        __int64 *a2,
        bool *a3)
{
  int HasPackageQueryCapability; // ebx
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  int View; // eax
  void *v8; // rbx
  __int64 (__fastcall *v9)(void *, _QWORD, const GUID *, GUID *, IShellFolder **); // rdi
  IShellFolder *v10; // rbx
  HRESULT (__stdcall *EnumObjects)(IShellFolder *, HWND, SHCONTF, IEnumIDList **); // rdi
  __int64 v12; // rcx
  void *v13; // rbx
  int (__fastcall *v14)(void *, const PROPERTYKEY *, LPCWSTR *); // rdi
  const unsigned __int16 *FileNameW; // rax
  Windows::Internal::Feedback::InternalFeedbackBroker *v16; // rcx
  IShellFolder *psfParent; // [rsp+30h] [rbp-40h] BYREF
  struct Windows::Internal::Feedback::IFeedbackItem *v19; // [rsp+38h] [rbp-38h] BYREF
  void *ppvItem; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR pszPath; // [rsp+58h] [rbp-18h] BYREF
  __int64 v24; // [rsp+60h] [rbp-10h]
  __int64 v25; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  ITEMIDLIST *v27; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+38h] BYREF

  ppv = 0LL;
  psfParent = 0LL;
  v28 = 0LL;
  HasPackageQueryCapability = Windows::Internal::Feedback::HasPackageQueryCapability(a1, (__int64)a2, a3);
  if ( HasPackageQueryCapability >= 0 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,0>>::InternalRelease((__int64 *)&v27);
    v27 = 0LL;
    HasPackageQueryCapability = 0;
    Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *> const &,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>::permission>((__int64 *)&pidl);
    if ( pidl )
      v27 = (ITEMIDLIST *)pidl;
    else
      HasPackageQueryCapability = -2147024882;
    if ( HasPackageQueryCapability >= 0 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      View = SHGetKnownFolderItem(
               &FOLDERID_AppsFolder,
               KF_FLAG_DEFAULT,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &ppv);
      HasPackageQueryCapability = View;
      if ( View >= 0 )
      {
        v8 = ppv;
        v9 = *(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IShellFolder **))(*(_QWORD *)ppv + 24LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
        View = v9(v8, 0LL, &BHID_SFObject, &GUID_000214e6_0000_0000_c000_000000000046, &psfParent);
        HasPackageQueryCapability = View;
        if ( View >= 0 )
        {
          v10 = psfParent;
          EnumObjects = psfParent->lpVtbl->EnumObjects;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
          View = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))EnumObjects)(v10, 0LL, 64LL, &v28);
          HasPackageQueryCapability = View;
          if ( View >= 0 )
          {
            v12 = v28;
            if ( v28 )
            {
              while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v12 + 24LL))(
                         v12,
                         1LL,
                         &pidl) )
              {
                ppvItem = 0LL;
                pszPath = 0LL;
                v24 = 0LL;
                v25 = 0LL;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvItem);
                if ( SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0 )
                {
                  v13 = ppvItem;
                  v14 = *(int (__fastcall **)(void *, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)ppvItem + 136LL);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
                  v24 = -1LL;
                  v25 = -1LL;
                  if ( v14(v13, &PKEY_Link_TargetParsingPath, &pszPath) >= 0 )
                  {
                    if ( pszPath )
                    {
                      v19 = 0LL;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
                      FileNameW = (const unsigned __int16 *)PathFindFileNameW(pszPath);
                      if ( (int)Windows::Internal::Feedback::InternalFeedbackBroker::GetFeedbackItemFromExePath(
                                  v16,
                                  (const unsigned __int16 *)pszPath,
                                  FileNameW,
                                  &v19) >= 0
                        && v19 )
                      {
                        Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>::InsertAtInternal(
                          (__int64)v27,
                          0,
                          (__int64)v19,
                          1);
                      }
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
                    }
                  }
                }
                ILFree((LPITEMIDLIST)pidl);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvItem);
                v12 = v28;
              }
            }
            View = Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>::GetView(
                     v27,
                     a2);
            HasPackageQueryCapability = View;
            if ( View >= 0 )
            {
              HasPackageQueryCapability = 0;
              goto LABEL_28;
            }
            v6 = 199LL;
          }
          else
          {
            v6 = 165LL;
          }
        }
        else
        {
          v6 = 164LL;
        }
      }
      else
      {
        v6 = 163LL;
      }
      v5 = (unsigned int)View;
    }
    else
    {
      v5 = (unsigned int)HasPackageQueryCapability;
      v6 = 158LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)v5);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,0>>::InternalRelease((__int64 *)&v27);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)HasPackageQueryCapability;
}
