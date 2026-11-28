/*
 * XREFs of ?AddPages@CBitBucket@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18040C490
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x1800B9D10 (SHRestricted.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z @ 0x18059AEC8 (-CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z.c)
 *     DestroyPropertySheetPage @ 0x18068C1F4 (DestroyPropertySheetPage.c)
 */

__int64 __fastcall CBitBucket::AddPages(
        CBitBucket *this,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  struct IRecycleBinManager *v3; // rbx
  int v6; // ebx
  HPROPSHEETPAGE v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = (struct IRecycleBinManager *)*((_QWORD *)this + 15);
  if ( SHRestricted(REST_BITBUCKNOPROP) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v6 = CreateBBGlobalPage(v3, &v8);
    if ( v6 >= 0 && !a2(v8, a3) )
    {
      DestroyPropertySheetPage(v8);
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v6;
}
