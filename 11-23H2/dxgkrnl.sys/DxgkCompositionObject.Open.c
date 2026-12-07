/*
 * XREFs of ?Open@DxgkCompositionObject@@SAJW4_OB_OPEN_REASON@@DPEAU_EPROCESS@@PEAXPEAKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionMgr@DXGGLOBAL@@QEAAPEAVDXGSESSIONMGR@@XZ
 *     ?ReferenceSessionCSRSSProcess@DXGSESSIONMGR@@QEAAJKPEAPEAU_KPROCESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkCompositionObject::Open(
        unsigned int a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  unsigned int v6; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int ProcessSessionId; // eax
  int v14; // ebx
  __int64 CurrentProcess; // rax
  unsigned int v16; // r14d
  _QWORD *CurrentThreadWin32Thread; // rax
  _QWORD *v18; // rbx
  __int64 v19; // rax
  DXGGLOBAL *Global; // rax
  DXGSESSIONMGR *SessionMgr; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  char v32; // [rsp+138h] [rbp+30h]
  PRKPROCESS PROCESS; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v34; // [rsp+148h] [rbp+40h]
  _KAPC_STATE ApcState; // [rsp+150h] [rbp+48h] BYREF
  _QWORD v36[25]; // [rsp+188h] [rbp+80h] BYREF
  char v37; // [rsp+250h] [rbp+148h]

  v6 = *(_DWORD *)(a4 + 8);
  v32 = 0;
  PROCESS = 0LL;
  v34 = v6;
  if ( (unsigned __int8)PsIsSystemProcess(a3)
    || (ProcessSessionId = PsGetProcessSessionIdEx(a3), ProcessSessionId != -1)
    && ProcessSessionId == *(_DWORD *)(a4 + 8) )
  {
    v14 = 0;
    CurrentProcess = PsGetCurrentProcess(v12, v11);
    v16 = v34;
    if ( (unsigned int)PsGetProcessSessionIdEx(CurrentProcess) == v34
      || (Global = DXGGLOBAL::GetGlobal(),
          SessionMgr = DXGGLOBAL::GetSessionMgr(Global),
          v14 = DXGSESSIONMGR::ReferenceSessionCSRSSProcess(SessionMgr, v16, &PROCESS),
          v14 < 0) )
    {
      if ( v14 < 0 )
      {
        goto LABEL_15;
      }
    }
    else
    {
      KeStackAttachProcess(PROCESS, &ApcState);
      v32 = 1;
    }
    memset(v36, 0, sizeof(v36));
    v37 = 0;
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread();
    v18 = CurrentThreadWin32Thread;
    if ( CurrentThreadWin32Thread )
    {
      v19 = *CurrentThreadWin32Thread;
      if ( v19 && *(_DWORD *)(v19 + 8) )
      {
        v36[0] = v19;
        if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
        {
          WdLogSingleEntry1(1LL, 2407LL);
          if ( bTracingEnabled )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
            {
              McTemplateK0zqqzxxxxx_EtwWriteTransfer(v24, v23, v25, 0LL, 2, -1, L"m_pGlobal != NULL", 103, 0, 0, 0, 0);
            }
          }
        }
        if ( (*(int (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304552LL) + 8LL))(*v18) <= 1 )
        {
          WdLogSingleEntry1(1LL, 85LL);
          if ( bTracingEnabled )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
            {
              McTemplateK0zqqzxxxxx_EtwWriteTransfer(v27, v26, v28, 0LL, 2, -1, L"newRefCount > 1", 85, 0, 0, 0, 0);
            }
          }
        }
      }
    }
    else
    {
      ExInitializeFastOwnerEntry((__int64)&v36[7]);
      ExInitializeFastOwnerEntry((__int64)&v36[16]);
      HIDWORD(v36[5]) |= 4u;
      PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), (__int64)v36, 0LL);
      v37 = 1;
    }
    v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64, __int64, int))(**(_QWORD **)(a4 + 16)
                                                                                            + 8LL))(
            *(_QWORD *)(a4 + 16),
            a1,
            a2,
            a3,
            a4,
            a5,
            a6);
    if ( v37 )
    {
      PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, (__int64)v36);
    }
    else if ( v36[0] )
    {
      if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
      {
        WdLogSingleEntry1(1LL, 2407LL);
        if ( bTracingEnabled )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
          {
            McTemplateK0zqqzxxxxx_EtwWriteTransfer(v30, v29, v31, 0LL, 2, -1, L"m_pGlobal != NULL", 103, 0, 0, 0, 0);
          }
        }
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304552LL) + 16LL))(v36[0]);
    }
  }
  else
  {
    v14 = -1073741790;
  }
LABEL_15:
  if ( v32 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( PROCESS )
  {
    ObfDereferenceObject(PROCESS);
  }
  return (unsigned int)v14;
}
