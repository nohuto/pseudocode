/*
 * XREFs of ?GetListViewFlagsFromPropertyDescription@@YAXPEAUIPropertyDescription@@HPEAH@Z @ 0x1803B1298
 * Callers:
 *     ?GetDetailsOfFromPropertyDescription@@YAJPEAUIPropertyDescription@@PEAU_SHELLDETAILS@@@Z @ 0x1803B0E08 (-GetDetailsOfFromPropertyDescription@@YAJPEAUIPropertyDescription@@PEAU_SHELLDETAILS@@@Z.c)
 *     ?_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z @ 0x1804AF994 (-_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall GetListViewFlagsFromPropertyDescription(struct IPropertyDescription *a1, int a2, int *a3)
{
  int v5; // ecx
  int v6; // edx
  int v7; // ecx
  int v8; // edx
  int v9; // eax
  int v10; // [rsp+20h] [rbp-18h] BYREF

  ((void (__fastcall *)(struct IPropertyDescription *, int *))a1->lpVtbl->GetViewFlags)(a1, &v10);
  v5 = 1;
  if ( (v10 & 2) == 0 )
    v5 = 2 * (v10 & 1);
  v6 = v5 | 0x100000;
  if ( (v10 & 4) == 0 )
    v6 = v5;
  v7 = v6 | 0x200000;
  if ( (v10 & 8) == 0 )
    v7 = v6;
  v8 = v7 | 0x800000;
  if ( (v10 & 0x200) == 0 )
    v8 = v7;
  v9 = v8 | 0x400000;
  if ( (v10 & 0x1000) == 0 )
    v9 = v8;
  *a3 = a2 & v9;
}
