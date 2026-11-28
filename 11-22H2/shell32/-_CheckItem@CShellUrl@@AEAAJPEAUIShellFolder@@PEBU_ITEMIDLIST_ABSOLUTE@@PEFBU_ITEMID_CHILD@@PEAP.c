/*
 * XREFs of ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x18042DFB4
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18042EE24 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x180023050 (DisplayNameOfW.c)
 *     ILCombine @ 0x1800C75F0 (ILCombine.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GB18030_FE_Navigation@@@details@wil@@QEAA_NXZ @ 0x18011E5AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GB18030_FE_Navigation@@.c)
 *     _alloca_probe @ 0x180168B50 (_alloca_probe.c)
 *     PathIsExeStub @ 0x1801A5750 (PathIsExeStub.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1801C0742 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?PathFindExtensionW@@YAPEAGPEAG@Z @ 0x180246760 (-PathFindExtensionW@@YAPEAGPEAG@Z.c)
 */

__int64 __fastcall CShellUrl::_CheckItem(
        CShellUrl *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5,
        LPCWSTR lpString,
        const unsigned __int16 **a7,
        unsigned int a8)
{
  unsigned int CanContinue; // r13d
  signed __int64 v11; // rbx
  int v12; // r12d
  unsigned int v13; // r14d
  WCHAR v14; // cx
  signed __int64 v15; // r14
  WCHAR v16; // cx
  WCHAR String; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v21; // [rsp+52h] [rbp-AEh]
  __int16 v22; // [rsp+54h] [rbp-ACh]

  *a5 = 0LL;
  *a7 = 0LL;
  CanContinue = CShellUrl::_CanContinue(this);
  if ( (CanContinue & 0x80000000) != 0 )
    return CanContinue;
  CanContinue = -2147467259;
  if ( DisplayNameOfW((__int64)a2, a4, a8, &String, 0x824u) < 0 )
    return CanContinue;
  v11 = (unsigned int)lstrlenW(&String);
  v12 = 0;
  v13 = lstrlenW(lpString);
  if ( !(_DWORD)v11 )
    return CanContinue;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_GB18030_FE_Navigation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_GB18030_FE_Navigation>::GetImpl'::`2'::impl) )
  {
    if ( v13 >= (unsigned int)v11 && !StrCmpNIW(&String, lpString, v11) )
    {
      if ( v13 == (_DWORD)v11 )
        goto LABEL_36;
      v16 = lpString[v11];
      if ( v16 == 47 || v16 == 92 || (_DWORD)v11 == 3 && v21 == 58 && v22 == 92 )
        goto LABEL_36;
    }
    v11 = PathFindExtensionW(&String) - &String;
    if ( PathIsExeStub(&String)
      && ((a8 & 1) == 0 || (a8 & 0x8000) != 0)
      && lstrlenW(lpString) >= (int)v11
      && (lpString[(int)v11] & 0xFFDF) == 0
      && !StrCmpNIW(&String, lpString, v11) )
    {
      goto LABEL_36;
    }
    return CanContinue;
  }
  if ( v13 >= (unsigned int)v11 && CompareStringOrdinal(&String, v11, lpString, v11, 1) == 2 )
  {
    if ( v13 == (_DWORD)v11 )
      goto LABEL_19;
    v14 = lpString[v11];
    if ( v14 == 47 || v14 == 92 || (_DWORD)v11 == 3 && v21 == 58 && v22 == 92 )
      goto LABEL_19;
  }
  v15 = PathFindExtensionW(&String) - &String;
  if ( PathIsExeStub(&String)
    && (a8 & 0x8001) != 1
    && lstrlenW(lpString) >= (int)v15
    && (lpString[(int)v15] & 0xFFDF) == 0
    && CompareStringOrdinal(&String, v15, lpString, v15, 1) == 2 )
  {
    LODWORD(v11) = v15;
LABEL_19:
    v12 = 1;
  }
  if ( v12 )
  {
LABEL_36:
    CanContinue = 0;
    *a7 = &lpString[(unsigned int)v11];
    *a5 = (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(a3, a4);
  }
  return CanContinue;
}
