/*
 * XREFs of ??$_Destroy_range@V?$allocator@USpatialAudioAppDetails@@@std@@@std@@YAXPEAUSpatialAudioAppDetails@@QEAU1@AEAV?$allocator@USpatialAudioAppDetails@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAUSpatialAudioAppDetails@@V?$allocator@USpatialAudioAppDetails@@@std@@@std@@YAPEAUSpatialAudioAppDetails@@QEAU1@0PEAU1@AEAV?$allocator@USpatialAudioAppDetails@@@0@@Z
 *     ??1?$vector@USpatialTechAppDetails@CommonSpatialTechInfo@AtmosCheck@@V?$allocator@USpatialTechAppDetails@CommonSpatialTechInfo@AtmosCheck@@@std@@@std@@QEAA@XZ
 *     ??1CommonSpatialTechInfo@AtmosCheck@@QEAA@XZ
 *     ??1SpatialAudioFormatSubtypeInfo@@QEAA@XZ
 *     ?_Change_array@?$vector@USpatialAudioAppDetails@@V?$allocator@USpatialAudioAppDetails@@@std@@@std@@AEAAXQEAUSpatialAudioAppDetails@@_K1@Z
 *     ?GetLicenseStatusForEndpointId@AtmosCheck@@AEAAJPEBG0PEAU__MIDL___MIDL_itf_spatialaudiolicenseserver_0000_0000_0001@@@Z
 *     ?RefreshSpatialAudioLicenseModelState@AtmosCheck@@AEAAJPEA_N@Z
 *     _std::vector_AtmosCheck::CommonSpatialTechInfo::SpatialTechAppDetails_std::allocator_AtmosCheck::CommonSpatialTechInfo::SpatialTechAppDetails___::_Emplace_reallocate_AtmosCheck::CommonSpatialTechInfo::SpatialTechAppDetails__::_1_::catch$3
 * Callees:
 *     ??1SpatialAudioAppDetails@@QEAA@XZ
 */

void __fastcall std::_Destroy_range<std::allocator<SpatialAudioAppDetails>>(void **this, SpatialAudioAppDetails *a2)
{
  void **v3; // rbx

  if ( this != (void **)a2 )
  {
    v3 = this;
    do
    {
      SpatialAudioAppDetails::~SpatialAudioAppDetails(v3);
      v3 += 2;
    }
    while ( v3 != (void **)a2 );
  }
}
