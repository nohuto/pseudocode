/*
 * XREFs of DxgkPowerRuntimeControlRequestCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     __security_check_cookie
 *     DpiGetDxgAdapter
 *     McTemplateK0pj_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DxgkPowerRuntimeControlRequestCB(
        __int64 a1,
        const GUID *a2,
        void *a3,
        SIZE_T a4,
        PVOID OutBuffer,
        SIZE_T OutBufferSize,
        ULONG_PTR *BytesReturned)
{
  __int64 DxgAdapter; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rbx
  unsigned __int32 v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  _BYTE v20[8]; // [rsp+60h] [rbp-78h] BYREF
  _KAPC_STATE ApcState; // [rsp+68h] [rbp-70h] BYREF

  DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v20);
  DxgAdapter = DpiGetDxgAdapter(a1);
  v14 = DxgAdapter;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0pj_EtwWriteTransfer(v12, &Dxgk_PowerRuntimeControlRequestCB, v13, DxgAdapter, a2);
  }
  if ( v14 && *(_BYTE *)(v14 + 3465) )
  {
    v15 = PoFxPowerControl(*(POHANDLE *)(v14 + 3032), a2, a3, a4, OutBuffer, OutBufferSize, BytesReturned);
  }
  else
  {
    WdLogSingleEntry1(2LL, 506LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v17,
        v16,
        v18,
        0LL,
        0,
        -1,
        L"DxgkPowerRuntimeControlRequestCB is called when runtime power management is not enabled.",
        250,
        0,
        0,
        0,
        0);
    }
    v15 = -1073741823;
  }
  if ( v20[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  return v15;
}
