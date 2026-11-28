/*
 * XREFs of ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180013418
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18001D3A0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ??0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180013084 (--0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Close@CMemoryByteStream@@UEAAXXZ @ 0x1800132B0 (-Close@CMemoryByteStream@@UEAAXXZ.c)
 *     ?WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800132EC (-WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800133E8 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x1800139B0 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180014BC0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180019C9C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@U.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x180042BC0 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18006B210 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180095B80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@Z @ 0x1800AD9A8 (-WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ADD18 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ADDF4 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800ADE84 (--0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV-$com_ptr_t@UIXmlWriter@@Uerr_exception_.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B73F0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::WriteInFlightScenarioToFile(__int64 a1, __int128 *a2)
{
  __int128 *v4; // rax
  __int64 v5; // r8
  _QWORD *v6; // rax
  __int64 v7; // rcx
  int v8; // edi
  void *v9; // r10
  __int64 v10; // rax
  __int64 *v11; // rbx
  __int64 *v12; // rsi
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  int v15; // eax
  __int64 v16; // rax
  _QWORD *v17; // rdx
  int v18; // eax
  Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  int v21[4]; // [rsp+20h] [rbp-158h] BYREF
  __int128 v22; // [rsp+30h] [rbp-148h] BYREF
  __int128 v23; // [rsp+40h] [rbp-138h] BYREF
  __int128 v24; // [rsp+50h] [rbp-128h] BYREF
  __int128 v25; // [rsp+60h] [rbp-118h] BYREF
  __int128 v26; // [rsp+70h] [rbp-108h] BYREF
  _BYTE v27[16]; // [rsp+80h] [rbp-F8h] BYREF
  __int128 v28; // [rsp+90h] [rbp-E8h] BYREF
  void **v29; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 v30; // [rsp+A8h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+B0h] [rbp-C8h]
  char v32; // [rsp+B8h] [rbp-C0h]
  const char *v33; // [rsp+C0h] [rbp-B8h]
  __int64 v34; // [rsp+C8h] [rbp-B0h]
  int v35; // [rsp+D0h] [rbp-A8h]
  int v36; // [rsp+D4h] [rbp-A4h]
  char v37; // [rsp+D8h] [rbp-A0h]
  __int128 v38; // [rsp+E0h] [rbp-98h]
  _QWORD v39[7]; // [rsp+F0h] [rbp-88h] BYREF
  __int64 v40; // [rsp+128h] [rbp-50h] BYREF
  _QWORD v41[4]; // [rsp+130h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  LODWORD(v24) = 0;
  Microsoft::Diagnostics::XmlWriterFacade::XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v39);
  *(_QWORD *)&v22 = L"scenario";
  *((_QWORD *)&v22 + 1) = 8LL;
  v23 = v22;
  Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v27, &v40, &v23);
  v4 = (__int128 *)(*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 56) + 96LL))(
                     *(_QWORD *)(a1 + 56),
                     &v26);
  *(_QWORD *)&v22 = L"id";
  *((_QWORD *)&v22 + 1) = 2LL;
  v23 = *v4;
  v25 = v22;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v27, &v25, &v23);
  LOBYTE(v5) = 1;
  v6 = (_QWORD *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v41, a1 + 12, v5);
  v7 = v6[2];
  if ( v6[3] >= 8uLL )
    v6 = (_QWORD *)*v6;
  *(_QWORD *)&v22 = v6;
  *((_QWORD *)&v22 + 1) = v7;
  *(_QWORD *)&v24 = L"instanceId";
  *((_QWORD *)&v24 + 1) = 10LL;
  v23 = v22;
  v25 = v24;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v27, &v25, &v23);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
  *((_QWORD *)&v22 + 1) = 1LL;
  *((_QWORD *)&v24 + 1) = 9LL;
  if ( *(_BYTE *)(a1 + 72) )
    *(_QWORD *)&v22 = L"1";
  else
    *(_QWORD *)&v22 = L"0";
  *(_QWORD *)&v24 = L"apidriven";
  v23 = v22;
  v25 = v24;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v27, &v25, &v23);
  *(_QWORD *)&v22 = L"triggers";
  *((_QWORD *)&v22 + 1) = 8LL;
  v23 = v22;
  Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(&v26, &v40, &v23);
  v8 = 3;
  v9 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0;
  v33 = "\r\n";
  v34 = 2LL;
  v35 = 2;
  v37 = 0;
  v29 = &UtcJsonRenderer::`vftable';
  v10 = **(_QWORD **)(*(_QWORD *)(a1 + 48) + 96LL);
  *(_QWORD *)&v24 = v10;
  while ( !*(_BYTE *)(v10 + 25) )
  {
    v11 = *(__int64 **)(v10 + 40);
    v12 = *(__int64 **)(v10 + 48);
    while ( v11 != v12 )
    {
      *(_QWORD *)&v38 = L"trigger";
      *((_QWORD *)&v38 + 1) = 7LL;
      v28 = v38;
      Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(&v22, &v40, &v28);
      v8 |= 4u;
      v13 = *v11;
      if ( *((_BYTE *)v11 + 16) )
      {
        *(_QWORD *)&v25 = v13 + 8;
        DWORD2(v25) = 0;
        LODWORD(v31) = 0;
        v36 = 0;
        JsonRenderer::RenderStructure((JsonRenderer *)&v29, (const struct JsonConstIterator *)&v25, 1);
        LOBYTE(v21[0]) = 0;
        JsonInternal::PodVector<char>::push_back(&v30, v21);
        *(_QWORD *)&v23 = v30;
        *((_QWORD *)&v23 + 1) = (unsigned int)(v31 - 1);
        v28 = v23;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v41, &v28);
        v14 = v41;
        if ( v41[3] >= 8uLL )
          v14 = (_QWORD *)v41[0];
        v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v22 + 224LL))(v22, v14);
        if ( v15 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x2C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
            (const char *)(unsigned int)v15,
            v21[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
      }
      else
      {
        v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 56LL))(v13);
        v17 = (_QWORD *)(v16 + 16);
        if ( *(_QWORD *)(v16 + 40) >= 8uLL )
          v17 = (_QWORD *)*v17;
        v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD))(*(_QWORD *)v22 + 80LL))(
                v22,
                v17,
                *(_QWORD *)(v16 + 32));
        if ( v18 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x38,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
            (const char *)(unsigned int)v18,
            v21[0]);
      }
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v22);
      v11 += 3;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>,std::_Iterator_base0>::operator++(&v24);
    v10 = v24;
  }
  JsonInternal::PodVectorBase::Deallocate(v9);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v26);
  *(_QWORD *)&v23 = L"metadata_elements";
  *((_QWORD *)&v23 + 1) = 17LL;
  v26 = v23;
  Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(&v28, &v40, &v26);
  MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  Microsoft::Diagnostics::MetadataEngine::WriteAvailableMetadataToXML(
    MetadataEngine,
    (struct Microsoft::Diagnostics::XmlWriterFacade *)v39);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v28);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v27);
  v26 = *a2;
  Microsoft::Diagnostics::XmlWriterFacade::WriteToFile((__int64)v39, &v26);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v40);
  v39[4] = &CIStreamAdapter::`vftable';
  v39[0] = &CMemoryByteStream::`vftable';
  CMemoryByteStream::Close((CMemoryByteStream *)v39);
  return 0LL;
}
