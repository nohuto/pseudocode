/*
 * XREFs of ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x180412F40
 * Callers:
 *     <none>
 * Callees:
 *     ImageList_Destroy @ 0x180014CA8 (ImageList_Destroy.c)
 *     Str_SetPtrW @ 0x18005A258 (Str_SetPtrW.c)
 *     SetWindowSubclass @ 0x18005C0E8 (SetWindowSubclass.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _alloca_probe @ 0x180134690 (_alloca_probe.c)
 *     ??0?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@1234@Upermission@01234@@Z @ 0x180411064 (--0-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foun.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x180411B48 (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180413310 (-InternalRelease@-$ComPtr@V-$AgileVector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING_.c)
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x180415570 (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegTreeOptions::InitTree(CRegTreeOptions *this, HWND a2, HKEY a3, const char *a4, PCSTR pszSrc)
{
  LPVOID v8; // rax
  __int64 v9; // rax
  struct _IMAGELIST *v10; // rax
  HUSKEY phNewUSKey; // [rsp+30h] [rbp-1078h] BYREF
  WCHAR pwszDst[2088]; // [rsp+40h] [rbp-1068h] BYREF

  if ( !a3 || !a4 )
    return 2147942487LL;
  if ( pszSrc )
  {
    SHAnsiToUnicode(pszSrc, pwszDst, 2084);
    Str_SetPtrW((LPWSTR *)this + 5, pwszDst);
  }
  *((_QWORD *)this + 4) = a2;
  SHSetWindowBits(a2, 4294967280LL, 256LL, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease((char *)this + 48);
  *((_QWORD *)this + 6) = 0LL;
  v8 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>((__int64)v8);
    if ( v9 )
      *((_QWORD *)this + 6) = v9;
  }
  SetWindowSubclass(*((HWND *)this + 4), CRegTreeOptions::s_TreeViewSubclassWndProc, 0LL, (DWORD_PTR)this);
  CRegTreeOptions::CreateStandardImageList(this);
  v10 = (struct _IMAGELIST *)SendMessageW(*((HWND *)this + 4), 0x1109u, 0LL, *((_QWORD *)this + 7));
  if ( v10 )
    ImageList_Destroy(v10);
  SetPropW(*((HWND *)this + 4), L"MSAAStateImageMapCount", (HANDLE)5);
  SetPropW(*((HWND *)this + 4), L"MSAAStateImageMapAddr", L",");
  if ( !SHRegOpenUSKeyA(a4, 8u, 0LL, &phNewUSKey, 0) )
  {
    CRegTreeOptions::_RegEnumTree(this, phNewUSKey, 0LL, (struct _TREEITEM *)0xFFFFFFFFFFFF0000LL);
    SHRegCloseUSKey(phNewUSKey);
  }
  return 0LL;
}
