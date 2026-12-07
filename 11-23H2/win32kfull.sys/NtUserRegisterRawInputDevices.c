/*
 * XREFs of NtUserRegisterRawInputDevices
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _RegisterRawInputDevices
 *     memmove
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     UserSetLastError
 */

__int64 __fastcall NtUserRegisterRawInputDevices(void *Src, unsigned int a2, int a3)
{
  __int64 v6; // rcx
  __int64 v7; // r13
  SIZE_T v8; // r14
  unsigned int v9; // ebx
  __int64 v10; // rax
  unsigned int *v11; // rdi
  unsigned int v12; // ebx
  unsigned int *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v19; // [rsp+40h] [rbp-78h]
  __int128 v20; // [rsp+78h] [rbp-40h] BYREF
  __int64 v21; // [rsp+88h] [rbp-30h]
  char v22; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v23; // [rsp+D8h] [rbp+20h]

  v20 = 0LL;
  v21 = 0LL;
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v22);
  PsGetCurrentProcessWin32Process(v6);
  v23 = gptiCurrent;
  if ( Src && a2 && a3 == 16 && (v7 = a2, v8 = 16LL * a2, ProbeForRead(Src, v8, 8u), v8 <= 0xFFFFFFFF) )
  {
    v9 = v8;
    v10 = Win32AllocPoolWithQuotaZInit((unsigned int)v8, 1769108309LL);
    v11 = (unsigned int *)v10;
    if ( !v10 )
    {
      ExRaiseStatus(STATUS_NO_MEMORY);
    }
    PushW32ThreadLock(v10, &v20, (__int64)Win32FreePool);
    if ( (unsigned int)v8 >= v8 )
    {
      v9 = 16 * a2;
    }
    memmove(v11, Src, v9);
    v12 = RegisterRawInputDevices((__int64)v11, a2, 0);
    v13 = v11 + 1;
    do
    {
      LODWORD(v19) = *(_DWORD *)(*(_QWORD *)v23 + 1232LL);
      EtwTraceAuditApiRegisterRawInputDevices(
        v12,
        *((unsigned __int16 *)v13 - 2),
        *((unsigned __int16 *)v13 - 1),
        *v13,
        *(_QWORD *)(v13 + 1),
        v23,
        *(_QWORD *)(*(_QWORD *)v23 + 1312LL),
        *(_QWORD *)(*(_QWORD *)v23 + 1152LL),
        v19);
      v13 += 4;
      --v7;
    }
    while ( v7 );
    if ( v11 )
    {
      PopAndFreeAlwaysW32ThreadLock((__int64)&v20);
    }
  }
  else
  {
    v12 = 0;
    UserSetLastError(87);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v22);
  UserSessionSwitchLeaveCrit(v15, v14, v16, v17);
  return (int)v12;
}
