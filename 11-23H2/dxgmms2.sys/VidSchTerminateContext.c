/*
 * XREFs of VidSchTerminateContext
 * Callers:
 *     VidSchiCreateContextInternal
 *     VidSchTerminateAdapter
 * Callees:
 *     ?DdiDestroyContext@ADAPTER_RENDER@@QEAAJPEAX@Z
 *     ?VidSchiRemoveContextFromSyncPoints@@YAXPEAU_VIDSCH_CONTEXT@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqqqqqqqppp_EtwWriteTransfer
 *     VidSchFlushContext
 *     VidSchiDecrementContextReference
 */

__int64 __fastcall VidSchTerminateContext(struct _VIDSCH_CONTEXT *a1)
{
  __int64 v2; // r14
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // eax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // r8
  __int128 v10; // xmm1
  int v11; // r10d
  int v12; // edx
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *v17; // rdx
  __int64 v18; // rax
  int v19; // edx
  __int128 v20; // xmm1
  int v21; // ecx
  int v22; // [rsp+28h] [rbp-29h]
  int v23; // [rsp+30h] [rbp-21h]
  int v24; // [rsp+38h] [rbp-19h]
  int v25; // [rsp+40h] [rbp-11h]
  int v26; // [rsp+48h] [rbp-9h]
  int v27; // [rsp+50h] [rbp-1h]
  int v28; // [rsp+58h] [rbp+7h]
  int v29; // [rsp+60h] [rbp+Fh]
  struct _VIDSCH_CONTEXT *v30; // [rsp+68h] [rbp+17h]
  __int128 v31; // [rsp+88h] [rbp+37h] BYREF
  __int128 v32; // [rsp+98h] [rbp+47h]

  if ( a1 )
  {
    v2 = *(_QWORD *)(*((_QWORD *)a1 + 12) + 24LL);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v2 + 2880), 1u);
    _InterlockedCompareExchange((volatile signed __int32 *)a1 + 226, 1, 0);
    ExReleaseResourceLite((PERESOURCE)(v2 + 2880));
    v31 = 0LL;
    LODWORD(v31) = 15;
    VidSchFlushContext((__int64)a1, (int *)&v31, v3, v4);
    v5 = *((_DWORD *)a1 + 28);
    if ( (v5 & 1) != 0
      && (v17 = (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)*((_QWORD *)a1 + 8)) != 0LL )
    {
      ADAPTER_RENDER::DdiDestroyContext(*(ADAPTER_RENDER **)(v2 + 8), v17);
      *((_QWORD *)a1 + 8) = 0LL;
      if ( !bTracingEnabled )
      {
        goto LABEL_4;
      }
      v18 = *((_QWORD *)a1 + 13);
      v19 = *((_DWORD *)a1 + 231);
      v20 = *(_OWORD *)((char *)a1 + 964);
      v9 = *((unsigned int *)a1 + 230);
      v21 = *(_DWORD *)(v18 + 48) >> 4;
      v31 = *(_OWORD *)((char *)a1 + 948);
      v32 = v20;
      if ( v18 )
      {
        v13 = *(_QWORD *)(v18 + 8);
        if ( !v13 )
        {
          v13 = v18;
        }
      }
      else
      {
        v13 = 0LL;
      }
      v14 = (2 * (v21 & 1)) | 1u;
      if ( (byte_1C0076A41 & 4) == 0 )
      {
        goto LABEL_4;
      }
      v30 = a1;
      v29 = v14;
      v28 = v32;
      v27 = HIDWORD(v31);
      v26 = DWORD2(v31);
      v25 = DWORD1(v31);
      v24 = v31;
      v23 = v19;
      v22 = v9;
    }
    else
    {
      if ( (v5 & 4) == 0 || !bTracingEnabled )
      {
        goto LABEL_4;
      }
      v7 = *((_QWORD *)a1 + 13);
      v8 = *((_DWORD *)a1 + 28) & 0x40;
      v9 = *((unsigned int *)a1 + 231);
      v10 = *(_OWORD *)((char *)a1 + 964);
      v11 = *((_DWORD *)a1 + 230);
      v12 = *(_DWORD *)(v7 + 48) >> 4;
      v31 = *(_OWORD *)((char *)a1 + 948);
      v32 = v10;
      if ( v7 )
      {
        v13 = *(_QWORD *)(v7 + 8);
        if ( !v13 )
        {
          v13 = v7;
        }
      }
      else
      {
        v13 = 0LL;
      }
      v14 = (2 * (v12 & 1 | (v8 != 0 ? 2 : 0))) | 1u;
      if ( (byte_1C0076A41 & 4) == 0 )
      {
        goto LABEL_4;
      }
      v30 = a1;
      v29 = (2 * (v12 & 1 | (v8 != 0 ? 2 : 0))) | 1;
      v28 = v32;
      v27 = HIDWORD(v31);
      v26 = DWORD2(v31);
      v25 = DWORD1(v31);
      v24 = v31;
      v23 = v9;
      v22 = v11;
    }
    McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
      v14,
      &EventDestroyContext,
      v9,
      v13,
      v22,
      v23,
      v24,
      v25,
      v26,
      v27,
      v28,
      v29,
      v30);
LABEL_4:
    VidSchiRemoveContextFromSyncPoints(a1);
    *((_QWORD *)a1 + 7) = 0LL;
    VidSchiDecrementContextReference(a1, 0);
    return 0LL;
  }
  WdLogSingleEntry1(1LL, -1073741811LL);
  DxgkLogInternalTriageEvent(
    v15,
    0x40000LL,
    v16,
    (__int64)L"NULL pointer in pVidSchContext, returning 0x%I64x",
    -1073741811LL,
    0LL,
    0LL,
    0LL);
  return 3221225485LL;
}
