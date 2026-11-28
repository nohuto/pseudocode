/*
 * XREFs of ?_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBGPEAPEAUIAssocHandler@@@Z @ 0x18026C504
 * Callers:
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18026E158 (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x1802660D4 (-GetItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CDefa.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_FindAssocHandlerByExe(
        CImmersiveOpenWithUI *this,
        struct DirectUI::Element *a2,
        const WCHAR *a3,
        struct IAssocHandler **a4)
{
  unsigned int v6; // esi
  __int64 *v7; // r14
  __int64 v8; // rdi
  int (__fastcall *v9)(__int64, LPCWSTR *); // rbx
  const WCHAR *FileNameW; // rbx
  const WCHAR *v11; // rax
  LPCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 *v16; // [rsp+80h] [rbp+30h] BYREF
  struct DirectUI::Element *v17; // [rsp+88h] [rbp+38h] BYREF

  v17 = a2;
  *a4 = 0LL;
  v6 = -2147024809;
  if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
              (__int64)this + 424,
              (__int64)&v17,
              &v16) >= 0 )
  {
    pszPath = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v7 = v16;
    v8 = *v16;
    v9 = *(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)*v16 + 24LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v14 = -1LL;
    v15 = -1LL;
    if ( v9(v8, &pszPath) >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      v11 = PathFindFileNameW(a3);
      if ( CompareStringOrdinal(v11, -1, FileNameW, -1, 1) == 2 )
      {
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v7);
        v6 = 0;
        *a4 = (struct IAssocHandler *)*v7;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
  return v6;
}
