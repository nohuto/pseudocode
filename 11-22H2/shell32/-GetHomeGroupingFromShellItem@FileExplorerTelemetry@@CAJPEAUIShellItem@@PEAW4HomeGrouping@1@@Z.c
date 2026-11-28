/*
 * XREFs of ?GetHomeGroupingFromShellItem@FileExplorerTelemetry@@CAJPEAUIShellItem@@PEAW4HomeGrouping@1@@Z @ 0x18036DBD0
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@H@Z @ 0x180368618 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x180079598 (--1-$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x180246630 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CPropVariant@@QEAA@XZ @ 0x18027F140 (--1CPropVariant@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FileExplorerTelemetry::GetHomeGroupingFromShellItem(
        struct IShellItem *a1,
        enum FileExplorerTelemetry::HomeGrouping *a2)
{
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, GUID *, __int64 *); // rdi
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *(_DWORD *)a2 = 0;
  v12 = 0LL;
  QueryInterface = a1->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v12);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x825,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\FileExplorerTelemetry.h",
      (const char *)(unsigned int)v5);
    goto LABEL_18;
  }
  v11 = 0LL;
  v7 = v12;
  v8 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v12 + 64LL);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v11);
  v9 = v8(v7, 8LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v11);
  v6 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x828,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\FileExplorerTelemetry.h",
      (const char *)(unsigned int)v9);
LABEL_5:
    Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>(&v11);
    goto LABEL_18;
  }
  pvar.vt = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, GUID *, PROPVARIANT *))(*(_QWORD *)v11 + 40LL))(
         v11,
         &PKEY_Home_Grouping,
         &pvar);
  if ( v6 < 0 )
  {
    CPropVariant::~CPropVariant(&pvar);
    goto LABEL_5;
  }
  if ( pvar.vt )
  {
    switch ( pvar.lVal )
    {
      case 1:
        *(_DWORD *)a2 = 1;
        break;
      case 3:
        *(_DWORD *)a2 = 2;
        break;
      case 4:
        *(_DWORD *)a2 = 3;
        break;
      case 5:
        *(_DWORD *)a2 = 4;
        break;
    }
  }
  CPropVariant::~CPropVariant(&pvar);
  Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>(&v11);
  v6 = 0;
LABEL_18:
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v12);
  return (unsigned int)v6;
}
