/*
 * XREFs of ?VidMmInitializePagingProcess@VIDMM_GLOBAL@@QEAAJXZ
 * Callers:
 *     VidMmInitializePagingProcess
 * Callees:
 *     ?CreatePagingFenceObjects@VIDMM_GLOBAL@@QEAAJXZ
 *     ?InitDmaPools@VIDMM_GLOBAL@@QEAAJXZ
 *     ?InitPagingProcess@VIDMM_PAGING_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     VidSchCreateSchedulingLogs
 *     VidSchCreateSystemDevices
 */

__int64 __fastcall VIDMM_GLOBAL::VidMmInitializePagingProcess(VIDMM_GLOBAL *this)
{
  int inited; // ebx
  unsigned int v3; // esi
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  const wchar_t *v8; // r9
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-48h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(PsInitialSystemProcess, &ApcState);
  inited = VIDMM_PAGING_PROCESS::InitPagingProcess((VIDMM_GLOBAL *)((char *)this + 40384), this);
  if ( inited < 0 )
  {
    v5 = 23174LL;
    WdLogSingleEntry1(1LL, 23174LL);
    v8 = L"Failed to initialize paging process";
LABEL_16:
    DxgkLogInternalTriageEvent(v6, 0x40000LL, v7, (__int64)v8, v5, 0LL, 0LL, 0LL);
    goto LABEL_9;
  }
  inited = VidSchCreateSystemDevices(*(_QWORD *)(*((_QWORD *)this + 2) + 744LL));
  if ( inited < 0 )
  {
    v5 = 23185LL;
    WdLogSingleEntry1(1LL, 23185LL);
    v8 = L"Failed to create scheduler system devices";
    goto LABEL_16;
  }
  inited = VIDMM_GLOBAL::InitDmaPools(this);
  if ( inited < 0 )
  {
    v5 = 23197LL;
    WdLogSingleEntry1(1LL, 23197LL);
    v8 = L"Failed to init DMA pools.\n";
    goto LABEL_16;
  }
  inited = VIDMM_GLOBAL::CreatePagingFenceObjects(this);
  if ( inited < 0 )
  {
    v5 = 23208LL;
    WdLogSingleEntry1(1LL, 23208LL);
    v8 = L"Failed to create paging fence objects";
    goto LABEL_16;
  }
  v3 = 0;
  if ( *((_DWORD *)this + 1754) )
  {
    while ( 1 )
    {
      inited = VIDMM_GLOBAL::InitPagingProcessVaSpace(this, v3, 0);
      if ( inited < 0 )
      {
        break;
      }
      if ( ++v3 >= *((_DWORD *)this + 1754) )
      {
        goto LABEL_8;
      }
    }
    v5 = 23220LL;
    WdLogSingleEntry1(1LL, 23220LL);
    v8 = L"Failed to initialize paging process VA space";
    goto LABEL_16;
  }
LABEL_8:
  inited = VidSchCreateSchedulingLogs(*(_QWORD *)(*((_QWORD *)this + 2) + 744LL));
  if ( inited < 0 )
  {
    v5 = 23228LL;
    WdLogSingleEntry1(1LL, 23228LL);
    v8 = L"Failed to create scheduling logs";
    goto LABEL_16;
  }
LABEL_9:
  KeUnstackDetachProcess(&ApcState);
  return (unsigned int)inited;
}
