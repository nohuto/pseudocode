/*
 * XREFs of ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z
 * Callers:
 *     ?_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z
 *     ?_SniffPath@CProximityParams@@AEAAJPEBG@Z
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     BindCtx_AddObjectParam_7
 *     SHBindToObject
 *     SHParseDisplayName
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetShellFolder(PCWSTR pszName, struct IShellFolder **ppv)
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
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-20h] BYREF
  IBindCtx *pbc; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *ppv = 0LL;
  pbc = 0LL;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&pbc);
  v5 = BindCtx_AddSkipBindCtx(v4, &CLSID_CDBurnFolder, &pbc);
  v8 = v5;
  if ( v5 < 0 )
  {
    v9 = 100LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\shell32\\autoplay.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_12;
  }
  v5 = BindCtx_AddObjectParam_7((__int64)pbc, v6, v7);
  v8 = v5;
  if ( v5 < 0 )
  {
    v9 = 104LL;
    goto LABEL_5;
  }
  ppidl = 0LL;
  v10 = SHParseDisplayName(pszName, pbc, &ppidl, 0, 0LL);
  v8 = v10;
  if ( v10 >= 0 )
  {
    v10 = SHBindToObject(0LL, ppidl, pbc, &GUID_000214e6_0000_0000_c000_000000000046, (void **)ppv);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v12 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v12);
      v8 = 0;
      goto LABEL_12;
    }
    v11 = 108LL;
  }
  else
  {
    v11 = 107LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"shell\\shell32\\autoplay.cpp",
    (const char *)(unsigned int)v10);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
LABEL_12:
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&pbc);
  return v8;
}
