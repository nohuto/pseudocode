/*
 * XREFs of ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z
 * Callers:
 *     ?InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ
 * Callees:
 *     ??0?$CComQIPtr@UIObjectArray@@$1?_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9@@3U__s_GUID@@B@ATL@@QEAA@PEAUIObjectArray@@@Z
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_OverrideSortOrder@CLocalMetadataResultsTask@@AEAAJPEAUIObjectCollection@@PEAPEAU2@@Z
 *     ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectCollection@@@Z
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     ?GetQueryId@@YAKPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0q_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CLocalMetadataResultsTask::_DoWork(
        unsigned __int8 **this,
        const struct _GUID *a2,
        const unsigned __int16 *const *a3,
        const unsigned __int16 *a4)
{
  struct IObjectCollection *v6; // rbx
  int Instance; // edi
  __int64 v8; // r8
  const unsigned __int16 *const *v9; // r9
  unsigned int QueryId; // eax
  __int64 v11; // rcx
  struct IRowset *v13; // [rsp+30h] [rbp-20h] BYREF
  struct IObjectCollection *v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15[2]; // [rsp+40h] [rbp-10h] BYREF
  struct IObjectCollection *v16; // [rsp+80h] [rbp+30h] BYREF

  v16 = 0LL;
  v6 = 0LL;
  v14 = 0LL;
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)this, a2, (void **)&v16);
  if ( Instance >= 0 )
  {
    v13 = 0LL;
    Instance = ExecuteQuery(a4, &GUID_0c733a7c_2a1c_11ce_ade5_00aa0044773d, (void **)&v13);
    if ( Instance >= 0 )
    {
      Instance = CLocalMetadataResultsTask::_RowsetToObjectCollection(
                   (CLocalMetadataResultsTask *)this,
                   v13,
                   v8,
                   v9,
                   v16);
      if ( Instance >= 0 )
      {
        Instance = CLocalMetadataResultsTask::_OverrideSortOrder((CLocalMetadataResultsTask *)this, v16, &v14);
        v6 = v14;
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
    if ( v6 )
    {
      v13 = 0LL;
      if ( this[9]
        && (int)CMarshaledInterface::_Unmarshal(
                  (CMarshaledInterface *)(this + 9),
                  &GUID_342ecf84_d6d8_4eb5_9283_91a59d8a01f8,
                  (void **)&v13,
                  1) >= 0 )
      {
        ATL::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>(
          v15,
          (__int64)v6);
        ((void (__fastcall *)(struct IRowset *, unsigned __int8 *, unsigned __int8 *, __int64, __int128 *))v13->lpVtbl->AddRefRows)(
          v13,
          this[14],
          this[15],
          v15[0],
          &TOID_LocalResults);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          QueryId = GetQueryId(this[14]);
          McTemplateU0q_EtwEventWriteTransfer(v11, &TypeAhead_LocalMetadataResults_Stop, QueryId);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v15);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
    }
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v14);
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v16);
  return (unsigned int)Instance;
}
