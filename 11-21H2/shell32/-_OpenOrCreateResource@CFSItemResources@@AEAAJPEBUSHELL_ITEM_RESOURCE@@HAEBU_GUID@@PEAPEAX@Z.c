/*
 * XREFs of ?_OpenOrCreateResource@CFSItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@HAEBU_GUID@@PEAPEAX@Z @ 0x1804CC93C
 * Callers:
 *     ?CreateResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C4520 (-CreateResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?OpenResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C6CE0 (-OpenResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSItemResources::_OpenOrCreateResource(
        CFSItemResources *this,
        const struct SHELL_ITEM_RESOURCE *a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  __int128 **v5; // rbx
  __int64 v6; // rax

  v5 = &off_180649DE0;
  *a5 = 0LL;
  while ( 1 )
  {
    v6 = *(_QWORD *)&a2->guidType.Data1 - *(_QWORD *)*v5;
    if ( *(_QWORD *)&a2->guidType.Data1 == *(_QWORD *)*v5 )
      v6 = *(_QWORD *)a2->guidType.Data4 - *((_QWORD *)*v5 + 1);
    if ( !v6 )
      break;
    v5 += 3;
    if ( v5 == (__int128 **)&CFSItemResourcesEnum::`vftable' )
      return 2147942487LL;
  }
  return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, WCHAR *, int, _DWORD, const struct _GUID *, void **))v5[2])(
           *((_QWORD *)this + 14),
           *((_QWORD *)this + 4),
           *((_QWORD *)this + 15),
           a2->szName,
           a3,
           *((_DWORD *)this + 13),
           a4,
           a5);
}
