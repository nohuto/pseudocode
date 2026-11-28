/*
 * XREFs of ??$_Cleanup@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIContactActionControl@Internal@Contacts@ApplicationModel@3@I@Z @ 0x1801E940C
 * Callers:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00@123@IPEAPEAUIContactActionControl@Internal@Contacts@ApplicationModel@3@PEAI@Z @ 0x1801E9574 (--$_IteratorGetMany@U-$IIterator_impl@PEAUIContactActionControl@Internal@Contacts@ApplicationMod.c)
 *     ??$_VectorGetMany@U?$IVectorView_impl@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00@123@IIPEAPEAUIContactActionControl@Internal@Contacts@ApplicationModel@3@PEAI@Z @ 0x1801E9754 (--$_VectorGetMany@U-$IVectorView_impl@PEAUIContactActionControl@Internal@Contacts@ApplicationMod.c)
 *     ??$_VectorGetMany@U?$IVector_impl@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00@123@IIPEAPEAUIContactActionControl@Internal@Contacts@ApplicationModel@3@PEAI@Z @ 0x1801E9848 (--$_VectorGetMany@U-$IVector_impl@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@W.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_Cleanup<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,unsigned int>(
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
