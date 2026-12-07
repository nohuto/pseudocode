/*
 * XREFs of ?Delete@DxgkCompositionObject@@SAXPEAX@Z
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

void __fastcall DxgkCompositionObject::Delete(_DWORD *a1, __int64 a2)
{
  unsigned int v2; // eax
  __int64 CurrentProcess; // rax
  unsigned int v5; // edi
  _QWORD *CurrentThreadWin32Thread; // rax
  _QWORD *v7; // rdi
  __int64 v8; // rax
  DXGGLOBAL *Global; // rax
  DXGSESSIONMGR *SessionMgr; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  char v20; // [rsp+138h] [rbp+30h]
  PRKPROCESS PROCESS; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v22; // [rsp+148h] [rbp+40h]
  _KAPC_STATE ApcState; // [rsp+150h] [rbp+48h] BYREF
  _QWORD v24[25]; // [rsp+188h] [rbp+80h] BYREF
  char v25; // [rsp+250h] [rbp+148h]

  v2 = a1[2];
  v20 = 0;
  PROCESS = 0LL;
  v22 = v2;
  if ( !*((_QWORD *)a1 + 2) )
  {
    return;
  }
  CurrentProcess = PsGetCurrentProcess(a1, a2);
  v5 = v22;
  if ( (unsigned int)PsGetProcessSessionIdEx(CurrentProcess) == v22 )
  {
    goto LABEL_3;
  }
  Global = DXGGLOBAL::GetGlobal();
  SessionMgr = DXGGLOBAL::GetSessionMgr(Global);
  if ( (int)DXGSESSIONMGR::ReferenceSessionCSRSSProcess(SessionMgr, v5, &PROCESS) >= 0 )
  {
    KeStackAttachProcess(PROCESS, &ApcState);
    v20 = 1;
LABEL_3:
    memset(v24, 0, sizeof(v24));
    v25 = 0;
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread();
    v7 = CurrentThreadWin32Thread;
    if ( CurrentThreadWin32Thread )
    {
      v8 = *CurrentThreadWin32Thread;
      if ( v8 && *(_DWORD *)(v8 + 8) )
      {
        v24[0] = v8;
        if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
        {
          WdLogSingleEntry1(1LL, 2407LL);
          if ( bTracingEnabled )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
            {
              McTemplateK0zqqzxxxxx_EtwWriteTransfer(v12, v11, v13, 0LL, 2, -1, L"m_pGlobal != NULL", 103, 0, 0, 0, 0);
            }
          }
        }
        if ( (*(int (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304552LL) + 8LL))(*v7) <= 1 )
        {
          WdLogSingleEntry1(1LL, 85LL);
          if ( bTracingEnabled )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
            {
              McTemplateK0zqqzxxxxx_EtwWriteTransfer(v15, v14, v16, 0LL, 2, -1, L"newRefCount > 1", 85, 0, 0, 0, 0);
            }
          }
        }
      }
    }
    else
    {
      ExInitializeFastOwnerEntry((__int64)&v24[7]);
      ExInitializeFastOwnerEntry((__int64)&v24[16]);
      HIDWORD(v24[5]) |= 4u;
      PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), (__int64)v24, 0LL);
      v25 = 1;
    }
    (*(void (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)a1 + 2) + 32LL))(*((_QWORD *)a1 + 2), a1);
    if ( v25 )
    {
      PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, (__int64)v24);
    }
    else if ( v24[0] )
    {
      if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
      {
        WdLogSingleEntry1(1LL, 2407LL);
        if ( bTracingEnabled )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
          {
            McTemplateK0zqqzxxxxx_EtwWriteTransfer(v18, v17, v19, 0LL, 2, -1, L"m_pGlobal != NULL", 103, 0, 0, 0, 0);
          }
        }
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304552LL) + 16LL))(v24[0]);
    }
  }
  if ( v20 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( PROCESS )
  {
    ObfDereferenceObject(PROCESS);
  }
}
