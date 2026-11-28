/*
 * XREFs of ??0IdleDetectorMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021F16C
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18021C924 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800F061C (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA-AV-$shared_ptr.c)
 *     ??$emplace_back@V?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?A_T$$QEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x18021A72C (--$emplace_back@V-$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_ptr.c)
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x18021E194 (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA-AV-$shared_ptr@VETW.c)
 *     ??$emplace_back@AEAV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?A_TAEAV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@1@@Z @ 0x18021F134 (--$emplace_back@AEAV-$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared.c)
 *     ??0IdleDetector@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021FF0C (--0IdleDetector@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=10
Microsoft::Diagnostics::IdleDetectorMetadata *__fastcall Microsoft::Diagnostics::IdleDetectorMetadata::IdleDetectorMetadata(
        Microsoft::Diagnostics::IdleDetectorMetadata *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rdi
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  const struct Microsoft::Diagnostics::ETWTriggerDef **v8; // r14
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  int v13; // [rsp+30h] [rbp-38h] BYREF
  const struct Microsoft::Diagnostics::ETWTriggerDef **v14; // [rsp+38h] [rbp-30h]
  const struct Microsoft::Diagnostics::ETWTriggerDef **v15; // [rsp+40h] [rbp-28h]
  __int64 v16; // [rsp+48h] [rbp-20h] BYREF
  std::_Ref_count_base *v17; // [rsp+50h] [rbp-18h]
  char v19; // [rsp+B8h] [rbp+50h] BYREF
  int v20; // [rsp+C0h] [rbp+58h] BYREF
  int v21; // [rsp+C8h] [rbp+60h] BYREF

  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  v2 = (_QWORD *)((char *)this + 16);
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v3 = (_QWORD *)((char *)this + 40);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::IdleDetectorMetadata::`vftable';
  v19 = 4;
  v20 = 0;
  v21 = 0;
  v13 = 1000;
  v14 = (const struct Microsoft::Diagnostics::ETWTriggerDef **)((char *)this + 64);
  std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
    (_QWORD *)this + 8,
    &Microsoft::Diagnostics::EventBasedMetadata::k_bootUXProviderGuid,
    &v13,
    &v21,
    &v20,
    &v19);
  v19 = 4;
  v20 = 0;
  v21 = 0;
  v13 = 1001;
  std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
    (_QWORD *)this + 10,
    &Microsoft::Diagnostics::EventBasedMetadata::k_bootUXProviderGuid,
    &v13,
    &v21,
    &v20,
    &v19);
  v19 = 4;
  v20 = 64;
  v21 = 1;
  v13 = 107;
  std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
    (_QWORD *)this + 12,
    &Microsoft::Diagnostics::EventBasedMetadata::k_kernelPowerProviderGuid,
    &v13,
    &v21,
    &v20,
    &v19);
  v19 = 4;
  v20 = 1;
  v21 = 0;
  v13 = 1;
  std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
    (_QWORD *)this + 14,
    &Microsoft::Diagnostics::EventBasedMetadata::k_kernelPowerProviderGuid,
    &v13,
    &v21,
    &v20,
    &v19);
  v19 = 4;
  v20 = 0x4000000;
  v21 = 0;
  v13 = 9602;
  v15 = (const struct Microsoft::Diagnostics::ETWTriggerDef **)((char *)this + 128);
  std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
    (_QWORD *)this + 16,
    &Microsoft::Diagnostics::EventBasedMetadata::k_shellCoreProviderGuid,
    &v13,
    &v21,
    &v20,
    &v19);
  v19 = 4;
  v20 = 16;
  v21 = 0;
  v13 = 65;
  std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
    (_QWORD *)this + 18,
    &Microsoft::Diagnostics::EventBasedMetadata::k_pdcProviderGuid,
    &v13,
    &v21,
    &v20,
    &v19);
  v19 = 4;
  v20 = 16;
  v21 = 0;
  v13 = 62;
  std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
    (_QWORD *)this + 20,
    &Microsoft::Diagnostics::EventBasedMetadata::k_pdcProviderGuid,
    &v13,
    &v21,
    &v20,
    &v19);
  *((_BYTE *)this + 176) = 0;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  Microsoft::Diagnostics::IdleDetector::IdleDetector((Microsoft::Diagnostics::IdleDetectorMetadata *)((char *)this + 200));
  v4 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(&v16, *v14);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>(
    v3,
    v4);
  if ( v17 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v17);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef> &>(
    v2,
    v14);
  v5 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(
         &v16,
         *((const struct Microsoft::Diagnostics::ETWTriggerDef **)this + 10));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>(
    v3,
    v5);
  if ( v17 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v17);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef> &>(
    v2,
    (_QWORD *)this + 10);
  v6 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(
         &v16,
         *((const struct Microsoft::Diagnostics::ETWTriggerDef **)this + 12));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>(
    v3,
    v6);
  if ( v17 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v17);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef> &>(
    v2,
    (_QWORD *)this + 12);
  v7 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(
         &v16,
         *((const struct Microsoft::Diagnostics::ETWTriggerDef **)this + 14));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>(
    v3,
    v7);
  if ( v17 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v17);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef> &>(
    v2,
    (_QWORD *)this + 14);
  v8 = v15;
  v9 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(&v16, *v15);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>(
    v3,
    v9);
  if ( v17 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v17);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef> &>(
    v2,
    v8);
  v10 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(
          &v16,
          *((const struct Microsoft::Diagnostics::ETWTriggerDef **)this + 18));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>(
    v3,
    v10);
  if ( v17 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v17);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef> &>(
    v2,
    (_QWORD *)this + 18);
  v11 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(
          &v16,
          *((const struct Microsoft::Diagnostics::ETWTriggerDef **)this + 20));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>(
    v3,
    v11);
  if ( v17 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v17);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef> &>(
    v2,
    (_QWORD *)this + 20);
  return this;
}
