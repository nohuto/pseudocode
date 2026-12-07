/*
 * XREFs of ??$_Cleanup@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@3@I@Z
 * Callers:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@$00@123@IPEAPEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@3@PEAI@Z
 *     ??$_VectorGetMany@U?$IVector_impl@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@$00@123@IIPEAPEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@3@PEAI@Z
 *     ??$_VectorGetMany@U?$IVectorView_impl@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@$00@123@IIPEAPEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@3@PEAI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_Cleanup<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation,unsigned int>(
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
