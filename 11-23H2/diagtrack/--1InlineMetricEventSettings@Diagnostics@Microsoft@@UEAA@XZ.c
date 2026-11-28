/*
 * XREFs of ??1InlineMetricEventSettings@Diagnostics@Microsoft@@UEAA@XZ @ 0x18027E844
 * Callers:
 *     ??_EInlineMetricEventSettings@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18027EC40 (--_EInlineMetricEventSettings@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::InlineMetricEventSettings::~InlineMetricEventSettings(
        Microsoft::Diagnostics::InlineMetricEventSettings *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *((_QWORD *)this + 4);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      v2,
      *((_QWORD *)this + 5));
    std::_Deallocate<16,0>(
      *((char **)this + 4),
      (*((_QWORD *)this + 6) - *((_QWORD *)this + 4)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  v3 = *((_QWORD *)this + 1);
  if ( v3 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      v3,
      *((_QWORD *)this + 2));
    std::_Deallocate<16,0>(
      *((char **)this + 1),
      (*((_QWORD *)this + 3) - *((_QWORD *)this + 1)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
  }
  *(_QWORD *)this = &Microsoft::Diagnostics::IMetricEventSettings::`vftable';
}
