/*
 * XREFs of ?GetAggregatedImageTypes@@YAJPEAUIShellItemArray@@PEAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z @ 0x18048DB94
 * Callers:
 *     ?MountThreadProc@@YAKPEAX@Z @ 0x18048EF80 (-MountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x18048E33C (-GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetAggregatedImageTypes(struct IShellItemArray *a1, enum DISC_IMAGE_TYPE_FLAGS *a2)
{
  int v4; // edi
  unsigned int v5; // ebx
  unsigned int v7; // [rsp+20h] [rbp-38h] BYREF
  struct IShellItem *v8; // [rsp+28h] [rbp-30h] BYREF

  *(_DWORD *)a2 = 0;
  v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a1->lpVtbl->GetCount)(a1, &v7);
  if ( v4 >= 0 )
  {
    v5 = 0;
    do
    {
      if ( v5 >= v7 )
        break;
      v8 = 0LL;
      v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a1->lpVtbl->GetItemAt)(
             a1,
             v5,
             &v8);
      if ( v4 >= 0 )
        GetTypeFromItem(v8, a2);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v8);
      ++v5;
    }
    while ( v4 >= 0 );
  }
  return (unsigned int)v4;
}
