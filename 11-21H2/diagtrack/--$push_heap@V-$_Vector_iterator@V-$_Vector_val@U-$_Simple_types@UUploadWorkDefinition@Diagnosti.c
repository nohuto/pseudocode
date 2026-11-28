/*
 * XREFs of ??$push_heap@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@@std@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@2@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@@0@0U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x1801664EC
 * Callers:
 *     ??$emplace@UUploadWorkDefinition@Diagnostics@Microsoft@@@?$priority_queue@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@5@@std@@QEAAX$$QEAUUploadWorkDefinition@Diagnostics@Microsoft@@@Z @ 0x1800F9FB0 (--$emplace@UUploadWorkDefinition@Diagnostics@Microsoft@@@-$priority_queue@UUploadWorkDefinition@.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$_Push_heap_by_index@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@_J1$$QEAU123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18018EB10 (--$_Push_heap_by_index@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U123@U-$less@UUploadWorkD.c)
 */

void __fastcall std::push_heap<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Microsoft::Diagnostics::UploadWorkDefinition>>>,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 v3; // rdx
  __int64 v4; // rdx
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  _BYTE v7[8]; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v8[2]; // [rsp+38h] [rbp-30h] BYREF

  v3 = (__int64)((unsigned __int128)((a2 - a1) * (__int128)0x6666666666666667LL) >> 64) >> 4;
  v4 = (v3 >> 63) + v3;
  if ( v4 >= 2 )
  {
    v5 = *(_OWORD *)(a2 - 32);
    v7[0] = *(_BYTE *)(a2 - 40);
    v6 = *(_OWORD *)(a2 - 16);
    v7[1] = *(_BYTE *)(a2 - 39);
    *(_QWORD *)(a2 - 16) = 0LL;
    v8[0] = v5;
    *(_QWORD *)(a2 - 8) = 7LL;
    v8[1] = v6;
    *(_WORD *)(a2 - 32) = 0;
    std::_Push_heap_by_index<Microsoft::Diagnostics::UploadWorkDefinition *,Microsoft::Diagnostics::UploadWorkDefinition,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
      a1,
      v4 - 1,
      a2,
      v7);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v8);
  }
}
