/*
 * XREFs of ??1CTpRequestMessage@@UEAA@XZ @ 0x18025CE70
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800E31D0 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ??_ECTpRequestMessage@@UEAAPEAXI@Z @ 0x18025D060 (--_ECTpRequestMessage@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_1_::dtor$1 @ 0x18034E8D1 (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--IsSatisfied_--_1_--dtor$1.c)
 * Callees:
 *     ??1OsInformation@@QEAA@XZ @ 0x180112D74 (--1OsInformation@@QEAA@XZ.c)
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x18015C458 (--1CTpArgumentSet@@UEAA@XZ.c)
 *     ?_Uninit@?$vector@V?$unique_ptr@VCTpRequestSection@@U?$default_delete@VCTpRequestSection@@@utl@@@utl@@V?$allocator@V?$unique_ptr@VCTpRequestSection@@U?$default_delete@VCTpRequestSection@@@utl@@@utl@@@2@@utl@@AEAAXXZ @ 0x180160E0C (-_Uninit@-$vector@V-$unique_ptr@VCTpRequestSection@@U-$default_delete@VCTpRequestSection@@@utl@@.c)
 *     ?_Uninit@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAAXXZ @ 0x180163954 (-_Uninit@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAAXXZ.c)
 */

void __fastcall CTpRequestMessage::~CTpRequestMessage(void **this)
{
  *this = &CTpRequestMessage::`vftable';
  CTpArgumentSet::~CTpArgumentSet((CTpArgumentSet *)(this + 98));
  CTpArgumentSet::~CTpArgumentSet((CTpArgumentSet *)(this + 90));
  CTpArgumentSet::~CTpArgumentSet((CTpArgumentSet *)(this + 82));
  CTpArgumentSet::~CTpArgumentSet((CTpArgumentSet *)(this + 74));
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit(this + 69);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit(this + 64);
  OsInformation::~OsInformation((OsInformation *)(this + 4));
  utl::vector<utl::unique_ptr<CTpRequestSection,utl::default_delete<CTpRequestSection>>,utl::allocator<utl::unique_ptr<CTpRequestSection,utl::default_delete<CTpRequestSection>>>>::_Uninit((__int64)(this + 1));
  *this = &CTpMessage::`vftable';
}
