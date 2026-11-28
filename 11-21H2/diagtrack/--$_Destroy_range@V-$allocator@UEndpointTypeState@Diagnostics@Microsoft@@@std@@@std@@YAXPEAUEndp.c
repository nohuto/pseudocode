/*
 * XREFs of ??$_Destroy_range@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x18018E464
 * Callers:
 *     ??$_Emplace_reallocate@$$V@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU234@@Z @ 0x18018E4A0 (--$_Emplace_reallocate@$$V@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndp.c)
 *     ??$_Uninitialized_move@PEAUEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x18018ECB0 (--$_Uninitialized_move@PEAUEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeSt.c)
 *     ??1?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18018F740 (--1-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeState@Diagnostic.c)
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x18018F7F8 (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _std::vector_Microsoft::Diagnostics::EndpointTypeState_std::allocator_Microsoft::Diagnostics::EndpointTypeState___::_Emplace_reallocate___::_1_::catch$0 @ 0x18031A9E4 (_std--vector_Microsoft--Diagnostics--EndpointTypeState_std--allocator_Microsoft--Diagnostics--En.c)
 * Callees:
 *     ??1EndpointTypeState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018F9EC (--1EndpointTypeState@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(
        Microsoft::Diagnostics::EndpointTypeState *this,
        Microsoft::Diagnostics::EndpointTypeState *a2)
{
  Microsoft::Diagnostics::EndpointTypeState *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::EndpointTypeState::~EndpointTypeState(v3);
      v3 = (Microsoft::Diagnostics::EndpointTypeState *)((char *)v3 + 184);
    }
    while ( v3 != a2 );
  }
}
