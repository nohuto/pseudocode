/*
 * XREFs of ??1AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003F240
 * Callers:
 *     ?Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ @ 0x180150408 (-Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@AEAAXXZ @ 0x180040C38 (-_Tidy@-$vector@VJsonIterator@@V-$allocator@VJsonIterator@@@std@@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AggregateEventMetadata::~AggregateEventMetadata(
        Microsoft::Diagnostics::AggregateEventMetadata *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *((_QWORD *)this + 9);
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, 8 * ((*((_QWORD *)this + 11) - v2) >> 3));
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
  }
  std::vector<JsonIterator>::_Tidy((char *)this + 48);
  v3 = *((_QWORD *)this + 3);
  if ( v3 )
  {
    std::_Deallocate<16,0>(v3, (*((_QWORD *)this + 5) - v3) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
  }
}
