/*
 * XREFs of ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z @ 0x180004C7C
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180004F60 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetStockIconInfo @ 0x1800FA2C0 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z @ 0x18017464C (-CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z @ 0x1804D79E8 (-IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z.c)
 */

__int64 __fastcall CThumbnailAdornerFactory::_BuildAttributeAdorner(
        CThumbnailAdornerFactory *this,
        struct IShellItem2 *a2,
        struct IImageListImageDecorator **a3)
{
  int PolicyInt; // eax
  int v6; // ecx
  unsigned int *v7; // rbx
  SHSTOCKICONID v8; // edi
  struct IShellItem2 *v9; // rdx
  HRESULT v11; // eax
  __int64 v12; // r8
  int Instance; // ebx
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v16[4]; // [rsp+24h] [rbp-DCh] BYREF
  _BYTE v17[8]; // [rsp+28h] [rbp-D8h] BYREF
  SHSTOCKICONINFO psii; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v19[4]; // [rsp+250h] [rbp+150h] BYREF
  __int64 v20; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v19[1] = -1;
  v19[0] = 0x2000;
  v19[2] = 0x4000000;
  v19[3] = 179;
  *a3 = 0LL;
  PolicyInt = PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &v15);
  v6 = v15;
  v7 = v19;
  if ( PolicyInt < 0 )
    v6 = 0;
  v15 = v6;
  while ( 1 )
  {
    v8 = v7[1];
    if ( v8 != -1 )
      break;
    if ( !((unsigned int (__fastcall *)(struct IShellItem2 *, _QWORD, _BYTE *))a2->lpVtbl->GetAttributes)(a2, *v7, v16) )
    {
      if ( EdpHelpers::IsEdpProtected((EdpHelpers *)a2, v9) )
      {
        if ( v15 != 1 )
          goto LABEL_6;
        v8 = SIID_DRIVEHDDVD|SIID_RECYCLERFULL|SIID_PRINTER;
      }
      else
      {
        v8 = SIID_PRINTERNET|0x80;
      }
      break;
    }
LABEL_6:
    v7 += 2;
    if ( v7 == (unsigned int *)&v20 )
      return 0LL;
  }
  if ( ((unsigned int (__fastcall *)(struct IShellItem2 *, _QWORD, _BYTE *))a2->lpVtbl->GetAttributes)(a2, *v7, v17) )
    goto LABEL_6;
  psii.cbSize = 544;
  memset_0(&psii.hIcon, 0, 0x218uLL);
  v11 = SHGetStockIconInfo(v8, 0x4000u, &psii);
  Instance = v11;
  if ( v11 >= 0 )
  {
    Instance = CIconOverlayAdorner::CreateInstance((unsigned int)psii.iSysImageIndex, 0LL, v12, a3);
    if ( Instance >= 0 )
      return 0LL;
    v14 = 1153LL;
  }
  else
  {
    v14 = 1152LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\shell32\\adorner.cpp",
    (const char *)(unsigned int)Instance,
    v15);
  return (unsigned int)Instance;
}
