/*
 * XREFs of ??0IdleDetectorMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180214F40
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180212694 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x180056218 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA-AV-$shared_ptr.c)
 *     ??$emplace_back@AEAV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@AEAV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@1@@Z @ 0x180168704 (--$emplace_back@AEAV-$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared.c)
 *     ??$emplace_back@V?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x18021064C (--$emplace_back@V-$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_ptr.c)
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x180213FBC (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA-AV-$shared_ptr@VETW.c)
 *     ??0IdleDetector@Diagnostics@Microsoft@@QEAA@XZ @ 0x180215CBC (--0IdleDetector@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=10
Microsoft::Diagnostics::IdleDetectorMetadata *__fastcall Microsoft::Diagnostics::IdleDetectorMetadata::IdleDetectorMetadata(
        Microsoft::Diagnostics::IdleDetectorMetadata *this)
{
  _QWORD *v2; // rbx
  char *v3; // rdi
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  int v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v14; // [rsp+40h] [rbp-18h]
  char v15; // [rsp+A8h] [rbp+50h] BYREF
  int v16; // [rsp+B0h] [rbp+58h] BYREF
  int v17; // [rsp+B8h] [rbp+60h] BYREF

  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  v2 = (_QWORD *)((char *)this + 16);
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v3 = (char *)this + 40;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::IdleDetectorMetadata::`vftable';
  v15 = 4;
  v16 = 0;
  v17 = 0;
  v12 = 1000;
  std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
    (_QWORD *)this + 8,
    &Microsoft::Diagnostics::EventBasedMetadata::k_bootUXProviderGuid,
    &v12,
    &v17,
    &v16,
    &v15);
  v15 = 4;
  v16 = 0;
  v17 = 0;
  v12 = 1001;
  std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
    (_QWORD *)this + 10,
    &Microsoft::Diagnostics::EventBasedMetadata::k_bootUXProviderGuid,
    &v12,
    &v17,
    &v16,
    &v15);
  v15 = 4;
  v16 = 64;
  v17 = 1;
  v12 = 107;
  std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
    (_QWORD *)this + 12,
    &Microsoft::Diagnostics::EventBasedMetadata::k_kernelPowerProviderGuid,
    &v12,
    &v17,
    &v16,
    &v15);
  v15 = 4;
  v16 = 1;
  v17 = 0;
  v12 = 1;
  std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
    (_QWORD *)this + 14,
    &Microsoft::Diagnostics::EventBasedMetadata::k_kernelPowerProviderGuid,
    &v12,
    &v17,
    &v16,
    &v15);
  v15 = 4;
  v16 = 0x4000000;
  v17 = 0;
  v12 = 9602;
  std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
    (_QWORD *)this + 16,
    &Microsoft::Diagnostics::EventBasedMetadata::k_shellCoreProviderGuid,
    &v12,
    &v17,
    &v16,
    &v15);
  v15 = 4;
  v16 = 16;
  v17 = 0;
  v12 = 65;
  std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
    (_QWORD *)this + 18,
    &Microsoft::Diagnostics::EventBasedMetadata::k_pdcProviderGuid,
    &v12,
    &v17,
    &v16,
    &v15);
  v15 = 4;
  v16 = 16;
  v17 = 0;
  v12 = 62;
  std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
    (_QWORD *)this + 20,
    &Microsoft::Diagnostics::EventBasedMetadata::k_pdcProviderGuid,
    &v12,
    &v17,
    &v16,
    &v15);
  *((_BYTE *)this + 176) = 0;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  Microsoft::Diagnostics::IdleDetector::IdleDetector((Microsoft::Diagnostics::IdleDetectorMetadata *)((char *)this + 200));
  v4 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(
         &v13,
         *((const struct Microsoft::Diagnostics::ETWTriggerDef **)this + 8));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>(
    (__int64)v3,
    v4);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef> &>(
    v2,
    (_QWORD *)this + 8);
  v5 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(
         &v13,
         *((const struct Microsoft::Diagnostics::ETWTriggerDef **)this + 10));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>(
    (__int64)v3,
    v5);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef> &>(
    v2,
    (_QWORD *)this + 10);
  v6 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(
         &v13,
         *((const struct Microsoft::Diagnostics::ETWTriggerDef **)this + 12));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>(
    (__int64)v3,
    v6);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef> &>(
    v2,
    (_QWORD *)this + 12);
  v7 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(
         &v13,
         *((const struct Microsoft::Diagnostics::ETWTriggerDef **)this + 14));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>(
    (__int64)v3,
    v7);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef> &>(
    v2,
    (_QWORD *)this + 14);
  v8 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(
         &v13,
         *((const struct Microsoft::Diagnostics::ETWTriggerDef **)this + 16));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>(
    (__int64)v3,
    v8);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef> &>(
    v2,
    (_QWORD *)this + 16);
  v9 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(
         &v13,
         *((const struct Microsoft::Diagnostics::ETWTriggerDef **)this + 18));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>(
    (__int64)v3,
    v9);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef> &>(
    v2,
    (_QWORD *)this + 18);
  v10 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(
          &v13,
          *((const struct Microsoft::Diagnostics::ETWTriggerDef **)this + 20));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>(
    (__int64)v3,
    v10);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef> &>(
    v2,
    (_QWORD *)this + 20);
  return this;
}
