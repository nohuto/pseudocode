/*
 * XREFs of DbgkpSendErrorMessage
 * Callers:
 *     DbgkForwardException
 *     PsDispatchIumService
 * Callees:
 *     __security_check_cookie
 *     AlpcGetMessageAttribute
 *     AlpcInitializeMessageAttribute
 *     DbgkForwardException
 *     DbgkpDeleteErrorPort
 *     DbgkpRemoveErrorPort
 *     DbgkpStartSystemErrorHandler
 *     DbgkpSuspendProcess
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeCopyExceptionRecord
 *     KeLeaveCriticalRegion
 *     KeLeaveCriticalRegionThread
 *     KeTestAlertThread
 *     KeWaitForSingleObject
 *     memset
 *     MmGetSectionInformation
 *     MmGetSessionIdEx
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsGetProcessServerSilo
 *     PsGetServerSiloGlobals
 *     PsGetServerSiloServiceSessionId
 *     PsTestProtectedProcessIncompatibility
 *     PsThawMultiProcess
 *     ZwAlpcSendWaitReceivePort
 */

__int64 __fastcall DbgkpSendErrorMessage(__int64 a1, int a2, __int64 a3)
{
  char v3; // r12
  __int64 v5; // rdi
  struct _KTHREAD *CurrentThread; // r13
  __int64 Process; // r14
  _EJOB *ProcessServerSilo; // rbx
  char *v9; // rsi
  signed int started; // ebx
  ULONG ServerSiloServiceSessionId; // ebx
  LARGE_INTEGER *Timeout; // rax
  NTSTATUS v13; // eax
  void *v14; // rax
  __int64 v15; // rdx
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  int v19; // ecx
  __int16 v20; // ax
  char v21; // r12
  int v22; // ebx
  _DWORD *MessageAttribute; // rax
  char v24; // si
  NTSTATUS v25; // eax
  __int64 v26; // rdx
  char v28; // [rsp+40h] [rbp-C0h]
  ULONG_PTR RequiredBufferSize; // [rsp+48h] [rbp-B8h] BYREF
  PVOID Object; // [rsp+50h] [rbp-B0h]
  int v31; // [rsp+58h] [rbp-A8h]
  LARGE_INTEGER v32; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+68h] [rbp-98h]
  _ALPC_MESSAGE_ATTRIBUTES Buffer[20]; // [rsp+70h] [rbp-90h] BYREF

  v3 = a2;
  v31 = a2;
  v33 = a1;
  memset(&Buffer[8], 0, 0x60uLL);
  v5 = 0LL;
  RequiredBufferSize = 0LL;
  CurrentThread = KeGetCurrentThread();
  v32.QuadPart = 0LL;
  v28 = 0;
  Process = (__int64)CurrentThread->Process;
  ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(Process);
  v9 = (char *)PsGetServerSiloGlobals((__int64)ProcessServerSilo) + 968;
  memset(Buffer, 0, 0x40uLL);
  if ( (*(_DWORD *)(Process + 2172) & 1) != 0 )
  {
    return (unsigned int)-1073741637;
  }
  MmGetSectionInformation(*(_QWORD *)(Process + 1304), 1, (__int64)Buffer);
  ServerSiloServiceSessionId = PsGetServerSiloServiceSessionId(ProcessServerSilo);
  if ( (unsigned int)MmGetSessionIdEx(Process) != ServerSiloServiceSessionId
    && Buffer[4].AllocatedAttributes != 1
    && (v3 & 2) != 0 )
  {
    v28 = DbgkpSuspendProcess(Process);
  }
  started = DbgkpStartSystemErrorHandler();
  if ( started >= 0 )
  {
    if ( DbgkErrorPortStartTimeout == -1 )
    {
      Timeout = 0LL;
    }
    else
    {
      Timeout = &v32;
      v32.QuadPart = -10000LL * DbgkErrorPortStartTimeout;
    }
    v13 = KeWaitForSingleObject(*((PVOID *)v9 + 3), Executive, 1, 0, Timeout);
    if ( v13 == STATUS_TIMEOUT || !*((_QWORD *)v9 + 1) )
    {
      started = -1073740973;
    }
    else if ( v13 == STATUS_ALERTED || v13 == STATUS_USER_APC )
    {
      started = -1073741749;
    }
    else
    {
      Object = 0LL;
      started = 0;
      --CurrentThread->KernelApcDisable;
      ExAcquirePushLockSharedEx((PULONG_PTR)v9, 0);
      v14 = (void *)*((_QWORD *)v9 + 2);
      if ( (void *)Process == v14 )
      {
        started = -1073741420;
      }
      else
      {
        v5 = *((_QWORD *)v9 + 1);
        if ( v5 )
        {
          Object = (PVOID)*((_QWORD *)v9 + 2);
          ObfReferenceObjectWithTag(v14, 'PgbD');
          _InterlockedIncrement((volatile signed __int32 *)v5);
          v3 = v31;
        }
        else
        {
          started = -1073740973;
        }
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v9, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)v9);
      }
      KeAbPostRelease((ULONG_PTR)v9);
      KeLeaveCriticalRegionThread((__int64)CurrentThread);
      if ( started >= 0 )
      {
        v15 = v33;
        *(_QWORD *)(a3 + 8) = 0LL;
        *(_QWORD *)(a3 + 16) = 0LL;
        *(_QWORD *)(a3 + 24) = 0LL;
        *(_QWORD *)(a3 + 32) = 0LL;
        *(_DWORD *)(a3 + 4) = 8;
        *(_WORD *)(a3 + 4) = -32761;
        *(_DWORD *)a3 = 17826024;
        *(_DWORD *)(a3 + 40) = 7;
        *(_DWORD *)(a3 + 44) = -2147418111;
        KeCopyExceptionRecord((_OWORD *)(a3 + 48), v15);
        v16 = *(_OWORD *)&Buffer[2].AllocatedAttributes;
        *(_OWORD *)(a3 + 200) = *(_OWORD *)&Buffer[0].AllocatedAttributes;
        *(_DWORD *)(a3 + 264) = 0;
        v17 = *(_OWORD *)&Buffer[4].AllocatedAttributes;
        *(_OWORD *)(a3 + 216) = v16;
        v18 = *(_OWORD *)&Buffer[6].AllocatedAttributes;
        *(_OWORD *)(a3 + 232) = v17;
        *(_OWORD *)(a3 + 248) = v18;
        if ( (*(_BYTE *)(Process + 2170) & 7) != 0 )
        {
          *(_DWORD *)(a3 + 264) = 1;
          v19 = 1;
        }
        else
        {
          v19 = 0;
        }
        if ( (*(_BYTE *)(Process + 992) & 1) != 0 )
        {
          v19 |= 8u;
          *(_DWORD *)(a3 + 264) = v19;
        }
        if ( *(_QWORD *)(Process + 1408) )
        {
          v20 = *(_WORD *)(Process + 2412);
          if ( v20 == 332 || v20 == 452 )
          {
            v19 |= 2u;
            *(_DWORD *)(a3 + 264) = v19;
          }
        }
        if ( (v3 & 1) != 0 )
        {
          v21 = 1;
          *(_DWORD *)(a3 + 264) = v19 | 4;
        }
        else
        {
          v21 = 0;
        }
        v22 = PsTestProtectedProcessIncompatibility(1, (PS_PROTECTION *)Object, (PS_PROTECTION *)Process)
            ? 1055744
            : 0x1FFFFF;
        AlpcInitializeMessageAttribute(0x10000000u, Buffer, 0xA0uLL, &RequiredBufferSize);
        Buffer[0].ValidAttributes = 0x10000000;
        MessageAttribute = AlpcGetMessageAttribute(Buffer, 0x10000000u);
        MessageAttribute[5] = v22;
        *MessageAttribute = 0;
        MessageAttribute[4] = 4;
        *((_QWORD *)MessageAttribute + 1) = -2LL;
        RequiredBufferSize = 272LL;
        KeTestAlertThread(0LL);
        if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) != 0 )
        {
          goto LABEL_36;
        }
        v25 = ZwAlpcSendWaitReceivePort(
                *(HANDLE *)(v5 + 8),
                0x220000u,
                (PPORT_MESSAGE)a3,
                Buffer,
                (PPORT_MESSAGE)a3,
                &RequiredBufferSize,
                0LL,
                0LL);
        v26 = 0LL;
        started = v25;
        if ( v25 < 0 )
        {
          if ( v25 == STATUS_PORT_DISCONNECTED )
          {
            DbgkpRemoveErrorPort((__int64)CurrentThread, (ULONG_PTR)v9, v5);
          }
          goto LABEL_37;
        }
        if ( v25 == STATUS_ALERTED )
        {
LABEL_36:
          started = -1073741749;
        }
        else
        {
          if ( _bittest16((const signed __int16 *)(a3 + 4), 0xDu) )
          {
            ZwAlpcSendWaitReceivePort(*(HANDLE *)(v5 + 8), 0x10000u, (PPORT_MESSAGE)a3, 0LL, 0LL, 0LL, 0LL, 0LL);
          }
          started = *(_DWORD *)(a3 + 44);
          if ( started >= 0 && !v21 && started == 65538 )
          {
            v24 = v28;
            if ( v28 )
            {
              PsThawMultiProcess(Process, 0, 1u);
              KeLeaveCriticalRegion();
              v24 = 0;
            }
            LOBYTE(v26) = 1;
            started = (unsigned __int8)DbgkForwardException(v33, v26) == 0 ? 0xC0000144 : 0;
            goto LABEL_38;
          }
        }
LABEL_37:
        v24 = v28;
LABEL_38:
        ObfDereferenceObjectWithTag(Object, 'PgbD');
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5, 0xFFFFFFFF) == 1 )
        {
          DbgkpDeleteErrorPort((HANDLE *)v5);
        }
        goto LABEL_55;
      }
    }
  }
  v24 = v28;
LABEL_55:
  if ( v24 )
  {
    PsThawMultiProcess(Process, 0, 1u);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)started;
}
