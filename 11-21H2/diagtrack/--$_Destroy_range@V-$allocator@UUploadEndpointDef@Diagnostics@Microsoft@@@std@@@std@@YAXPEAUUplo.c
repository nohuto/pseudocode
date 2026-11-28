/*
 * XREFs of ??$_Destroy_range@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@@Z @ 0x18013CC0C
 * Callers:
 *     ??1ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013C878 (--1ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Emplace_reallocate@UUploadEndpointDef@Diagnostics@Microsoft@@@?$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18013C988 (--$_Emplace_reallocate@UUploadEndpointDef@Diagnostics@Microsoft@@@-$vector@UUploadEndpointDef@Di.c)
 *     ??$_Uninitialized_move@PEAUUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@@Z @ 0x18013CB3C (--$_Uninitialized_move@PEAUUploadEndpointDef@Diagnostics@Microsoft@@V-$allocator@UUploadEndpoint.c)
 *     _std::vector_Microsoft::Diagnostics::UploadEndpointDef_std::allocator_Microsoft::Diagnostics::UploadEndpointDef___::_Emplace_reallocate_Microsoft::Diagnostics::UploadEndpointDef__::_1_::catch$0 @ 0x180317B78 (_std--vector_Microsoft--Diagnostics--UploadEndpointDef_std--allocator_Microsoft--Diagnostics--Up.c)
 * Callees:
 *     ??1UploadEndpointDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013CC44 (--1UploadEndpointDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>(
        Microsoft::Diagnostics::UploadEndpointDef *this,
        Microsoft::Diagnostics::UploadEndpointDef *a2)
{
  Microsoft::Diagnostics::UploadEndpointDef *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::UploadEndpointDef::~UploadEndpointDef(v3);
      v3 = (Microsoft::Diagnostics::UploadEndpointDef *)((char *)v3 + 104);
    }
    while ( v3 != a2 );
  }
}
