/*
 * XREFs of ?_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBGPEAPEAUIAssocHandler@@@Z
 * Callers:
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?IsSearchWebTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z
 *     ?IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CImmersiveOpenWithUI::_FindAssocHandlerByExe(
        CImmersiveOpenWithUI *this,
        struct DirectUI::Element *a2,
        const unsigned __int16 *a3,
        struct IAssocHandler **a4)
{
  unsigned int v8; // esi
  __int64 *v9; // r14
  __int64 v10; // rdi
  int (__fastcall *v11)(__int64, LPCWSTR *); // rbx
  const WCHAR *FileNameW; // rbx
  const WCHAR *v13; // rax
  LPCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h]
  __int64 v17; // [rsp+40h] [rbp-10h]
  struct DirectUI::Element *v18; // [rsp+88h] [rbp+38h] BYREF
  __int64 *v19; // [rsp+98h] [rbp+48h] BYREF

  v18 = a2;
  *a4 = 0LL;
  v8 = -2147024809;
  if ( !CImmersiveOpenWithUI::IsStoreTile(a2)
    && !CImmersiveOpenWithUI::IsSearchWebTile(a2)
    && (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
              (__int64)this + 432,
              (unsigned __int8 *)&v18,
              &v19) >= 0 )
  {
    pszPath = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v9 = v19;
    v10 = *v19;
    v11 = *(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)*v19 + 24LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v16 = -1LL;
    v17 = -1LL;
    if ( v11(v10, &pszPath) >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      v13 = PathFindFileNameW(a3);
      if ( CompareStringOrdinal(v13, -1, FileNameW, -1, 1) == 2 )
      {
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v9);
        v8 = 0;
        *a4 = (struct IAssocHandler *)*v9;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
  return v8;
}
