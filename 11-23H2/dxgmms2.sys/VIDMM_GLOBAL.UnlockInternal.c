/*
 * XREFs of ?UnlockInternal@VIDMM_GLOBAL@@IEAAJPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?Unlock@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_MULTI_ALLOC@@@Z
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?SafeAttach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?SafeDetach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?UnlockParavirtualizedAllocationOnHost@@YAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0p_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall VIDMM_GLOBAL::UnlockInternal(VIDMM_GLOBAL *this, volatile signed __int32 **a2)
{
  volatile signed __int32 *v2; // r14
  VIDMM_GLOBAL *v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rcx
  PRKPROCESS *v7; // rcx
  bool v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  VIDMM_PROCESS *v12; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdi
  __int64 CurrentProcess; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  _QWORD v22[12]; // [rsp+60h] [rbp-D8h] BYREF
  struct _KAPC_STATE v23; // [rsp+C0h] [rbp-78h] BYREF
  PRKPROCESS *v24; // [rsp+F0h] [rbp-48h]

  v2 = *a2;
  v4 = this;
  v5 = *(_QWORD *)*a2;
  if ( DXGPROCESS::GetCurrent() && (v6 = *((_QWORD *)DXGPROCESS::GetCurrent() + 8)) != 0 )
  {
    v7 = *(PRKPROCESS **)(v6 + 8);
  }
  else
  {
    v7 = 0LL;
  }
  v24 = v7;
  VIDMM_PROCESS::SafeAttach(v7, &v23);
  v8 = 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v5 + 520), 0);
  if ( *((_DWORD *)v2 + 19) )
  {
    if ( *(_BYTE *)(v5 + 80) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 360));
      _InterlockedDecrement(v2 + 19);
      if ( !*((_DWORD *)v2 + 19) )
      {
        if ( (*(_DWORD *)(v5 + 72) & 0x2000) != 0 )
        {
          UnlockParavirtualizedAllocationOnHost((struct _VIDMM_GLOBAL_ALLOC *)v5);
        }
        else
        {
          v10 = **(unsigned int **)(v5 + 552);
          if ( (v10 & 0x40000) != 0 )
          {
            if ( (v10 & 0x20000000) != 0 )
            {
              v18 = *((_QWORD *)v2 + 2);
              CurrentProcess = PsGetCurrentProcess(v10, v9, v11);
              VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
              (*((void (__fastcall **)(__int64, __int64))VirtualMemoryInterface + 4))(CurrentProcess, v18);
              v4 = this;
            }
            else
            {
              (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)v2 + 1) + 24LL) + 80LL))(
                *(_QWORD *)(*((_QWORD *)v2 + 1) + 24LL),
                *((_QWORD *)v2 + 3),
                *((_QWORD *)v2 + 2));
            }
            *((_QWORD *)v2 + 2) = 0LL;
          }
          else
          {
            v8 = *(_QWORD *)(v5 + 488) != 0LL;
          }
        }
      }
      if ( !*(_DWORD *)(v5 + 360) )
      {
        *(_BYTE *)(v5 + 80) = 0;
      }
      if ( (byte_1C0076A41 & 1) != 0 )
      {
        McTemplateK0p_EtwWriteTransfer(v10, &EventUnlock2, v11, a2);
      }
    }
    else
    {
      WdLogSingleEntry1(1LL, 24721LL);
      DxgkLogInternalTriageEvent(
        v16,
        0x40000LL,
        v17,
        (__int64)L"Unlock and Unlock2 calls are mixed",
        24721LL,
        0LL,
        0LL,
        0LL);
    }
  }
  else
  {
    WdLogSingleEntry1(1LL, (__int64)a2);
    DxgkLogInternalTriageEvent(
      v14,
      0x40000LL,
      v15,
      (__int64)L"Trying to unlock an allocation that is not locked. pAlloc=0x%I64p",
      (__int64)a2,
      0LL,
      0LL,
      0LL);
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v5 + 520), 0);
  KeLeaveCriticalRegion();
  if ( v8 )
  {
    memset(v22, 0, 0x58uLL);
    LODWORD(v22[0]) = 129;
    v22[5] = v5;
    VIDMM_GLOBAL::QueueSystemCommandAndWait(v4, (struct _VIDMM_SYSTEM_COMMAND *)v22, 1);
  }
  VIDMM_PROCESS::SafeDetach(v12, &v23);
  return 0LL;
}
