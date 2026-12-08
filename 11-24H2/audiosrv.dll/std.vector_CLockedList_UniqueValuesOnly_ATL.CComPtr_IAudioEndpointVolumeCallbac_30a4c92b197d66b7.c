/*
 * XREFs of ?_Tidy@?$vector@ULockedListEntry@?$CLockedList_UniqueValuesOnly@V?$CComPtr@UIAudioEndpointVolumeCallback@@@ATL@@$0A@@@V?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@V?$CComPtr@UIAudioEndpointVolumeCallback@@@ATL@@$0A@@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ??1?$CLockedList_UniqueValuesOnly@V?$CComPtr@UIAudioEndpointVolumeCallback@@@ATL@@$0A@@@QEAA@XZ
 *     ??1?$vector@ULockedListEntry@?$CLockedList_UniqueValuesOnly@V?$CComPtr@UIAudioEndpointVolumeCallback@@@ATL@@$0A@@@V?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@V?$CComPtr@UIAudioEndpointVolumeCallback@@@ATL@@$0A@@@@std@@@std@@QEAA@XZ
 *     ?ForEachEntry@?$CLockedList_UniqueValuesOnly@V?$CComPtr@UIAudioEndpointVolumeCallback@@@ATL@@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::vector<CLockedList_UniqueValuesOnly<ATL::CComPtr<IAudioEndpointVolumeCallback>,0>::LockedListEntry,std::allocator<CLockedList_UniqueValuesOnly<ATL::CComPtr<IAudioEndpointVolumeCallback>,0>::LockedListEntry>>::_Tidy(
        _RTL_CRITICAL_SECTION *a1)
{
  __int64 *DebugInfo; // rbx
  __int64 *v3; // rsi
  PRTL_CRITICAL_SECTION_DEBUG v4; // rcx
  const struct std::nothrow_t *v5; // rdx
  _RTL_CRITICAL_SECTION_DEBUG *v6; // r8
  char *v7; // rcx

  DebugInfo = (__int64 *)a1->DebugInfo;
  if ( a1->DebugInfo )
  {
    v3 = *(__int64 **)&a1->LockCount;
    while ( DebugInfo != v3 )
    {
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(DebugInfo);
      DebugInfo += 2;
    }
    v4 = a1->DebugInfo;
    v5 = (const struct std::nothrow_t *)(((PRTL_CRITICAL_SECTION_DEBUG)a1->OwningThread - a1->DebugInfo) & 0xFFFFFFFFFFFFFFF0uLL);
    if ( (unsigned __int64)v5 >= 0x1000 )
    {
      v6 = *(_RTL_CRITICAL_SECTION_DEBUG **)&v4[-1].Flags;
      v5 = (const struct std::nothrow_t *)((char *)v5 + 39);
      v7 = (char *)((char *)v4 - (char *)v6);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v7, v5);
        __debugbreak();
        JUMPOUT(0x180044AFBLL);
      }
      v4 = v6;
    }
    operator delete(v4, v5);
    a1->DebugInfo = 0LL;
    *(_QWORD *)&a1->LockCount = 0LL;
    a1->OwningThread = 0LL;
  }
}
