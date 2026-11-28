/*
 * XREFs of ?_Get_deleter@?$_Ref_count_resource@PEAVStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@std@@UEBAPEAXAEBVtype_info@@@Z @ 0x180247340
 * Callers:
 *     <none>
 * Callees:
 *     ??8type_info@@QEBA_NAEBV0@@Z @ 0x180245EA8 (--8type_info@@QEBA_NAEBV0@@Z.c)
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef *,std::default_delete<Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef>>::_Get_deleter(
        __int64 a1,
        __int64 a2)
{
  if ( type_info::operator==(
         a2,
         (__int64)&std::default_delete<Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef> `RTTI Type Descriptor') )
  {
    return a1 + 16;
  }
  else
  {
    return 0LL;
  }
}
