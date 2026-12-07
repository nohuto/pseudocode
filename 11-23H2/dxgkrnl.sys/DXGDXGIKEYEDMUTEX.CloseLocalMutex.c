/*
 * XREFs of ?CloseLocalMutex@DXGDXGIKEYEDMUTEX@@QEAAXW4_OUTPUTDUPL_MUTEX_TYPE@@H@Z
 * Callers:
 *     ?CloseConsumerResources@DXGDXGIKEYEDMUTEX@@QEAAXXZ
 *     ?CloseFromDevice@DXGDXGIKEYEDMUTEX@@QEAAXXZ
 *     ?ProcessPointerPosition@OUTPUTDUPL_CONTEXT@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     ?ProcessPointerShape@OUTPUTDUPL_CONTEXT@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@@Z
 * Callees:
 *     ?DestroyHandle@DXGKEYEDMUTEX@@SAEI@Z
 *     ?DestroyLocal@DXGKEYEDMUTEX@@SAJI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DXGDXGIKEYEDMUTEX::CloseLocalMutex(__int64 a1, int a2, __int64 a3)
{
  int v3; // esi
  __int64 v4; // rdi
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rsi
  const wchar_t *v10; // r9
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+58h] [rbp-20h]
  char v15; // [rsp+60h] [rbp-18h]

  v13 = -1;
  v3 = a3;
  v4 = a2;
  v14 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v15 = 1;
    v13 = 11001;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 11001);
    }
  }
  else
  {
    v15 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v13, 11001);
  v7 = 3 * v4;
  v8 = *(unsigned int *)(a1 + 8 * v7 + 16);
  if ( v3 )
  {
    if ( (int)DXGKEYEDMUTEX::DestroyLocal(v8, v6) >= 0 )
    {
      goto LABEL_11;
    }
    v9 = 657LL;
    WdLogSingleEntry1(1LL, 657LL);
    v10 = L"NT_SUCCESS(Status)";
  }
  else
  {
    if ( DXGKEYEDMUTEX::DestroyHandle(v8, v6) )
    {
      goto LABEL_11;
    }
    v9 = 652LL;
    WdLogSingleEntry1(1LL, 652LL);
    v10 = L"bStatus";
  }
  DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, v10, v9, 0LL, 0LL, 0LL, 0LL);
LABEL_11:
  *(_DWORD *)(a1 + 8 * v7 + 16) = 0;
  *(_QWORD *)(a1 + 8 * v7 + 24) = 0LL;
  *(_QWORD *)(a1 + 8 * v7 + 32) = 0LL;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v13);
  if ( v15 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v13);
    }
  }
}
