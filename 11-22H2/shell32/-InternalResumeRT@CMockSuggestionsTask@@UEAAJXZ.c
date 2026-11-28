/*
 * XREFs of ?InternalResumeRT@CMockSuggestionsTask@@UEAAJXZ @ 0x18063C5E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005DFA4 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180062C48 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     memcmp_0 @ 0x180168BBC (memcmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$CComQIPtr@UIObjectArray@@$1?_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9@@3U__s_GUID@@B@ATL@@QEAA@PEAUIObjectArray@@@Z @ 0x180639784 (--0-$CComQIPtr@UIObjectArray@@$1-_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9@@3U__s_GUID@@B@ATL@@.c)
 *     ?CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x18063CF40 (-CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CMockSuggestionsTask::InternalResumeRT(CMockSuggestionsTask *this)
{
  const struct _GUID *v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rsi
  int v6; // eax
  __int64 v7; // r8
  IStream *v8; // rcx
  struct IUnknown *v9; // rdx
  LPVOID ppv; // [rsp+50h] [rbp+20h] BYREF
  void *v12; // [rsp+58h] [rbp+28h] BYREF
  __int64 v13; // [rsp+60h] [rbp+30h] BYREF

  Sleep(*((_DWORD *)this + 18));
  v12 = 0LL;
  v4 = CEnumerableObjectCollection::CreateInstance(v3, v2, &v12);
  v5 = 0LL;
  if ( !*((_QWORD *)this + 11) )
  {
LABEL_6:
    if ( v4 < 0 )
      goto LABEL_15;
    ppv = 0LL;
    v8 = (IStream *)*((_QWORD *)this + 16);
    if ( v8 )
    {
      CoGetInterfaceAndReleaseStream(v8, &GUID_342ecf84_d6d8_4eb5_9283_91a59d8a01f8, &ppv);
      *((_QWORD *)this + 16) = 0LL;
    }
    else
    {
      v9 = (struct IUnknown *)*((_QWORD *)this + 17);
      if ( !v9 )
        goto LABEL_12;
      ATL::AtlComPtrAssign((struct IUnknown **)&ppv, v9);
      v4 = 0;
    }
    if ( ppv )
    {
      ATL::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>(
        &v13,
        (__int64)v12);
      (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, char *))(*(_QWORD *)ppv + 24LL))(
        ppv,
        *((_QWORD *)this + 14),
        *((_QWORD *)this + 15),
        v13,
        (char *)this + 144);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v13);
      goto LABEL_14;
    }
LABEL_12:
    v4 = -2147467259;
LABEL_14:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    goto LABEL_15;
  }
  while ( v4 >= 0 )
  {
    v6 = memcmp_0((char *)this + 144, &TOID_SearchHistoryResults, 0x10uLL);
    ppv = 0LL;
    v4 = CProviderTypeAheadResult::CreateInstance(
           *(_QWORD *)(*((_QWORD *)this + 10) + 8 * v5),
           v6 != 0 ? 4 : 2,
           v7,
           &ppv);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(void *, LPVOID))(*(_QWORD *)v12 + 40LL))(v12, ppv);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    if ( (unsigned __int64)++v5 >= *((_QWORD *)this + 11) )
      goto LABEL_6;
  }
LABEL_15:
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v12);
  return (unsigned int)v4;
}
