/*
 * XREFs of ?_OpenOrCreateResource@CFSItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@HAEBU_GUID@@PEAPEAX@Z @ 0x180552CE0
 * Callers:
 *     ?CreateResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x180549E60 (-CreateResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?OpenResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x18054CBF0 (-OpenResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSItemResources::_OpenOrCreateResource(
        CFSItemResources *this,
        const struct SHELL_ITEM_RESOURCE *a2,
        __int64 a3,
        const struct _GUID *a4,
        void **a5)
{
  GUID **v5; // rbx
  const struct SHELL_ITEM_RESOURCE *v8; // r9
  int v9; // r8d

  v5 = &off_1806FCC50;
  v8 = a2;
  *a5 = 0LL;
  while ( !IsEqualGUID(&v8->guidType, *v5) )
  {
    v5 += 3;
    if ( v5 == (GUID **)&CFSItemResourcesEnum::`vftable' )
      return 2147942487LL;
  }
  return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, WCHAR *, int, _DWORD, const struct _GUID *, void **))v5[2])(
           *((_QWORD *)this + 14),
           *((_QWORD *)this + 4),
           *((_QWORD *)this + 15),
           v8->szName,
           v9,
           *((_DWORD *)this + 13),
           a4,
           a5);
}
