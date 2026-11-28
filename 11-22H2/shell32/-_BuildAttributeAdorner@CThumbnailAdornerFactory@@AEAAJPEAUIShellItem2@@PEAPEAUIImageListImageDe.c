/*
 * XREFs of ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z @ 0x18057115C
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x1801D35D0 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z @ 0x1801D2E64 (-CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetStockIconInfo @ 0x1802BA0D0 (SHGetStockIconInfo.c)
 *     ?IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z @ 0x180570F38 (-IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z.c)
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
  int Instance; // ebx
  __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v15[4]; // [rsp+24h] [rbp-DCh] BYREF
  _BYTE v16[8]; // [rsp+28h] [rbp-D8h] BYREF
  SHSTOCKICONINFO psii; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v18[4]; // [rsp+250h] [rbp+150h] BYREF
  __int64 v19; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v18[1] = -1;
  v18[0] = 0x2000;
  v18[2] = 0x4000000;
  v18[3] = 179;
  *a3 = 0LL;
  PolicyInt = PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &v14);
  v6 = v14;
  v7 = v18;
  if ( PolicyInt < 0 )
    v6 = 0;
  v14 = v6;
  while ( 1 )
  {
    v8 = v7[1];
    if ( v8 != -1 )
      break;
    if ( !((unsigned int (__fastcall *)(struct IShellItem2 *, _QWORD, _BYTE *))a2->lpVtbl->GetAttributes)(a2, *v7, v15) )
    {
      if ( !EdpHelpers::IsEdpProtected((EdpHelpers *)a2, v9) )
      {
        v8 = SIID_PRINTERNET|0x80;
        break;
      }
      if ( v14 == 1 )
      {
        v8 = SIID_DRIVEHDDVD|SIID_RECYCLERFULL|SIID_PRINTER;
        break;
      }
    }
LABEL_11:
    v7 += 2;
    if ( v7 == (unsigned int *)&v19 )
      return 0LL;
  }
  if ( ((unsigned int (__fastcall *)(struct IShellItem2 *, _QWORD, _BYTE *))a2->lpVtbl->GetAttributes)(a2, *v7, v16) )
    goto LABEL_11;
  psii.cbSize = 544;
  memset_0(&psii.hIcon, 0, 0x218uLL);
  Instance = SHGetStockIconInfo(v8, 0x4000u, &psii);
  if ( Instance >= 0 )
  {
    Instance = CIconOverlayAdorner::CreateInstance(psii.iSysImageIndex, 0, v12, a3);
    if ( Instance >= 0 )
      return 0LL;
    v13 = 1153LL;
  }
  else
  {
    v13 = 1152LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"shell\\shell32\\adorner.cpp",
    (const char *)(unsigned int)Instance);
  return (unsigned int)Instance;
}
