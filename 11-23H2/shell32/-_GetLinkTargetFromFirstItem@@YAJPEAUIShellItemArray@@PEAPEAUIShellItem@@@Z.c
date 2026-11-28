/*
 * XREFs of ?_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x18031198C
 * Callers:
 *     ?GetPackageFullName@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180111620 (-GetPackageFullName@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z @ 0x1801A97F0 (-GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1801A9A20 (-GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetTitle@COpenWithGalleryButton@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18030C500 (-GetTitle@COpenWithGalleryButton@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?_GetSelectedItem@@YAJPEAUIUnknown@@PEAPEAUIShellItem@@@Z @ 0x180311F48 (-_GetSelectedItem@@YAJPEAUIUnknown@@PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180061500 (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetLinkTargetFromFirstItem(struct IShellItemArray *a1, struct IShellItem **a2)
{
  int v3; // ebx
  int v4; // eax
  struct IShellItem *v5; // rax
  struct IShellItem *v7; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v8[8]; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  if ( a1 )
  {
    v7 = 0LL;
    v3 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a1->lpVtbl->GetItemAt)(
           a1,
           0LL,
           &v7);
    if ( v3 >= 0 )
    {
      v4 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))v7->lpVtbl->GetAttributes)(
             v7,
             1073807360LL,
             v8);
      v3 = v4;
      if ( v4 )
      {
        if ( v4 == 1 )
        {
          v5 = v7;
          v7 = 0LL;
          *a2 = v5;
          v3 = 0;
        }
      }
      else
      {
        v3 = SHGetTargetItem(v7, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v7);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v3;
}
