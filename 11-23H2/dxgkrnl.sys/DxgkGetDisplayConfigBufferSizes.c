/*
 * XREFs of DxgkGetDisplayConfigBufferSizes
 * Callers:
 *     ?DxgkGetMonitorHash@@YAJU_LUID@@IPEAIPEAUD3DKMT_HASH@@@Z
 *     ?GetRequestedPathsModality@@YAJI_NAEAUQDC_CONTEXT@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 * Callees:
 *     ??1DXGSYNCOBJECTMUTEX@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     DxgkGetPathsModality
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetDisplayConfigBufferSizes(__int64 a1, int *a2, __int64 a3)
{
  __int64 v4; // r14
  int v5; // esi
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  _BYTE *v9; // rdi
  __int64 v10; // rax
  bool v11; // cl
  _BYTE *v12; // rax
  __int64 v13; // rcx
  DXGFASTMUTEX *v14; // rcx
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // r8
  int v19; // eax
  __int64 (__fastcall *v20)(struct DXGADAPTER *, _DWORD *); // rbx
  struct DXGGLOBAL *Global; // rax
  int PathsModality; // eax
  DXGFASTMUTEX *v23; // [rsp+50h] [rbp-30h] BYREF
  char v24; // [rsp+58h] [rbp-28h]
  int v25; // [rsp+60h] [rbp-20h] BYREF
  __int64 v26; // [rsp+68h] [rbp-18h]
  char v27; // [rsp+70h] [rbp-10h]
  unsigned __int16 v28; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v29; // [rsp+D0h] [rbp+50h] BYREF

  v25 = -1;
  v4 = (unsigned int)a1;
  v26 = 0LL;
  v5 = 1;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v27 = 1;
    v25 = 2174;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2174);
    }
  }
  else
  {
    v27 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v25, 2174);
  v29 = (unsigned int)v4;
  v6 = (unsigned int)v4 & 0xFFFFFFEF;
  v9 = (_BYTE *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 187);
  if ( *v9 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v8) + 24) = 224LL;
  }
  else
  {
    v10 = *((_QWORD *)DXGPROCESS::GetCurrent(v8, v7) + 11);
    if ( v10 )
    {
      v11 = (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(v10 + 224))(0LL, 0LL, 0LL) != 0;
    }
    else
    {
      v11 = 0;
    }
    if ( !v11 )
    {
      v24 = 0;
      v23 = (DXGFASTMUTEX *)(v9 + 8);
      if ( v9 == (_BYTE *)-8LL )
      {
        WdLogSingleEntry1(1LL, 592LL);
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 592LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( *((struct _KTHREAD **)v23 + 3) == KeGetCurrentThread() )
      {
        WdLogSingleEntry1(1LL, 599LL);
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 599LL, 0LL, 0LL, 0LL, 0LL);
      }
      DXGFASTMUTEX::Acquire(v23);
      v12 = v9 + 56;
      v24 = 1;
      v13 = 0LL;
      while ( !*v12 || *((_DWORD *)v12 + 1) != (_DWORD)v6 )
      {
        v13 = (unsigned int)(v13 + 1);
        v12 += 32;
        if ( (unsigned int)v13 >= 0x12 )
        {
          goto LABEL_19;
        }
      }
      if ( v12 )
      {
        v14 = v23;
        *a2 = *((_DWORD *)v12 + 2);
        v24 = 0;
        DXGFASTMUTEX::Release(v14);
        LODWORD(v15) = 0;
        goto LABEL_16;
      }
LABEL_19:
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v13) + 24) = v6;
      DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)&v23);
    }
  }
  if ( (v4 & 0x40000000) != 0 )
  {
    goto LABEL_33;
  }
  v19 = v4 & 7;
  if ( v19 == 1 )
  {
    v20 = CalcAllPathDisplayConfigBufferSizeCallback;
LABEL_24:
    Global = DXGGLOBAL::GetGlobal();
    LODWORD(v15) = DXGGLOBAL::IterateAdaptersWithCallback(
                     (__int64)Global,
                     (__int64 (__fastcall *)(_QWORD *, __int64))v20,
                     (__int64)&v29,
                     4);
    if ( (int)v15 >= 0 )
    {
      v5 = HIDWORD(v29);
      goto LABEL_26;
    }
LABEL_28:
    WdLogSingleEntry3(4LL, v4, (int)v15, (unsigned int)*a2);
    goto LABEL_16;
  }
  if ( v19 == 2 )
  {
    v20 = CalcActivePathDisplayConfigBufferSizeCallback;
    goto LABEL_24;
  }
  if ( v19 != 4 )
  {
    LODWORD(v15) = -1073741811;
    WdLogSingleEntry1(3LL, v4);
    goto LABEL_28;
  }
  v28 = 0;
  PathsModality = DxgkGetPathsModality(15LL, 0LL, &v28);
  v15 = PathsModality;
  if ( PathsModality == -1073741789 )
  {
    v5 = v28;
LABEL_33:
    HIDWORD(v29) = v5;
    LODWORD(v15) = 0;
LABEL_26:
    *a2 = v5;
    if ( !v5 )
    {
      LODWORD(v15) = -1073741637;
    }
    goto LABEL_28;
  }
  WdLogSingleEntry1(2LL, PathsModality);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Unexpected status returned (expected STATUS_BUFFER_TOO_SMALL, obtained Status = 0x%I64x)",
    v15,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( (int)v15 >= 0 )
  {
    LODWORD(v15) = -1073741823;
  }
LABEL_16:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
  if ( v27 )
  {
    LOBYTE(v16) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v25);
    }
  }
  return (unsigned int)v15;
}
