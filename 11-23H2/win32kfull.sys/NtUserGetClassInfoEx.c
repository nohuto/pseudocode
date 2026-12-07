/*
 * XREFs of NtUserGetClassInfoEx
 * Callers:
 *     <none>
 * Callees:
 *     _GetClassInfoEx
 *     _guard_dispatch_icall_nop
 *     memmove
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RegisterDefaultClass
 *     RegisterIconTitleClass
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetClassInfoEx(__int64 a1, ULONG64 a2, ULONG64 a3, _QWORD *a4, int a5)
{
  _QWORD *v5; // r15
  __int64 v8; // rbx
  __int64 v9; // rdi
  int v10; // ecx
  unsigned __int64 v11; // r14
  ULONG64 v12; // rdx
  size_t v13; // r15
  __int64 v14; // rbx
  __int64 *ThreadWin32Thread; // rax
  __int64 v16; // rax
  _BYTE *v17; // rdx
  _DWORD *v18; // rdx
  unsigned __int16 ClassInfo; // ax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // ebx
  __int64 *v25; // rax
  int v27; // [rsp+30h] [rbp-F8h]
  int v28; // [rsp+34h] [rbp-F4h]
  void *Str1_8; // [rsp+50h] [rbp-D8h]
  __int64 v30; // [rsp+58h] [rbp-D0h] BYREF
  __int128 v31; // [rsp+60h] [rbp-C8h] BYREF
  void (*v32)(void *); // [rsp+70h] [rbp-B8h]
  __int64 v33; // [rsp+80h] [rbp-A8h]
  __int128 v34; // [rsp+90h] [rbp-98h] BYREF
  __int128 v35; // [rsp+A0h] [rbp-88h]
  __int128 v36; // [rsp+B0h] [rbp-78h]
  __int128 v37; // [rsp+C0h] [rbp-68h]
  __int128 v38; // [rsp+D0h] [rbp-58h]
  struct _KTHREAD *CurrentThread; // [rsp+E0h] [rbp-48h]

  v5 = a4;
  v8 = a1;
  v9 = 0LL;
  v30 = 0LL;
  memset_0(&v34, 0, 0x50uLL);
  v31 = 0LL;
  v32 = 0LL;
  v28 = 0;
  EnterCrit(0LL, 0LL);
  if ( (*(_DWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 12LL) & 0x10000000) == 0
    && !(unsigned int)RegisterIconTitleClass() )
  {
    goto LABEL_40;
  }
  if ( a2 >= MmUserProbeAddress )
  {
    a2 = MmUserProbeAddress;
  }
  v10 = *(_DWORD *)a2;
  v27 = *(_DWORD *)a2;
  v11 = *(_QWORD *)(a2 + 8);
  Str1_8 = (void *)v11;
  if ( (v11 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( (v11 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v12 = (unsigned __int16)v10 + v11 + 2;
    if ( v12 <= v11 || v12 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)v10 > HIWORD(v27) || (v10 & 1) != 0 )
    {
      if ( (v10 & 1) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9798);
      }
      ExRaiseAccessViolation();
    }
  }
  if ( (v11 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v13 = (unsigned __int16)v10;
    Str1_8 = (void *)Win32AllocPoolWithQuotaZInit((unsigned __int16)v10 + 2LL, 2020897621LL);
    if ( !Str1_8 )
    {
      ExRaiseStatus(STATUS_NO_MEMORY);
    }
    v28 = 1;
    CurrentThread = KeGetCurrentThread();
    v14 = 0LL;
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v14 = *ThreadWin32Thread;
    }
    *(_QWORD *)&v31 = *(_QWORD *)(v14 + 16);
    *(_QWORD *)(v14 + 16) = &v31;
    *((_QWORD *)&v31 + 1) = Str1_8;
    v32 = Win32FreePool;
    memmove(Str1_8, (const void *)v11, v13);
    *((_WORD *)Str1_8 + (v13 >> 1)) = 0;
    v5 = a4;
    v8 = a1;
  }
  if ( PsGetCurrentProcessWow64Process() )
  {
    v33 = 1LL;
    v16 = 0LL;
  }
  else
  {
    v33 = 4LL;
    v16 = 3LL;
  }
  if ( (v16 & a3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v17 = (_BYTE *)a3;
  if ( a3 >= MmUserProbeAddress )
  {
    v17 = (_BYTE *)MmUserProbeAddress;
  }
  *v17 = *v17;
  v17[79] = v17[79];
  v18 = v5;
  if ( (unsigned __int64)v5 >= MmUserProbeAddress )
  {
    v18 = (_DWORD *)MmUserProbeAddress;
  }
  *v18 = *v18;
  v34 = *(_OWORD *)a3;
  v35 = *(_OWORD *)(a3 + 16);
  v36 = *(_OWORD *)(a3 + 32);
  v37 = *(_OWORD *)(a3 + 48);
  v38 = *(_OWORD *)(a3 + 64);
  if ( (*(_DWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 12LL) & 0x2000) != 0
    || (unsigned int)RegisterDefaultClass((wchar_t *)Str1_8) )
  {
    ClassInfo = GetClassInfoEx(v8, (unsigned __int64)Str1_8, (__int64)&v34, &v30, a5);
    v24 = ClassInfo;
    if ( ClassInfo )
    {
      *(_OWORD *)a3 = v34;
      *(_OWORD *)(a3 + 16) = v35;
      *(_OWORD *)(a3 + 32) = v36;
      *(_OWORD *)(a3 + 48) = v37;
      *(_OWORD *)(a3 + 64) = v38;
      *v5 = v30;
    }
  }
  else
  {
LABEL_40:
    v24 = 0;
    UserSetLastError(87);
  }
  if ( v28 )
  {
    v25 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v25 )
    {
      v9 = *v25;
    }
    *(_QWORD *)(v9 + 16) = v31;
    ((void (__fastcall *)(_QWORD))v32)(*((_QWORD *)&v31 + 1));
  }
  UserSessionSwitchLeaveCrit(v21, v20, v22, v23);
  return v24;
}
