/*
 * XREFs of ??$_Cleanup@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@3@I@Z @ 0x1801DDFE0
 * Callers:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00@123@IPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@3@PEAI@Z @ 0x1801DE030 (--$_IteratorGetMany@U-$IIterator_impl@PEAUIContactActionControlItem@Internal@Contacts@Applicatio.c)
 *     ??$_VectorGetMany@U?$IVectorView_impl@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00@123@IIPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@3@PEAI@Z @ 0x1801DE120 (--$_VectorGetMany@U-$IVectorView_impl@PEAUIContactActionControlItem@Internal@Contacts@Applicatio.c)
 *     ??$_VectorGetMany@U?$IVector_impl@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00@123@IIPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@3@PEAI@Z @ 0x1801DE214 (--$_VectorGetMany@U-$IVector_impl@PEAUIContactActionControlItem@Internal@Contacts@ApplicationMod.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_Cleanup<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,unsigned int>(
        _QWORD *a1,
        unsigned int a2)
{
  __int64 v3; // rdi
  __int64 result; // rax

  if ( a2 )
  {
    v3 = a2;
    do
    {
      result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
      *a1++ = 0LL;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
