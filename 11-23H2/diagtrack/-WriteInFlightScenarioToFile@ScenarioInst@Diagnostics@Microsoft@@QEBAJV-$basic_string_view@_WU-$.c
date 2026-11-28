/*
 * XREFs of ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005664C
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800BB468 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18001BD90 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180024968 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@U.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180037D80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x18004A278 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ??0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800563F8 (--0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005661C (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180056C90 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18007E144 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007E220 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007E2B0 (--0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV-$com_ptr_t@UIXmlWriter@@Uerr_exception_.c)
 *     ?WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@Z @ 0x18007FD68 (-WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180134EC0 (-WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x18015B84C (--1CMemoryByteStream@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::WriteInFlightScenarioToFile(__int64 a1, __int128 *a2)
{
  __int128 *v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  __int64 v7; // rax
  void *v8; // r10
  __int64 v9; // rax
  __int64 *v10; // rbx
  __int64 *v11; // rdi
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  int v23[4]; // [rsp+20h] [rbp-148h] BYREF
  __int128 v24; // [rsp+30h] [rbp-138h] BYREF
  __int128 v25; // [rsp+40h] [rbp-128h] BYREF
  __int128 v26; // [rsp+50h] [rbp-118h] BYREF
  __int128 v27; // [rsp+60h] [rbp-108h] BYREF
  _BYTE v28[16]; // [rsp+70h] [rbp-F8h] BYREF
  __int128 v29; // [rsp+80h] [rbp-E8h] BYREF
  __int128 v30; // [rsp+90h] [rbp-D8h]
  _QWORD v31[2]; // [rsp+A0h] [rbp-C8h] BYREF
  int v32; // [rsp+B0h] [rbp-B8h]
  int v33; // [rsp+B4h] [rbp-B4h]
  char v34; // [rsp+B8h] [rbp-B0h]
  const char *v35; // [rsp+C0h] [rbp-A8h]
  __int64 v36; // [rsp+C8h] [rbp-A0h]
  int v37; // [rsp+D0h] [rbp-98h]
  char v38; // [rsp+D8h] [rbp-90h]
  _BYTE v39[40]; // [rsp+E0h] [rbp-88h] BYREF
  void **v40; // [rsp+108h] [rbp-60h]
  __int64 v41[2]; // [rsp+120h] [rbp-48h] BYREF
  _QWORD v42[4]; // [rsp+130h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  Microsoft::Diagnostics::XmlWriterFacade::XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v39);
  *(_QWORD *)v23 = L"scenario";
  *(_QWORD *)&v23[2] = 8LL;
  v24 = *(_OWORD *)v23;
  Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v28, v41, &v24);
  v4 = (__int128 *)(*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 56) + 112LL))(
                     *(_QWORD *)(a1 + 56),
                     &v27);
  *(_QWORD *)v23 = L"id";
  *(_QWORD *)&v23[2] = 2LL;
  v24 = *v4;
  v26 = *(_OWORD *)v23;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v28, &v26, &v24);
  v5 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v42, a1 + 12, 1u);
  v6 = v5;
  if ( v5[3] >= 8uLL )
    v6 = (_QWORD *)*v5;
  v7 = v5[2];
  *(_QWORD *)v23 = v6;
  *(_QWORD *)&v23[2] = v7;
  *(_QWORD *)&v25 = L"instanceId";
  *((_QWORD *)&v25 + 1) = 10LL;
  v24 = *(_OWORD *)v23;
  v26 = v25;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v28, &v26, &v24);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
  *(_QWORD *)&v23[2] = 1LL;
  *((_QWORD *)&v25 + 1) = 9LL;
  if ( *(_BYTE *)(a1 + 72) )
    *(_QWORD *)v23 = L"1";
  else
    *(_QWORD *)v23 = L"0";
  *(_QWORD *)&v25 = L"apidriven";
  v24 = *(_OWORD *)v23;
  v26 = v25;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v28, &v26, &v24);
  *(_QWORD *)v23 = L"triggers";
  *(_QWORD *)&v23[2] = 8LL;
  v24 = *(_OWORD *)v23;
  Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(&v27, v41, &v24);
  v8 = 0LL;
  v31[1] = 0LL;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = "\r\n";
  v36 = 2LL;
  v37 = 2;
  v38 = 0;
  v31[0] = &UtcJsonRenderer::`vftable';
  v9 = **(_QWORD **)(*(_QWORD *)(a1 + 48) + 96LL);
  *(_QWORD *)&v25 = v9;
  while ( !*(_BYTE *)(v9 + 25) )
  {
    v10 = *(__int64 **)(v9 + 40);
    v11 = *(__int64 **)(v9 + 48);
    while ( v10 != v11 )
    {
      *(_QWORD *)&v30 = L"trigger";
      *((_QWORD *)&v30 + 1) = 7LL;
      v29 = v30;
      Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v23, v41, &v29);
      v12 = *v10;
      if ( *((_BYTE *)v10 + 16) )
      {
        JsonRenderer::Render(v31, &v26, v12 + 16);
        v24 = v26;
        v29 = v26;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v42, (__int64)&v29);
        v13 = v42;
        if ( v42[3] >= 8uLL )
          v13 = (_QWORD *)v42[0];
        v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)v23 + 224LL))(*(_QWORD *)v23, v13);
        if ( v14 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x2C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
            (const char *)(unsigned int)v14,
            v23[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
      }
      else
      {
        v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 120LL))(v12);
        v16 = v15 + 16;
        if ( *(_QWORD *)(v15 + 40) >= 8uLL )
          v16 = *(_QWORD *)(v15 + 16);
        v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)v23 + 80LL))(
                *(_QWORD *)v23,
                v16,
                *(unsigned int *)(v15 + 32));
        if ( v17 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x38,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
            (const char *)(unsigned int)v17,
            v23[0]);
      }
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v23);
      v10 += 3;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>,std::_Iterator_base0>::operator++((__int64 **)&v25);
    v9 = v25;
  }
  JsonInternal::PodVectorBase::Deallocate(v8);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v27);
  *(_QWORD *)&v24 = L"metadata_elements";
  *((_QWORD *)&v24 + 1) = 17LL;
  v27 = v24;
  Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(&v29, v41, &v27);
  MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     v18,
                     v19,
                     v20);
  Microsoft::Diagnostics::MetadataEngine::WriteAvailableMetadataToXML(
    MetadataEngine,
    (struct Microsoft::Diagnostics::XmlWriterFacade *)v39);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v29);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v28);
  v27 = *a2;
  Microsoft::Diagnostics::XmlWriterFacade::WriteToFile(v39, &v27);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(v41);
  v40 = &CIStreamAdapter::`vftable';
  CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)v39);
  return 0LL;
}
