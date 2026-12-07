/*
 * XREFs of ??R_lambda_4284350457cc6051d0165c00ae9303ae_@@QEBA@XZ
 * Callers:
 *     ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_4284350457cc6051d0165c00ae9303ae_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  int RestrictionAccessHKEYWorker; // edi
  __int64 v5; // r8
  int v7; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  int v9[2]; // [rsp+38h] [rbp-20h] BYREF
  char v10; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)v9 = 0LL;
  v10 = 1;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(
                                  1,
                                  **(_DWORD **)a1,
                                  a3,
                                  **(const WCHAR ***)(a1 + 8),
                                  (HKEY *)v9);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((__int64)&v8);
  if ( RestrictionAccessHKEYWorker >= 0 )
  {
    if ( **(_QWORD **)(a1 + 16)
      && (v8 = *(_QWORD *)(a1 + 24),
          *(_QWORD *)v9 = 0LL,
          v10 = 1,
          v7 = TryGetRestrictionAccessHKEYWorker(2, **(_DWORD **)a1, v5, **(const WCHAR ***)(a1 + 8), (HKEY *)v9),
          wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((__int64)&v8),
          v7 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        266LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v7);
      return (unsigned int)v7;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      256LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)RestrictionAccessHKEYWorker);
    return (unsigned int)RestrictionAccessHKEYWorker;
  }
}
