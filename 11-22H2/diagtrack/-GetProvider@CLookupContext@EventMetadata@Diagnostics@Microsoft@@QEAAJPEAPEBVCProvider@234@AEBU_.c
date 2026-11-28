/*
 * XREFs of ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x1800A4608
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x1800A2E00 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180096988 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     ??R?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider@EventMetadata@Diagnostics@Microsoft@@@Z @ 0x1800976D0 (--R-$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider.c)
 *     ??$_Emplace@AEBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@$$QEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800A5884 (--$_Emplace@AEBU_GUID@@V-$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U-$defa.c)
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEB_W@Z @ 0x1800A5984 (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 *     memcmp_0 @ 0x18034745C (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider(
        PSRWLOCK SRWLock,
        const struct Microsoft::Diagnostics::EventMetadata::CProvider **a2,
        const struct _GUID *a3)
{
  char *Ptr; // r14
  char *v7; // rdi
  char *v8; // rbx
  const struct Microsoft::Diagnostics::EventMetadata::CProvider *v10; // rcx
  __int64 result; // rax
  _QWORD *v12; // rdi
  unsigned int v13; // ebx
  __int64 v14; // rdx
  const struct Microsoft::Diagnostics::EventMetadata::CProvider *v15; // rcx
  __int64 v16[9]; // [rsp+20h] [rbp-48h] BYREF
  Microsoft::Diagnostics::EventMetadata::CProvider *v17; // [rsp+70h] [rbp+8h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+78h] [rbp+10h] BYREF
  PSRWLOCK v19; // [rsp+88h] [rbp+20h]

  *a2 = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v19 = SRWLock;
  AcquireSRWLockExclusive(SRWLock);
  Ptr = (char *)SRWLock[1].Ptr;
  v7 = (char *)*((_QWORD *)Ptr + 1);
  v8 = Ptr;
  while ( !v7[25] )
  {
    if ( memcmp_0(v7 + 32, a3, 0x10uLL) >= 0 )
    {
      v8 = v7;
      v7 = *(char **)v7;
    }
    else
    {
      v7 = (char *)*((_QWORD *)v7 + 2);
    }
  }
  if ( v8[25] || memcmp_0(a3, v8 + 32, 0x10uLL) < 0 )
    v8 = Ptr;
  if ( v8 == Ptr )
  {
    v12 = 0LL;
    std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::find(
      (__int64 *)&SRWLock[3],
      &v17,
      a3);
    try
    {
      if ( v17 != SRWLock[3].Ptr )
      {
        v12 = (_QWORD *)((char *)v17 + 48);
        if ( *((_QWORD *)v17 + 9) >= 8uLL )
          v12 = (_QWORD *)*v12;
      }
      v17 = 0LL;
      v13 = Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider(&v17, a3, v12);
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::_Emplace<_GUID const &,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>>(
        &SRWLock[1],
        v16,
        a3,
        &v17);
      v14 = v16[0];
      *(_QWORD *)(v16[0] + 56) = UnbiasedTime;
      v15 = *(const struct Microsoft::Diagnostics::EventMetadata::CProvider **)(v14 + 48);
      *a2 = v15;
      if ( v17 )
        std::default_delete<Microsoft::Diagnostics::EventMetadata::CProvider const>::operator()((__int64)v15, v17);
      ReleaseSRWLockExclusive(SRWLock);
      result = v13;
    }
    catch ( std::bad_alloc )
    {
      return 2147942414LL;
    }
  }
  else
  {
    v10 = (const struct Microsoft::Diagnostics::EventMetadata::CProvider *)*((_QWORD *)v8 + 6);
    *((_QWORD *)v8 + 7) = UnbiasedTime;
    if ( v10 )
    {
      *a2 = v10;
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
