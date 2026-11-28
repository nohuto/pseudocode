/*
 * XREFs of ??$_Destroy_range@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@@Z @ 0x180103178
 * Callers:
 *     ??$_Uninitialized_move@PEAUUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@@Z @ 0x180103134 (--$_Uninitialized_move@PEAUUploadEndpointDef@Diagnostics@Microsoft@@V-$allocator@UUploadEndpoint.c)
 *     ??1ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801089FC (--1ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Change_array@?$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUUploadEndpointDef@Diagnostics@Microsoft@@_K1@Z @ 0x18014B200 (-_Change_array@-$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V-$allocator@UUploadEndpointDe.c)
 *     _std::vector_Microsoft::Diagnostics::UploadEndpointDef_std::allocator_Microsoft::Diagnostics::UploadEndpointDef___::_Emplace_reallocate_Microsoft::Diagnostics::UploadEndpointDef__::_1_::catch$0 @ 0x18034FA72 (_std--vector_Microsoft--Diagnostics--UploadEndpointDef_std--allocator_Microsoft--Diagnostics--Up.c)
 * Callees:
 *     ??1UploadEndpointDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801031B0 (--1UploadEndpointDef@Diagnostics@Microsoft@@QEAA@XZ.c)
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
