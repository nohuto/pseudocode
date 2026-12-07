/*
 * XREFs of ?Close@DxgkCompositionObject@@SAXPEAU_EPROCESS@@PEAX_K2@Z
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

void __fastcall DxgkCompositionObject::Close(struct _EPROCESS *a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // eax
  __int64 CurrentProcess; // rax
  unsigned int v10; // edi
  _QWORD *CurrentThreadWin32Thread; // rax
  _QWORD *v12; // rdi
  __int64 v13; // rax
  DXGGLOBAL *Global; // rax
  DXGSESSIONMGR *SessionMgr; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  char v25; // [rsp+138h] [rbp+30h]
  PRKPROCESS PROCESS; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v27; // [rsp+148h] [rbp+40h]
  _KAPC_STATE ApcState; // [rsp+150h] [rbp+48h] BYREF
  _QWORD v29[25]; // [rsp+188h] [rbp+80h] BYREF
  char v30; // [rsp+250h] [rbp+148h]

  v4 = a2[2];
  PROCESS = 0LL;
  v25 = 0;
  v27 = v4;
  CurrentProcess = PsGetCurrentProcess(a1, a2);
  v10 = v27;
  if ( (unsigned int)PsGetProcessSessionIdEx(CurrentProcess) != v27 )
  {
    Global = DXGGLOBAL::GetGlobal();
    SessionMgr = DXGGLOBAL::GetSessionMgr(Global);
    if ( (int)DXGSESSIONMGR::ReferenceSessionCSRSSProcess(SessionMgr, v10, &PROCESS) < 0 )
    {
      goto LABEL_11;
    }
    KeStackAttachProcess(PROCESS, &ApcState);
    v25 = 1;
  }
  memset(v29, 0, sizeof(v29));
  v30 = 0;
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread();
  v12 = CurrentThreadWin32Thread;
  if ( CurrentThreadWin32Thread )
  {
    v13 = *CurrentThreadWin32Thread;
    if ( v13 && *(_DWORD *)(v13 + 8) )
    {
      v29[0] = v13;
      if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
      {
        WdLogSingleEntry1(1LL, 2407LL);
        if ( bTracingEnabled )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
          {
            McTemplateK0zqqzxxxxx_EtwWriteTransfer(v17, v16, v18, 0LL, 2, -1, L"m_pGlobal != NULL", 103, 0, 0, 0, 0);
          }
        }
      }
      if ( (*(int (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304552LL) + 8LL))(*v12) <= 1 )
      {
        WdLogSingleEntry1(1LL, 85LL);
        if ( bTracingEnabled )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
          {
            McTemplateK0zqqzxxxxx_EtwWriteTransfer(v20, v19, v21, 0LL, 2, -1, L"newRefCount > 1", 85, 0, 0, 0, 0);
          }
        }
      }
    }
  }
  else
  {
    ExInitializeFastOwnerEntry((__int64)&v29[7]);
    ExInitializeFastOwnerEntry((__int64)&v29[16]);
    HIDWORD(v29[5]) |= 4u;
    PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), (__int64)v29, 0LL);
    v30 = 1;
  }
  (*(void (__fastcall **)(_QWORD, struct _EPROCESS *, _DWORD *, __int64, __int64))(**((_QWORD **)a2 + 2) + 24LL))(
    *((_QWORD *)a2 + 2),
    a1,
    a2,
    a3,
    a4);
  if ( v30 )
  {
    PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, (__int64)v29);
  }
  else if ( v29[0] )
  {
    if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
    {
      WdLogSingleEntry1(1LL, 2407LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(v23, v22, v24, 0LL, 2, -1, L"m_pGlobal != NULL", 103, 0, 0, 0, 0);
        }
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304552LL) + 16LL))(v29[0]);
  }
LABEL_11:
  if ( v25 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( PROCESS )
  {
    ObfDereferenceObject(PROCESS);
  }
}
