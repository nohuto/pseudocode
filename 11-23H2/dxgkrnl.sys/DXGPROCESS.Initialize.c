/*
 * XREFs of ?Initialize@DXGPROCESS@@QEAAJPEAX@Z
 * Callers:
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DeferredInitialize@DXGPROCESS@@QEAAJI@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?SetupValidationForProcess@DXGVALIDATION@@QEAAXPEAVDXGPROCESS@@@Z
 *     __security_check_cookie
 *     DxgkIsGraphicsPartitionApplication
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall DXGPROCESS::Initialize(DXGPROCESS *this, void *a2)
{
  int v4; // edx
  __int64 v5; // rdx
  __int64 CurrentProcess; // rax
  __int64 ProcessWow64Process; // rax
  void *v8; // rcx
  int v9; // ecx
  NTSTATUS InformationProcess; // eax
  __int128 v11; // xmm0
  HANDLE v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // rsi
  _QWORD *v15; // rbx
  _QWORD *v16; // rax
  __int64 ProcessImageFileName; // rax
  const void *v18; // rsi
  size_t v19; // rbx
  void *v20; // rcx
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v22; // rsi
  unsigned __int64 v23; // rsi
  SIZE_T v24; // rax
  PVOID v25; // rax
  PVOID v26; // rax
  struct DXGGLOBAL *v27; // rax
  int v28; // eax
  _QWORD *v29; // r14
  unsigned int v30; // esi
  __int64 result; // rax
  const wchar_t *v32; // r9
  bool v33; // zf
  int ProcessInformation; // [rsp+58h] [rbp-59h] BYREF
  HANDLE ProcessHandle; // [rsp+60h] [rbp-51h] BYREF
  __int128 v36; // [rsp+68h] [rbp-49h]
  _QWORD v37[12]; // [rsp+78h] [rbp-39h] BYREF

  if ( *((_DWORD *)this + 10) )
  {
    return 3221225485LL;
  }
  v4 = 0;
  if ( *((PEPROCESS *)this + 7) == PsInitialSystemProcess )
  {
    v4 = 2;
  }
  v5 = *((_DWORD *)this + 106) & 0xFFFFFFFD | v4;
  *((_DWORD *)this + 106) = v5;
  CurrentProcess = PsGetCurrentProcess(PsInitialSystemProcess, v5);
  ProcessWow64Process = PsGetProcessWow64Process(CurrentProcess);
  ProcessHandle = 0LL;
  v8 = (void *)*((_QWORD *)this + 7);
  *((_DWORD *)this + 106) = (ProcessWow64Process != 0 ? 8 : 0) | *((_DWORD *)this + 106) & 0xFFFFFFF7;
  if ( ObOpenObjectByPointer(v8, 0x200u, 0LL, 0, 0LL, 0, &ProcessHandle) >= 0 )
  {
    ProcessInformation = 2;
    memset(v37, 0, sizeof(v37));
    if ( ZwQueryInformationProcess(ProcessHandle, ProcessSubsystemInformation, &ProcessInformation, 4u, 0LL) >= 0 )
    {
      v9 = 0;
      if ( ProcessInformation == 1 )
      {
        v9 = 16;
      }
      *((_DWORD *)this + 106) = v9 | *((_DWORD *)this + 106) & 0xFFFFFFEF;
    }
    InformationProcess = ZwQueryInformationProcess(ProcessHandle, ProcessTelemetryIdInformation, v37, 0x60u, 0LL);
    v11 = 0LL;
    v36 = 0LL;
    if ( (int)(InformationProcess + 0x80000000) < 0 || InformationProcess == STATUS_BUFFER_OVERFLOW )
    {
      LODWORD(v36) = HIDWORD(v37[0]);
      WORD2(v36) = v37[7];
      WORD3(v36) = WORD2(v37[7]);
      *((_QWORD *)&v36 + 1) = v37[2];
      v11 = v36;
    }
    v12 = ProcessHandle;
    *(_OWORD *)((char *)this + 360) = v11;
    ObCloseHandle(v12, 0);
  }
  if ( (*((_DWORD *)this + 106) & 2) == 0 && *((_BYTE *)DXGGLOBAL::GetGlobal() + 304480) )
  {
    *((_BYTE *)this + 590) = DxgkIsGraphicsPartitionApplication(*((PEPROCESS *)this + 7));
  }
  v13 = operator new[](0x90uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v14 = v13;
  if ( v13 )
  {
    v15 = v13 + 13;
    v13[4] = 0LL;
    v13[10] = 0LL;
    v13[11] = 0LL;
    v13[12] = 0LL;
    KeInitializeSpinLock(v13 + 15);
    v15[1] = v15;
    *v15 = v15;
    v14[16] = 0LL;
    *((_WORD *)v14 + 68) = 0;
    *((_BYTE *)v14 + 138) = 0;
    *(_OWORD *)v14 = 0LL;
    *((_OWORD *)v14 + 1) = 0LL;
    *((_OWORD *)v14 + 3) = 0LL;
    *((_OWORD *)v14 + 4) = 0LL;
  }
  else
  {
    v14 = 0LL;
  }
  *((_QWORD *)this + 8) = v14;
  if ( !v14 )
  {
    WdLogSingleEntry1(6LL, (__int64)this);
    v32 = L"DXGPROCESS (0x%I64x) failed to allocate m_pNonPagedData";
LABEL_48:
    DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v32, (__int64)this, 0LL, 0LL, 0LL, 0LL);
    return 3221225495LL;
  }
  v14[4] = this;
  *(_QWORD *)(*((_QWORD *)this + 8) + 80LL) = a2;
  *(_QWORD *)(*((_QWORD *)this + 8) + 40LL) = *((_QWORD *)this + 7);
  v16 = (_QWORD *)*((_QWORD *)this + 8);
  v16[8] = DxgkpProcessStatusChangeWork;
  v16[9] = this;
  v16[6] = 0LL;
  ProcessImageFileName = PsGetProcessImageFileName(*((_QWORD *)this + 7));
  v18 = (const void *)ProcessImageFileName;
  v19 = -1LL;
  do
  {
    ++v19;
  }
  while ( *(_BYTE *)(ProcessImageFileName + v19) );
  *(_QWORD *)(*((_QWORD *)this + 8) + 96LL) = operator new[](v19 + 1, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v20 = *(void **)(*((_QWORD *)this + 8) + 96LL);
  if ( !v20 )
  {
    WdLogSingleEntry1(6LL, (__int64)this);
    v32 = L"DXGPROCESS (0x%I64x) failed to allocate m_pNonPagedData->m_ProcessName";
    goto LABEL_48;
  }
  memmove(v20, v18, v19);
  *(_BYTE *)(v19 + *(_QWORD *)(*((_QWORD *)this + 8) + 96LL)) = 0;
  *(_BYTE *)(*((_QWORD *)this + 8) + 136LL) = (*((_DWORD *)this + 106) & 0x10) != 0;
  Global = DXGGLOBAL::GetGlobal();
  DXGVALIDATION::SetupValidationForProcess((struct DXGGLOBAL *)((char *)Global + 1684), this);
  v22 = DXGGLOBAL::GetGlobal();
  if ( !*((_DWORD *)v22 + 341) )
  {
    WdLogSingleEntry1(1LL, 2724LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_MaximumGlobalAdapterCount > 0",
      2724LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v23 = *((unsigned int *)v22 + 341);
  if ( !(_DWORD)v23 )
  {
    WdLogSingleEntry1(1LL, 1697LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"MaximumGlobalAdapterCount > 0",
      1697LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v24 = 8 * v23;
  if ( !is_mul_ok(v23, 8uLL) )
  {
    v24 = -1LL;
  }
  v25 = operator new[](v24, 0x4B677844u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 6) = v25;
  if ( !v25 )
  {
    WdLogSingleEntry1(6LL, (__int64)this);
    v32 = L"DXGPROCESS (0x%I64x) failed to allocate m_ppAdapterInfo";
    goto LABEL_48;
  }
  v26 = operator new[](0x30uLL, 0x4B677844u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 9) = v26;
  if ( !v26 )
  {
    WdLogSingleEntry1(6LL, (__int64)this);
    v32 = L"DXGPROCESS (0x%I64x) failed to allocate m_pCsStartRunningTime";
    goto LABEL_48;
  }
  v27 = DXGGLOBAL::GetGlobal();
  if ( !*((_DWORD *)v27 + 530) || (v33 = *((_BYTE *)v27 + 304376) == 0, v28 = 1, v33) )
  {
    v28 = 0;
  }
  *((_DWORD *)this + 20) = v28;
  v29 = &DXGGLOBAL::m_pDxgmmsExport;
  v30 = 0;
  while ( 1 )
  {
    DXGGLOBAL::GetGlobal();
    if ( *v29 )
    {
      result = DXGPROCESS::DeferredInitialize(this, v30);
      if ( (int)result < 0 )
      {
        break;
      }
    }
    ++v30;
    ++v29;
    if ( v30 >= 2 )
    {
      _InterlockedAdd64((volatile signed __int64 *)this + 4, 1uLL);
      if ( *((__int64 *)this + 4) <= 0 )
      {
        WdLogSingleEntry1(1LL, 1129LL);
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_ReferenceCount > 0", 1129LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( (*((_DWORD *)this + 106) & 0x100) != 0 )
      {
        *(_QWORD *)(*((_QWORD *)this + 8) + 128LL) = *(_QWORD *)(*((_QWORD *)this + 76) + 608LL) + 160LL;
      }
      *((_DWORD *)this + 10) = 1;
      return 0LL;
    }
  }
  return result;
}
