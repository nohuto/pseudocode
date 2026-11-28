/*
 * XREFs of ?_Get_deleter@?$_Ref_count_resource@PEAVSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@UEBAPEAXAEBVtype_info@@@Z @ 0x18023E420
 * Callers:
 *     <none>
 * Callees:
 *     ??8type_info@@QEBA_NAEBV0@@Z @ 0x18023D1E0 (--8type_info@@QEBA_NAEBV0@@Z.c)
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::SnapFileBackedTraceActionDef *,std::default_delete<Microsoft::Diagnostics::SnapFileBackedTraceActionDef>>::_Get_deleter(
        __int64 a1,
        __int64 a2)
{
  if ( type_info::operator==(
         a2,
         (__int64)&std::default_delete<Microsoft::Diagnostics::SnapFileBackedTraceActionDef> `RTTI Type Descriptor') )
  {
    return a1 + 16;
  }
  else
  {
    return 0LL;
  }
}
