/*
 * XREFs of ?CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLinguisticAlternatives@@1IPEAUITypeAheadProviderEventSink@@1AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetSuggestionsTask@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CLocalMetadataResultsTask@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Initialize@CLocalMetadataResultsTask@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I0@Z
 *     ?Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z
 *     ?Marshal@CTypeAheadLocalSettings@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall CLocalMetadataResultsTask::CreateInstance(
        const WCHAR **a1,
        WCHAR *a2,
        struct IQueryWithLinguisticAlternatives *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct ITypeAheadProviderEventSink *a6,
        unsigned __int16 *a7,
        const struct _GUID *a8,
        void **a9)
{
  CLocalMetadataResultsTask *v13; // rax
  CLocalMetadataResultsTask *v14; // rbx
  CLocalMetadataResultsTask *v15; // rax
  CLocalMetadataResultsTask *v16; // rdi
  int v17; // ebx

  v13 = (CLocalMetadataResultsTask *)operator new(0xD0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v13;
  if ( v13
    && (memset_0(v13, 0, 0xD0uLL), v15 = CLocalMetadataResultsTask::CLocalMetadataResultsTask(v14), (v16 = v15) != 0LL) )
  {
    v17 = CLocalMetadataResultsTask::_Initialize(v15, a2, a4, a3, a6, a5, a7);
    if ( v17 >= 0 )
    {
      v17 = CTypeAheadLocalSettings::Init((CLocalMetadataResultsTask *)((char *)v16 + 136), a1);
      if ( v17 >= 0 )
      {
        v17 = CTypeAheadLocalSettings::Marshal((CLocalMetadataResultsTask *)((char *)v16 + 136));
        if ( v17 >= 0 )
        {
          v17 = (**(__int64 (__fastcall ***)(CLocalMetadataResultsTask *, const struct _GUID *, void **))v16)(
                  v16,
                  a8,
                  a9);
        }
      }
    }
    (*(void (__fastcall **)(CLocalMetadataResultsTask *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v17;
}
