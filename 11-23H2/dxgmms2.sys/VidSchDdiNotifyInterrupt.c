/*
 * XREFs of VidSchDdiNotifyInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0q_EtwWriteTransfer
 *     VidSchDdiNotifyInterruptWorker
 *     VidSchiLogInterrupt
 */

// write access to const memory has been detected, the output may be wrong!
NTSTATUS __fastcall VidSchDdiNotifyInterrupt(__int64 a1, int *a2, __int64 a3)
{
  __int64 DxgAdapter; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // ecx
  NTSTATUS result; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h]
  char v14; // [rsp+40h] [rbp-18h]

  v12 = -1;
  v13 = 0LL;
  if ( (qword_1C0076010 & 2) != 0 )
  {
    v14 = 1;
    v12 = 4015;
    if ( byte_1C0076A41 < 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 4015);
    }
  }
  else
  {
    v14 = 0;
  }
  DxgCoreInterface[79]((ADAPTER_DISPLAY *)&v12, (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)4015);
  if ( (DpiGetSchedulerCallbackState(a1) & 2) == 0
    || (DxgAdapter = DpiGetDxgAdapter(a1), (v6 = DxgAdapter) == 0)
    || (v7 = *(_QWORD *)(*(_QWORD *)(DxgAdapter + 2928) + 744LL)) == 0 )
  {
LABEL_10:
    result = ((__int64 (__fastcall *)(int *))DxgCoreInterface[80])(&v12);
    if ( !v14 )
    {
      return result;
    }
    goto LABEL_15;
  }
  VidSchiLogInterrupt(v7, a2, 1);
  if ( (unsigned int)*a2 > 0x12 || (v8 = 263304, !_bittest(&v8, *a2)) || *(_QWORD *)(v6 + 2920) )
  {
    VidSchDdiNotifyInterruptWorker(*(_QWORD *)(v6 + 2928), (__int64)a2, 1);
    goto LABEL_10;
  }
  g_DxgMmsBugcheckExportIndex = 1;
  WdLogSingleEntry5(0LL, 281LL, 7LL, v6, 0LL, 0LL);
  __debugbreak();
LABEL_15:
  result = (unsigned __int8)byte_1C0076A41;
  if ( byte_1C0076A41 < 0 )
  {
    return McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v12);
  }
  return result;
}
