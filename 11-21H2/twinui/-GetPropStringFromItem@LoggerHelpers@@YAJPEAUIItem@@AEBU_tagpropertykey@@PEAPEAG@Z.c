/*
 * XREFs of ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1801B9938
 * Callers:
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z @ 0x1801B99D8 (-GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801B9AAC (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x1801B9E54 (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall LoggerHelpers::GetPropStringFromItem(
        LoggerHelpers *this,
        struct IItem *a2,
        PWSTR *a3,
        unsigned __int16 **a4)
{
  __int64 v5; // rax
  HRESULT v6; // ebx
  PROPVARIANT propvar; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF

  *a3 = 0LL;
  v5 = *(_QWORD *)this;
  propvar.vt = 0;
  v6 = (*(__int64 (__fastcall **)(LoggerHelpers *, __int64, struct IItem *, PROPVARIANT *, __int64 *))(v5 + 24))(
         this,
         1LL,
         a2,
         &propvar,
         &v9);
  if ( v6 >= 0 )
  {
    *a3 = 0LL;
    if ( propvar.vt )
      v6 = PropVariantToStringAlloc(&propvar, a3);
    else
      v6 = -2147023728;
  }
  PropVariantClear(&propvar);
  return (unsigned int)v6;
}
