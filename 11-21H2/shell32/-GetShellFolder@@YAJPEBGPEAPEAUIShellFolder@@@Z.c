/*
 * XREFs of ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x1803086F8
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x180308C04 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z @ 0x18030DDC4 (-_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z.c)
 *     ?_SniffPath@CProximityParams@@AEAAJPEBG@Z @ 0x18030DEEC (-_SniffPath@CProximityParams@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     SHParseDisplayName @ 0x1800A9A60 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     BindCtx_AddObjectParam_6 @ 0x1801683FC (BindCtx_AddObjectParam_6.c)
 *     ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z @ 0x1801FB9BC (-BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetShellFolder(PCWSTR pszName, struct IShellFolder **a2)
{
  struct IBindCtx *v4; // rcx
  int v5; // eax
  __int64 v6; // rdx
  CDummyUnknown *v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // rdx
  HRESULT v10; // eax
  __int64 v11; // rdx
  LPITEMIDLIST v12; // rcx
  IBindCtx *pbc; // [rsp+30h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0LL;
  pbc = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&pbc);
  v5 = BindCtx_AddSkipBindCtx(v4, &CLSID_CDBurnFolder, &pbc);
  v8 = v5;
  if ( v5 >= 0 )
  {
    v5 = BindCtx_AddObjectParam_6((__int64)pbc, v6, v7);
    v8 = v5;
    if ( v5 < 0 )
    {
      v9 = 103LL;
      goto LABEL_5;
    }
    ppidl = 0LL;
    v10 = SHParseDisplayName(pszName, pbc, &ppidl, 0, 0LL);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v10 = SHBindToObject(0LL, ppidl, pbc, &GUID_000214e6_0000_0000_c000_000000000046, (void **)a2);
      v8 = v10;
      if ( v10 >= 0 )
      {
        v8 = 0;
        goto LABEL_12;
      }
      v11 = 107LL;
    }
    else
    {
      v11 = 106LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\shell32\\autoplay.cpp",
      (const char *)(unsigned int)v10);
LABEL_12:
    v12 = ppidl;
    ppidl = 0LL;
    CoTaskMemFree(v12);
    goto LABEL_13;
  }
  v9 = 99LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"shell\\shell32\\autoplay.cpp",
    (const char *)(unsigned int)v5);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&pbc);
  return v8;
}
