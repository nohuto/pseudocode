/*
 * XREFs of MmPrefetchVirtualMemory
 * Callers:
 *     ExpDebuggerWorker
 *     MiProcessWsInSwapRanges
 *     MmPrefetchVirtualAddresses
 *     PfpPrefetchPrivatePages
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiGetSessionVm
 *     MiLockAndSelectSessionAttachProcess
 *     MiPrefetchVirtualMemory
 *     MmAttachSession
 *     MmDetachSession
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObIsKernelHandle
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceObjectByHandle
 */

NTSTATUS __fastcall MmPrefetchVirtualMemory(char *Handle, unsigned __int64 a2, __int64 a3, int a4)
{
  int v6; // ebx
  PVOID v7; // r15
  _KPROCESS *v8; // r14
  struct _KTHREAD *CurrentThread; // r12
  _DWORD *p_LockNV; // rsi
  unsigned __int64 SessionVm; // rax
  int v12; // edi
  NTSTATUS result; // eax
  _KPROCESS *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  ULONG_PTR BugCheckParameter1; // [rsp+40h] [rbp-49h] BYREF
  PVOID Object; // [rsp+48h] [rbp-41h] BYREF
  __int64 v20; // [rsp+50h] [rbp-39h]
  unsigned __int64 v21; // [rsp+58h] [rbp-31h]
  _OWORD v22[3]; // [rsp+60h] [rbp-29h] BYREF

  v20 = a3;
  v21 = a2;
  BugCheckParameter1 = 0LL;
  v6 = 0;
  v7 = 0LL;
  v8 = 0LL;
  memset(v22, 0, sizeof(v22));
  CurrentThread = KeGetCurrentThread();
  if ( !Handle )
  {
    SessionVm = 1LL;
    goto LABEL_29;
  }
  if ( Handle != (char *)-1LL )
  {
    if ( Handle == (char *)-3LL )
    {
      p_LockNV = &CurrentThread->ApcState.Process->Header.LockNV;
      if ( (p_LockNV[281] & 0x10000) == 0 )
      {
        return STATUS_NOT_MAPPED_VIEW;
      }
      SessionVm = MiGetSessionVm(-3LL, a2, a3);
      goto LABEL_6;
    }
    if ( !ObIsKernelHandle(Handle) )
    {
      return STATUS_INVALID_PARAMETER_1;
    }
    if ( (int)ObpReferenceObjectByHandleWithTag(
                (int)Handle,
                8,
                (int)PsProcessType,
                0,
                'fPmM',
                (__int64)&BugCheckParameter1,
                0LL,
                0LL) >= 0 )
    {
      p_LockNV = (_DWORD *)BugCheckParameter1;
      if ( CurrentThread->ApcState.Process != (_KPROCESS *)BugCheckParameter1 )
      {
        KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v22);
        v6 = 1;
      }
      goto LABEL_15;
    }
    Object = 0LL;
    result = ObReferenceObjectByHandle(Handle, 1u, MmSessionObjectType, 0, &Object, 0LL);
    v7 = Object;
    if ( result < 0 )
    {
      return result;
    }
    v14 = (_KPROCESS *)MiLockAndSelectSessionAttachProcess(*((_QWORD *)Object + 3));
    v8 = v14;
    if ( !v14 )
    {
LABEL_27:
      ObfDereferenceObject(v7);
      return 0;
    }
    if ( (int)MmAttachSession(v14, (__int64)v22) < 0 )
    {
      ObfDereferenceObject(v8);
      goto LABEL_27;
    }
    SessionVm = MiGetSessionVm(v16, v15, v17);
LABEL_29:
    p_LockNV = (_DWORD *)BugCheckParameter1;
    goto LABEL_6;
  }
  p_LockNV = &CurrentThread->ApcState.Process->Header.LockNV;
LABEL_15:
  SessionVm = (unsigned __int64)(p_LockNV + 416);
LABEL_6:
  v12 = MiPrefetchVirtualMemory(v21, v20, SessionVm, a4);
  if ( v6 )
  {
    KiUnstackDetachProcess((__int64 *)v22, 0);
  }
  if ( v8 )
  {
    MmDetachSession((__int64)v8, (__int64 *)v22);
    ObfDereferenceObject(v8);
  }
  if ( (unsigned __int64)(Handle - 1) <= 0xFFFFFFFFFFFFFFFBuLL || Handle == (char *)-2LL )
  {
    if ( p_LockNV )
    {
      ObfDereferenceObjectWithTag(p_LockNV, 'fPmM');
    }
    else if ( v7 )
    {
      ObfDereferenceObject(v7);
    }
  }
  return v12;
}
