/*
 * XREFs of IPropertyStore_GetBool @ 0x18059E888
 * Callers:
 *     ?_OpenFirstItem@CSummaryPage@@AEAAJXZ @ 0x1803A615C (-_OpenFirstItem@CSummaryPage@@AEAAJXZ.c)
 *     GetSearchOnlyPropFromLibrary @ 0x1805817C4 (GetSearchOnlyPropFromLibrary.c)
 *     IsDefaultPublicSaveLocation @ 0x180581A04 (IsDefaultPublicSaveLocation.c)
 *     IsDefaultSaveLocation @ 0x180581A9C (IsDefaultSaveLocation.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IPropertyStore_GetBool(__int64 *a1, __int64 a2, BOOL *a3)
{
  __int64 v3; // rax
  HRESULT v5; // ebx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF
  BOOL pfRet; // [rsp+50h] [rbp+8h] BYREF

  v3 = *a1;
  pfRet = 0;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, PROPVARIANT *))(v3 + 40))(a1, a2, &propvarIn);
  if ( v5 >= 0 )
  {
    if ( propvarIn.vt )
      v5 = PropVariantToBoolean(&propvarIn, &pfRet);
    else
      v5 = -2147023728;
    PropVariantClear(&propvarIn);
  }
  *a3 = pfRet;
  return (unsigned int)v5;
}
