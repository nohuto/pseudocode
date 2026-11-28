/*
 * XREFs of ?_OverrideSortOrder@CLocalMetadataResultsTask@@AEAAJPEAUIObjectCollection@@PEAPEAU2@@Z @ 0x18058C750
 * Callers:
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z @ 0x18058C318 (-_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18000ECF4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180032108 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18003BBF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CLocalMetadataResultsTask::_OverrideSortOrder(
        CLocalMetadataResultsTask *this,
        struct IObjectCollection *a2,
        struct IObjectCollection **a3)
{
  unsigned int v6; // edi
  int v7; // ebx
  unsigned int v8; // r14d
  unsigned int v9; // r15d
  HRESULT (__stdcall *GetAt)(IObjectCollection *, UINT, const IID *const, void **); // rbx
  void *v11; // rbx
  __int64 (__fastcall *v12)(void *, LPCWCH *); // rdi
  __int64 v13; // r9
  int cchCount2; // r9d
  LPCWCH lpString2; // r10
  const struct _GUID *v16; // rdx
  __int64 v17; // rcx
  HRESULT (__stdcall *v18)(IObjectCollection *, UINT, const IID *const, void **); // rbx
  unsigned int v19; // eax
  HRESULT (__stdcall *v20)(IObjectCollection *, UINT, const IID *const, void **); // rbx
  void *v22; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v23; // [rsp+58h] [rbp-11h] BYREF
  __int64 v24; // [rsp+60h] [rbp-9h] BYREF
  __int64 v25; // [rsp+68h] [rbp-1h] BYREF
  LPCWCH lpString1; // [rsp+70h] [rbp+7h] BYREF
  int cchCount1[2]; // [rsp+78h] [rbp+Fh]
  __int64 v28; // [rsp+80h] [rbp+17h]

  v6 = 0;
  *a3 = 0LL;
  v7 = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v23);
  v8 = -1;
  v9 = 0;
  if ( v7 >= 0 )
  {
    while ( v9 < v23 )
    {
      if ( v8 == -1 )
      {
        v22 = 0LL;
        GetAt = a2->lpVtbl->GetAt;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
        v7 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, void **))GetAt)(
               a2,
               v9,
               &GUID_bcc6d6e8_7c46_47bd_90fe_ef28b703d1b4,
               &v22);
        if ( v7 >= 0 )
        {
          lpString1 = 0LL;
          *(_QWORD *)cchCount1 = 0LL;
          v28 = 0LL;
          v11 = v22;
          v12 = *(__int64 (__fastcall **)(void *, LPCWCH *))(*(_QWORD *)v22 + 24LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
          *(_QWORD *)cchCount1 = -1LL;
          v28 = -1LL;
          v7 = v12(v11, &lpString1);
          v6 = 0;
          if ( v7 >= 0 )
          {
            v13 = -1LL;
            do
              ++v13;
            while ( *(_WORD *)(**((_QWORD **)this + 10) + 2 * v13) );
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString1);
            if ( CompareStringEx(
                   *((LPCWSTR *)this + 15),
                   0x20010u,
                   lpString1,
                   cchCount1[0],
                   lpString2,
                   cchCount2,
                   0LL,
                   0LL,
                   0LL) == 2 )
              v8 = v9;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
        ++v9;
        if ( v7 >= 0 )
          continue;
      }
      if ( v7 < 0 )
        return (unsigned int)v7;
      break;
    }
    if ( v8 == -1 )
    {
      *a3 = a2;
      ((void (__fastcall *)(struct IObjectCollection *))a2->lpVtbl->AddRef)(a2);
    }
    else
    {
      v22 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v22);
      v7 = CEnumerableObjectCollection::CreateInstance(v17, v16, &v22);
      if ( v7 >= 0 )
      {
        v25 = 0LL;
        v18 = a2->lpVtbl->GetAt;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
        v7 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))v18)(
               a2,
               v8,
               &GUID_bcc6d6e8_7c46_47bd_90fe_ef28b703d1b4,
               &v25);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v22 + 40LL))(v22, v25);
          v19 = v23;
          if ( v23 )
          {
            while ( v7 >= 0 )
            {
              if ( v6 != v8 )
              {
                v24 = 0LL;
                v20 = a2->lpVtbl->GetAt;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
                v7 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))v20)(
                       a2,
                       v6,
                       &GUID_bcc6d6e8_7c46_47bd_90fe_ef28b703d1b4,
                       &v24);
                if ( v7 >= 0 )
                  v7 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v22 + 40LL))(v22, v24);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
                v19 = v23;
              }
              if ( ++v6 >= v19 )
                goto LABEL_23;
            }
          }
          else
          {
LABEL_23:
            if ( v7 >= 0 )
            {
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v22);
              *a3 = (struct IObjectCollection *)v22;
              v7 = 0;
            }
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v22);
    }
  }
  return (unsigned int)v7;
}
