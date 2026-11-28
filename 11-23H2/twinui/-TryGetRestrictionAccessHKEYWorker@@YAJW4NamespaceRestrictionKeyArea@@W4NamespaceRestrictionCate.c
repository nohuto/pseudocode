/*
 * XREFs of ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z @ 0x180303D74
 * Callers:
 *     ??R_lambda_4284350457cc6051d0165c00ae9303ae_@@QEBA@XZ @ 0x1800C10D4 (--R_lambda_4284350457cc6051d0165c00ae9303ae_@@QEBA@XZ.c)
 *     ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z @ 0x180303BA8 (-TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z.c)
 *     ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z @ 0x180333200 (-GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003CFFC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1801637E0 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?TryCheckAndOpenRestrictionKey@@YAJPEAUHKEY__@@W4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG3PEAPEAU1@@Z @ 0x180303A64 (-TryCheckAndOpenRestrictionKey@@YAJPEAUHKEY__@@W4NamespaceRestrictionKeyArea@@W4NamespaceRestric.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TryGetRestrictionAccessHKEYWorker(int a1, int a2, const WCHAR *a3, const WCHAR *a4, _QWORD *a5)
{
  HKEY v9; // rsi
  int v10; // ebx
  __int64 v11; // rdx
  _QWORD *v12; // rax
  HKEY v14; // [rsp+38h] [rbp-18h] BYREF
  char v15; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v9 = (HKEY)a5;
  *a5 = 0LL;
  a5 = 0LL;
  v14 = 0LL;
  v15 = 1;
  v10 = TryCheckAndOpenRestrictionKey(HKEY_LOCAL_MACHINE, a1, a2, a3, a4, (HKEY)&v14);
  if ( v15 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      (HKEY *)&a5,
      v14);
  if ( v10 >= 0 )
  {
    v12 = a5;
    if ( a5 )
      goto LABEL_13;
    if ( (unsigned int)(a1 + 1) <= 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        (HKEY *)&a5,
        0LL);
      v14 = 0LL;
      v15 = 1;
      v10 = TryCheckAndOpenRestrictionKey(HKEY_CURRENT_USER, a1, a2, a3, a4, (HKEY)&v14);
      if ( v15 )
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
          (HKEY *)&a5,
          v14);
      if ( v10 < 0 )
      {
        v11 = 225LL;
        goto LABEL_11;
      }
      v12 = a5;
      if ( a5 )
      {
LABEL_13:
        a5 = 0LL;
        *(_QWORD *)v9 = v12;
      }
    }
    v10 = 0;
    goto LABEL_15;
  }
  v11 = 211LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)v10);
LABEL_15:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&a5);
  return (unsigned int)v10;
}
