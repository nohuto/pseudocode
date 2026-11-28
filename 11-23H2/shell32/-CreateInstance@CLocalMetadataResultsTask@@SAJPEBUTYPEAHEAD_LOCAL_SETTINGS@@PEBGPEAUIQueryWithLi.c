/*
 * XREFs of ?CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLinguisticAlternatives@@1IPEAUITypeAheadProviderEventSink@@1AEBU_GUID@@PEAPEAX@Z @ 0x18063A16C
 * Callers:
 *     ?GetSuggestionsTask@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x180634450 (-GetSuggestionsTask@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternativ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CLocalMetadataResultsTask@@QEAA@XZ @ 0x180639FFC (--0CLocalMetadataResultsTask@@QEAA@XZ.c)
 *     ?_Initialize@CLocalMetadataResultsTask@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I0@Z @ 0x18063A9A8 (-_Initialize@CLocalMetadataResultsTask@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITyp.c)
 *     ?Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x180653DD8 (-Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 *     ?Marshal@CTypeAheadLocalSettings@@QEAAJXZ @ 0x180653F54 (-Marshal@CTypeAheadLocalSettings@@QEAAJXZ.c)
 */

__int64 __fastcall CLocalMetadataResultsTask::CreateInstance(
        const struct TYPEAHEAD_LOCAL_SETTINGS *a1,
        const unsigned __int16 *a2,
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
          v17 = (**(__int64 (__fastcall ***)(CLocalMetadataResultsTask *, const struct _GUID *, void **))v16)(
                  v16,
                  a8,
                  a9);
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
