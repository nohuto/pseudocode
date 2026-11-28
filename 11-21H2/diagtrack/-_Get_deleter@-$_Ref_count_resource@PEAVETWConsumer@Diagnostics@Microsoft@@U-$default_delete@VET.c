/*
 * XREFs of ?_Get_deleter@?$_Ref_count_resource@PEAVETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@@std@@UEBAPEAXAEBVtype_info@@@Z @ 0x18026E3E0
 * Callers:
 *     <none>
 * Callees:
 *     ??8type_info@@QEBA_NAEBV0@@Z @ 0x18023D1E0 (--8type_info@@QEBA_NAEBV0@@Z.c)
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::ETWConsumer *,std::default_delete<Microsoft::Diagnostics::ETWConsumer>>::_Get_deleter(
        __int64 a1,
        __int64 a2)
{
  if ( type_info::operator==(
         a2,
         (__int64)&std::default_delete<Microsoft::Diagnostics::ETWConsumer> `RTTI Type Descriptor') )
  {
    return a1 + 16;
  }
  else
  {
    return 0LL;
  }
}
