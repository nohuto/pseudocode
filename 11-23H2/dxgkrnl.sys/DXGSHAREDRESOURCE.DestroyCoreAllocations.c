/*
 * XREFs of ?DestroyCoreAllocations@DXGSHAREDRESOURCE@@QEAAXPEAPEAXI@Z
 * Callers:
 *     ?Destroy@DXGSHAREDRESOURCE@@IEAAXPEAPEAXI@Z
 *     ?Stop@ADAPTER_RENDER@@QEAAXEE@Z
 * Callees:
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DdiDestroyAllocation@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_DESTROYALLOCATION@@E@Z
 *     ?FreeHandle@DXGGLOBAL@@QEAAXI@Z
 *     ?FreeHandleSafe@DXGPROCESS@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DXGSHAREDRESOURCE::DestroyCoreAllocations(DXGSHAREDRESOURCE *this, void **a2, unsigned int a3)
{
  unsigned int v3; // r13d
  char *v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  _QWORD *v9; // rsi
  char *v10; // r12
  UINT v11; // r15d
  __int64 v12; // r8
  __int64 v13; // r8
  void *v14; // r9
  ADAPTER_RENDER *v15; // rcx
  const HANDLE *v16; // rax
  struct _KTHREAD **Global; // rax
  int v18; // r9d
  struct DXGPROCESS *Current; // rax
  int v20; // ecx
  DXGPROCESS *v21; // rcx
  __int64 v22; // rcx
  int v23; // [rsp+40h] [rbp-140h]
  int v24; // [rsp+48h] [rbp-138h]
  int v25; // [rsp+50h] [rbp-130h]
  int v26; // [rsp+60h] [rbp-120h]
  int v27; // [rsp+68h] [rbp-118h]
  int v28; // [rsp+70h] [rbp-110h]
  int v29; // [rsp+78h] [rbp-108h]
  int v30; // [rsp+88h] [rbp-F8h]
  int v31; // [rsp+E0h] [rbp-A0h]
  int v32; // [rsp+E8h] [rbp-98h]
  _BYTE v33[16]; // [rsp+100h] [rbp-80h] BYREF
  _DXGKARG_DESTROYALLOCATION v34; // [rsp+110h] [rbp-70h] BYREF
  unsigned int v35; // [rsp+170h] [rbp-10h]
  void **v36; // [rsp+178h] [rbp-8h]

  v3 = 0;
  v36 = (void **)*((_QWORD *)this + 21);
  if ( a2 && a3 >= *((_DWORD *)this + 33) )
  {
    v36 = a2;
  }
  else if ( !*((_QWORD *)this + 21) )
  {
    WdLogSingleEntry1(1LL, 12801LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDestructionBuffer is NULL!", 12801LL, 0LL, 0LL, 0LL, 0LL);
    return;
  }
  v5 = (char *)this + 32;
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v5, 0) )
  {
    if ( bTracingEnabled )
    {
      v18 = *((_DWORD *)v5 + 6);
      if ( v18 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventBlockThread, v8, v18);
      }
    }
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v5, 0);
  }
  *((_QWORD *)v5 + 1) = KeGetCurrentThread();
  if ( *((_DWORD *)this + 6) )
  {
    if ( (*((_DWORD *)this + 3) & 8) != 0 )
    {
      WdLogSingleEntry1(1LL, 12809LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_NtSecuritySharing", 12809LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (*((_DWORD *)this + 3) & 0x2000) != 0 )
    {
      Current = DXGPROCESS::GetCurrent(v7, v6);
      if ( Current )
      {
        v20 = *((_DWORD *)Current + 106);
        if ( (v20 & 0x180) != 0 )
        {
          if ( (v20 & 0x100) != 0 )
          {
            v21 = (DXGPROCESS *)*((_QWORD *)Current + 76);
          }
          else
          {
            v21 = (DXGPROCESS *)((unsigned __int64)Current & -(__int64)((v20 & 0x80u) != 0));
          }
          DXGPROCESS::FreeHandleSafe(v21, *((_DWORD *)this + 6));
        }
      }
    }
    else
    {
      DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v33);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v33);
      Global = (struct _KTHREAD **)DXGGLOBAL::GetGlobal();
      DXGGLOBAL::FreeHandle(Global, *((_DWORD *)this + 6));
      if ( v33[8] )
      {
        DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v33);
      }
    }
    *((_DWORD *)this + 6) = 0;
  }
  if ( (*((_DWORD *)this + 3) & 8) != 0 && *((_DWORD *)this + 7) )
  {
    WdLogSingleEntry1(1LL, 12834LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_hHostGlobalHandle", 12834LL, 0LL, 0LL, 0LL, 0LL);
  }
  v9 = (_QWORD *)*((_QWORD *)this + 17);
  v10 = (char *)this + 80;
  LOBYTE(v8) = 0;
  v11 = 0;
  LOBYTE(v35) = 0;
  if ( *((_DWORD *)this + 33) )
  {
    do
    {
      v12 = *(_QWORD *)(*(_QWORD *)v10 + 16LL);
      if ( *(_BYTE *)(v12 + 209) )
      {
        if ( bTracingEnabled )
        {
          v22 = *((_DWORD *)v9 - 11) >> 21;
          LOWORD(v22) = v22 & 0x3F;
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
          {
            McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer(
              v22,
              &EventDestroyAdapterAllocation,
              v12,
              0LL,
              0,
              v12,
              0,
              v9[8],
              v23,
              v24,
              v25,
              0,
              v26,
              v27,
              v28,
              v29,
              (_BYTE)v9 - 48,
              v30,
              0,
              0,
              0,
              0,
              0,
              0,
              0,
              0,
              0,
              0,
              v31,
              v32,
              v22,
              0);
          }
        }
      }
      else
      {
        v13 = *(v9 - 5);
        if ( v13 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v10 + 760LL)
                                                                                + 8LL)
                                                                    + 120LL))(
            0LL,
            *(_QWORD *)(*(_QWORD *)v10 + 768LL),
            v13,
            v9 - 6);
          *(v9 - 5) = 0LL;
        }
      }
      v8 = (unsigned __int8)v35;
      if ( (*((_BYTE *)v9 - 44) & 2) != 0 )
      {
        v8 = 1LL;
      }
      v35 = v8;
      v36[v3] = (void *)*(v9 - 4);
      if ( *(v9 - 4) )
      {
        if ( v11 != v3 )
        {
          WdLogSingleEntry1(1LL, 12896LL);
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NumDriverHandles == i", 12896LL, 0LL, 0LL, 0LL, 0LL);
          v8 = v35;
        }
        ++v11;
      }
      *(v9 - 4) = 0LL;
      ++v3;
      v9 = (_QWORD *)*v9;
    }
    while ( v3 < *((_DWORD *)this + 33) );
    v5 = (char *)this + 32;
    if ( v11 )
    {
      goto LABEL_22;
    }
  }
  if ( *((_QWORD *)this + 2) )
  {
LABEL_22:
    v14 = (void *)*((_QWORD *)this + 2);
    v15 = *(ADAPTER_RENDER **)v10;
    *(_QWORD *)(&v34.NumAllocations + 1) = 0LL;
    HIDWORD(v34.pAllocationList) = 0;
    *((_DWORD *)&v34.Flags + 1) = 0;
    v34.NumAllocations = v11;
    v16 = 0LL;
    v34.Flags.Value = v14 != 0LL;
    if ( v11 )
    {
      v16 = v36;
    }
    v34.pAllocationList = v16;
    v34.hResource = v14;
    ADAPTER_RENDER::DdiDestroyAllocation(v15, &v34, v8);
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_DWORD *)this + 33) = 0;
  *((_QWORD *)v5 + 1) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v5, 0);
  KeLeaveCriticalRegion();
}
