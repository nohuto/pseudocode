/*
 * XREFs of ?LoadFonts@BadgeWindow@@AEAAJI@Z @ 0x1802221B4
 * Callers:
 *     ?SetPosition@BadgeWindow@@UEAAJAEBUBadgePosition@@@Z @ 0x180223110 (-SetPosition@BadgeWindow@@UEAAJAEBUBadgePosition@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180221740 (--1-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integral.c)
 *     ?LoadFontIndirectFromResource@FontHelpers@@YA_NAEAUtagLOGFONTW@@IIIIW4FontSizeType@1@@Z @ 0x180222098 (-LoadFontIndirectFromResource@FontHelpers@@YA_NAEAUtagLOGFONTW@@IIIIW4FontSizeType@1@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHFONT__@@@Z @ 0x180223494 (-reset@-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$inte.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x180223654 (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject.c)
 */

__int64 __fastcall BadgeWindow::LoadFonts(BadgeWindow *this, int a2)
{
  HFONT v4; // rax
  __int64 v5; // rdx
  WCHAR *lfFaceName; // rcx
  WCHAR v7; // ax
  WCHAR *v8; // rax
  unsigned int v9; // ebx
  HFONT v10; // rax
  void *v12[2]; // [rsp+30h] [rbp-D0h] BYREF
  LOGFONTW v13; // [rsp+40h] [rbp-C0h] BYREF
  LOGFONTW lf; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+28h]

  memset_0(&lf, 0, sizeof(lf));
  if ( FontHelpers::LoadFontIndirectFromResource((__int64)&lf, a2) )
  {
    v12[0] = 0LL;
    v4 = CreateFontIndirectW(&lf);
    wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>::reset(
      v12,
      v4);
    if ( v12[0] )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>>::swap(
        (char *)this + 136,
        v12);
      memset_0(&v13, 0, sizeof(v13));
      v5 = 32LL;
      lfFaceName = lf.lfFaceName;
      lf = v13;
      do
      {
        if ( v5 == -2147483614 )
          break;
        v7 = *(WCHAR *)((char *)lfFaceName + (char *)L"Bitlocker MDL2 Assets" - (char *)lf.lfFaceName);
        if ( !v7 )
          break;
        *lfFaceName++ = v7;
        --v5;
      }
      while ( v5 );
      v8 = lfFaceName - 1;
      if ( v5 )
        v8 = lfFaceName;
      *v8 = 0;
      v9 = v5 == 0 ? 0x8007007A : 0;
      if ( !v5 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x192,
          (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
          (const char *)v9);
LABEL_13:
        wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>(v12);
        return v9;
      }
      lf.lfWeight = 400;
      lf.lfHeight = -17 * a2 / 100;
      v10 = CreateFontIndirectW(&lf);
      wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>::reset(
        v12,
        v10);
      if ( v12[0] )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>>::swap(
          (char *)this + 144,
          v12);
        v9 = 0;
        goto LABEL_13;
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>(v12);
  }
  return 2147500037LL;
}
