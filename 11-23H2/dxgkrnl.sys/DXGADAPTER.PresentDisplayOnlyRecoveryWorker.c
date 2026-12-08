/*
 * XREFs of ?PresentDisplayOnlyRecoveryWorker@DXGADAPTER@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Enter@DXGCRITICALREGION@@QEAAXXZ
 *     ?GetFirstProfilerInterface@DXGGLOBAL@@SA?AW4_DXGKETW_PROFILER_TYPE@@XZ
 *     ?Leave@DXGCRITICALREGION@@QEAAXXZ
 *     ?TdrCollectDbgInfoStage2@@YAXPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TdrCompleteRecoveryContext@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_N1@Z
 *     DxgkInvalidateDeviceState
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::PresentDisplayOnlyRecoveryWorker(struct _TDR_RECOVERY_CONTEXT *StartContext)
{
  __int64 v1; // rbx
  struct _LUID *v3; // rdx
  __int64 v4; // r8
  _DEVICE_OBJECT *v5; // rdi
  __int64 v6; // r8
  __int64 v7; // [rsp+20h] [rbp-28h]
  char v8; // [rsp+50h] [rbp+8h] BYREF
  char v9; // [rsp+51h] [rbp+9h]
  LARGE_INTEGER Interval; // [rsp+58h] [rbp+10h] BYREF

  v1 = *((_QWORD *)StartContext + 4);
  v9 = 0;
  DXGCRITICALREGION::Enter((DXGCRITICALREGION *)&v8);
  if ( bTracingEnabled
    && (qword_1C013F870 & 0x1000000) != 0
    && (qword_1C013F870 & 0x2000) == 0
    && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000000000LL) != 0 )
  {
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPreAcquireAdapterLock, v4, v1, 1);
  }
  while ( *(_QWORD *)(v1 + 168) && !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v1 + 168), 0) )
  {
    *(_DWORD *)(v1 + 4676) = 1;
    *(_DWORD *)(v1 + 4680) = DXGGLOBAL::GetFirstProfilerInterface();
    Interval.QuadPart = -100000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  if ( bTracingEnabled
    && (qword_1C013F870 & 0x1000000) != 0
    && (qword_1C013F870 & 0x2000) == 0
    && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000000000LL) != 0 )
  {
    LODWORD(v7) = *(_QWORD *)(v1 + 168) != 0LL;
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPostAcquireAdapterLock, v4, v1, v7);
  }
  if ( *(_QWORD *)(v1 + 168) )
  {
    v5 = *(_DEVICE_OBJECT **)(v1 + 216);
    if ( v5 )
    {
      ObfReferenceObject(*(PVOID *)(v1 + 216));
    }
    TdrCollectDbgInfoStage2(StartContext);
    if ( bTracingEnabled
      && (qword_1C013F870 & 0x1000000) != 0
      && (qword_1C013F870 & 0x2000) == 0
      && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000000000LL) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventReleaseAdapterLock, v6, v1);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v1 + 168));
    if ( v5 )
    {
      if ( (*(_DWORD *)(v1 + 436) & 4) == 0 )
      {
        DxgkInvalidateDeviceState(v5);
      }
      ObfDereferenceObject(v5);
    }
  }
  LOBYTE(v3) = 1;
  TdrCompleteRecoveryContext((char *)StartContext, v3, 0);
  if ( v9 )
  {
    DXGCRITICALREGION::Leave((DXGCRITICALREGION *)&v8);
  }
}
