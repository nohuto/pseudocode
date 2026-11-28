/*
 * XREFs of ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x1800D8CD8
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x1800D73E0 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     ??$_Find_lower_bound@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@PEAX@std@@@1@AEBU_GUID@@@Z @ 0x18002CA2C (--$_Find_lower_bound@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@$$CBV-$basic_string@_WU-$c.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180058690 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     ??R?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider@EventMetadata@Diagnostics@Microsoft@@@Z @ 0x1800CB724 (--R-$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider.c)
 *     ??$_Emplace@AEBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@$$QEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800D9630 (--$_Emplace@AEBU_GUID@@V-$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U-$defa.c)
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEB_W@Z @ 0x1801300D4 (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 *     memcmp_0 @ 0x18030A91F (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider(
        PSRWLOCK SRWLock,
        const struct Microsoft::Diagnostics::EventMetadata::CProvider **a2,
        const struct _GUID *a3)
{
  PSRWLOCK v6; // r15
  PVOID Ptr; // rbx
  const struct Microsoft::Diagnostics::EventMetadata::CProvider *v8; // rcx
  __int64 result; // rax
  _QWORD *v10; // rsi
  unsigned int v11; // ebx
  __int64 v12; // rdx
  const struct Microsoft::Diagnostics::EventMetadata::CProvider *v13; // rcx
  _QWORD v14[2]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE *v15; // [rsp+30h] [rbp-38h]
  Microsoft::Diagnostics::EventMetadata::CProvider *v16; // [rsp+70h] [rbp+8h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+78h] [rbp+10h] BYREF
  PSRWLOCK v18; // [rsp+88h] [rbp+20h]

  *a2 = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v18 = SRWLock;
  AcquireSRWLockExclusive(SRWLock);
  v6 = SRWLock + 1;
  std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring const,std::wstring const>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring const,std::wstring const>>>,0>>::_Find_lower_bound<_GUID>(
    (__int64 *)&SRWLock[1],
    (__int64)v14,
    a3);
  Ptr = v15;
  if ( v15[25] || memcmp_0(a3, v15 + 32, 0x10uLL) < 0 )
    Ptr = v6->Ptr;
  if ( Ptr == v6->Ptr )
  {
    v10 = 0LL;
    std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::find(
      (__int64 *)&SRWLock[3],
      &v16,
      a3);
    try
    {
      if ( v16 != SRWLock[3].Ptr )
      {
        v10 = (_QWORD *)((char *)v16 + 48);
        if ( *((_QWORD *)v16 + 9) >= 8uLL )
          v10 = (_QWORD *)*v10;
      }
      v16 = 0LL;
      v11 = Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider(&v16, a3, v10);
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::_Emplace<_GUID const &,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>>(
        &SRWLock[1],
        v14,
        a3,
        &v16);
      v12 = v14[0];
      *(_QWORD *)(v14[0] + 56LL) = UnbiasedTime;
      v13 = *(const struct Microsoft::Diagnostics::EventMetadata::CProvider **)(v12 + 48);
      *a2 = v13;
      if ( v16 )
        std::default_delete<Microsoft::Diagnostics::EventMetadata::CProvider const>::operator()((__int64)v13, v16);
      ReleaseSRWLockExclusive(SRWLock);
      result = v11;
    }
    catch ( std::bad_alloc )
    {
      return 2147942414LL;
    }
  }
  else
  {
    v8 = (const struct Microsoft::Diagnostics::EventMetadata::CProvider *)*((_QWORD *)Ptr + 6);
    *((_QWORD *)Ptr + 7) = UnbiasedTime;
    if ( v8 )
    {
      *a2 = v8;
      ReleaseSRWLockExclusive(SRWLock);
      return 0LL;
    }
    else
    {
      ReleaseSRWLockExclusive(SRWLock);
      return 2147943568LL;
    }
  }
  return result;
}
