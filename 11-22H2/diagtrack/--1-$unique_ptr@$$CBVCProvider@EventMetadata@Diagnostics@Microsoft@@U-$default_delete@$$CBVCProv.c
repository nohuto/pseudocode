/*
 * XREFs of ??1?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18011CA04
 * Callers:
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider_::_1_::dtor$1 @ 0x18034E0A8 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--GetProvider_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>::~unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>(
        Microsoft::Diagnostics::EventMetadata::CProvider **a1)
{
  if ( *a1 )
    std::default_delete<Microsoft::Diagnostics::EventMetadata::CProvider const>::operator()((__int64)a1, *a1);
}
