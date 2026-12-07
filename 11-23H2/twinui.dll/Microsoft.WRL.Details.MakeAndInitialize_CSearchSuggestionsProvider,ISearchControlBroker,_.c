/*
 * XREFs of ??$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISearchControlBroker@@@Z
 * Callers:
 *     ?CSearchSuggestionsProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CSearchSuggestionsProvider@@QEAA@XZ
 *     ??1?$ComPtr@VCSearchSuggestionsProvider@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@UIServiceProvider@@UIWeakReferenceSource@@UISearchControlBroker@@UISearchControlBrokerLocal@@UISearchTypeAheadEventsSink@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSearchSuggestionsProvider,ISearchControlBroker,>(
        __int64 *a1)
{
  CSearchSuggestionsProvider *v2; // rax
  int CanCastTo; // edi
  IUnknown *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  _DWORD *v9; // rcx
  _DWORD *v10; // rcx
  CSearchSuggestionsProvider *v12; // [rsp+30h] [rbp+8h] BYREF
  IUnknown *v13; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (CSearchSuggestionsProvider *)operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v2;
  if ( !v2 )
  {
    CanCastTo = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v12);
    return (unsigned int)CanCastTo;
  }
  v4 = (IUnknown *)CSearchSuggestionsProvider::CSearchSuggestionsProvider(v2);
  v12 = 0LL;
  v5 = (__int64)v4;
  v13 = v4;
  CanCastTo = CSearchSuggestionsProvider::RuntimeClassInitialize(v4, v6, v7, v8);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<CSearchSuggestionsProvider>::~ComPtr<CSearchSuggestionsProvider>((__int64 *)&v13);
    goto LABEL_5;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_1382fca2_6ff7_4775_b1af_87d3b3507e95, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v9, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *a1 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,IServiceProvider,IWeakReferenceSource,ISearchControlBroker,ISearchControlBrokerLocal,ISearchTypeAheadEventsSink,Windows::Foundation::IClosable>::CanCastTo(
                  v5,
                  v10,
                  (__int64)a1);
    if ( CanCastTo >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
  if ( v5 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Release(v5);
  }
  return (unsigned int)CanCastTo;
}
