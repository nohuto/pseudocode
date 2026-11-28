/*
 * XREFs of ??$_Pop_heap_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@0U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x180162150
 * Callers:
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x1800AB74C (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$_Pop_heap_hole_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@00$$QEAU123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x180180910 (--$_Pop_heap_hole_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U123@U-$less@UUpload.c)
 */

void __fastcall std::_Pop_heap_unchecked<Microsoft::Diagnostics::UploadWorkDefinition *,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v3; // r8
  __int128 v4; // xmm1
  _BYTE v6[8]; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v7[2]; // [rsp+38h] [rbp-30h] BYREF

  if ( (__int64)(0xCCCCCCCCCCCCCCCDuLL * ((a2 - a1) >> 3)) >= 2 )
  {
    v3 = a2 - 40;
    v7[0] = *(_OWORD *)(a2 - 32);
    v4 = *(_OWORD *)(a2 - 40 + 24);
    v6[0] = *(_BYTE *)(a2 - 40);
    v6[1] = *(_BYTE *)(a2 - 40 + 1);
    *(_QWORD *)(v3 + 24) = 0LL;
    *(_WORD *)(v3 + 8) = 0;
    v7[1] = v4;
    *(_QWORD *)(v3 + 32) = 7LL;
    std::_Pop_heap_hole_unchecked<Microsoft::Diagnostics::UploadWorkDefinition *,Microsoft::Diagnostics::UploadWorkDefinition,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
      a1,
      v3,
      v3,
      v6,
      a3);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v7);
  }
}
