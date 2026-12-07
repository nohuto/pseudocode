/*
 * XREFs of DbgkpPostFakeThreadMessages
 * Callers:
 *     DbgkpPostFakeProcessCreateMessages
 *     DbgkpSetProcessDebugObject
 * Callees:
 *     __security_check_cookie
 *     DbgkpQueueMessage
 *     DbgkpSectionToFileHandle
 *     DbgkSendSystemDllMessages
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsGetNextProcessThread
 *     PsMultiResumeThread
 *     PsSuspendThread
 *     PsSynchronizeWithThreadInsertion
 *     RtlImageNtHeader
 */

__int64 __fastcall DbgkpPostFakeThreadMessages(__int64 a1, _KEVENT *a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  void *v7; // r14
  void *v8; // rdi
  struct _KTHREAD *CurrentThread; // rsi
  int v10; // r12d
  char v11; // r13
  _QWORD *NextProcessThread; // rax
  int v13; // esi
  char v14; // r13
  __int64 v15; // rcx
  PIMAGE_NT_HEADERS v16; // rax
  char v18; // [rsp+30h] [rbp-1F8h]
  struct _KTHREAD *v21; // [rsp+50h] [rbp-1D8h]
  HANDLE v23[34]; // [rsp+A0h] [rbp-188h] BYREF
  __int64 v24[6]; // [rsp+1B0h] [rbp-78h] BYREF

  memset(v24, 0, sizeof(v24));
  memset(v23, 0, sizeof(v23));
  v7 = 0LL;
  v8 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v21 = CurrentThread;
  v10 = -1073741823;
  if ( !a3 )
  {
    NextProcessThread = PsGetNextProcessThread(a1, 0LL);
    v11 = 1;
    v18 = 1;
    goto LABEL_4;
  }
  v11 = 0;
  v18 = 0;
  v7 = (void *)a3;
  ObfReferenceObjectWithTag((PVOID)a3, 'OgbD');
  while ( a3 )
  {
    if ( v8 )
    {
      ObfDereferenceObjectWithTag(v8, 'OgbD');
    }
    v8 = (void *)a3;
    ObfReferenceObjectWithTag((PVOID)a3, 'OgbD');
    if ( (*(_DWORD *)(a3 + 116) & 0x400) == 0 )
    {
      if ( (*(_DWORD *)(a3 + 1376) & 2) != 0
        || (PsSynchronizeWithThreadInsertion(a3, (__int64)CurrentThread), (*(_DWORD *)(a3 + 1376) & 2) != 0) )
      {
        if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a3 + 1352)) )
        {
          v13 = 10;
          if ( (int)PsSuspendThread(a3, 0LL) >= 0 )
          {
            v13 = 42;
          }
        }
        else
        {
          v13 = 18;
        }
        memset(v23, 0, sizeof(v23));
        if ( !v11 || (v13 & 0x10) != 0 )
        {
          v14 = 0;
          LODWORD(v23[5]) = 1;
          v23[7] = *(HANDLE *)(a3 + 1312);
        }
        else
        {
          v14 = 1;
          LODWORD(v23[5]) = 2;
          v15 = *(_QWORD *)(a1 + 1304);
          if ( v15 )
          {
            v23[7] = DbgkpSectionToFileHandle(v15);
          }
          else
          {
            v23[7] = 0LL;
          }
          v23[8] = *(HANDLE *)(a1 + 1312);
          KiStackAttachProcess((_KPROCESS *)a1, 0, (__int64)v24);
          v16 = RtlImageNtHeader(*(PVOID *)(a1 + 1312));
          if ( v16 )
          {
            v23[11] = 0LL;
            v23[9] = *(HANDLE *)&v16->FileHeader.PointerToSymbolTable;
          }
          KiUnstackDetachProcess(v24, 0);
        }
        v10 = DbgkpQueueMessage((PVOID)a1, (char *)a3, (__int64)v23, v13, a2);
        if ( v10 < 0 )
        {
          if ( (v13 & 0x20) != 0 )
          {
            PsMultiResumeThread(a3, 0LL, 1u);
          }
          if ( (v13 & 8) != 0 )
          {
            ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a3 + 1352));
          }
          if ( LODWORD(v23[5]) == 2 && v23[7] )
          {
            ObCloseHandle(v23[7], 0);
          }
          ObfDereferenceObjectWithTag((PVOID)a3, 'nEsP');
          break;
        }
        if ( v14 )
        {
          v11 = 0;
          v18 = 0;
          ObfReferenceObjectWithTag((PVOID)a3, 'OgbD');
          v7 = (void *)a3;
          DbgkSendSystemDllMessages((char *)a3, a2, v23);
        }
        else
        {
          v11 = v18;
        }
        CurrentThread = v21;
      }
    }
    NextProcessThread = PsGetNextProcessThread(a1, (_QWORD *)a3);
LABEL_4:
    a3 = (__int64)NextProcessThread;
  }
  if ( v10 >= 0 )
  {
    if ( v7 )
    {
      *a4 = v7;
      *a5 = v8;
    }
    else
    {
      if ( v8 )
      {
        ObfDereferenceObjectWithTag(v8, 'OgbD');
      }
      return (unsigned int)-1073741823;
    }
  }
  else
  {
    if ( v7 )
    {
      ObfDereferenceObjectWithTag(v7, 'OgbD');
    }
    if ( v8 )
    {
      ObfDereferenceObjectWithTag(v8, 'OgbD');
    }
  }
  return (unsigned int)v10;
}
