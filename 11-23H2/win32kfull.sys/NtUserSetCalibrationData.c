/*
 * XREFs of NtUserSetCalibrationData
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _SetCalibrationData
 *     HMValidateHandle
 *     memmove
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetCalibrationData(__int64 a1, unsigned int a2, volatile void *a3, int a4)
{
  SIZE_T v6; // r14
  void *v8; // rdi
  int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rbx
  int v14; // ebx
  __int64 v15; // rcx
  __int64 CurrentProcessWow64Process; // rax
  void *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  _DWORD v23[2]; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v24[2]; // [rsp+28h] [rbp-30h] BYREF
  void *v25; // [rsp+30h] [rbp-28h]
  char v26; // [rsp+60h] [rbp+8h] BYREF

  v6 = a2;
  v8 = 0LL;
  v25 = 0LL;
  v24[0] = 0x2000;
  v24[1] = -1;
  v23[0] = 12288;
  v23[1] = -1;
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v26);
  if ( !a1 || (unsigned int)(a4 - 1) > 2 )
  {
    goto LABEL_28;
  }
  if ( (_DWORD)v6 )
  {
    if ( !a3 )
    {
      goto LABEL_28;
    }
  }
  else if ( a3 || a4 == 1 )
  {
    goto LABEL_28;
  }
  if ( a4 == 3 )
  {
    if ( !(unsigned __int8)CheckAccess(*(_QWORD *)(gptiCurrent + 432LL) + 896LL, (__int64)v24) )
    {
      goto LABEL_10;
    }
  }
  else if ( !(unsigned __int8)CheckAccess(*(_QWORD *)(gptiCurrent + 432LL) + 896LL, (__int64)v23) )
  {
LABEL_10:
    EtwTraceUIPISystemError(*(_QWORD *)(gptiCurrent + 432LL), 0LL, 11LL);
    v9 = 5;
LABEL_29:
    v14 = 0;
    UserSetLastError(v9);
    goto LABEL_30;
  }
  if ( (unsigned int)v6 > 0xCA0 )
  {
LABEL_28:
    v9 = 87;
    goto LABEL_29;
  }
  v10 = HMValidateHandle(a1, 0x13u);
  v13 = v10;
  if ( !v10 )
  {
LABEL_24:
    UserSetLastError(6);
    v14 = 0;
    goto LABEL_25;
  }
  if ( (*(_DWORD *)(v10 + 184) & 0x2000) == 0 )
  {
    v15 = *(_QWORD *)(v10 + 472);
    if ( (*(_DWORD *)(v10 + 200) & 0x80u) != 0 && (unsigned int)(*(_DWORD *)(v15 + 24) - 6) > 1 )
    {
      if ( a3 )
      {
        CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v15, v11, v12);
        ProbeForRead(a3, v6, CurrentProcessWow64Process != 0 ? 1 : 4);
        v17 = (void *)Win32AllocPoolWithQuotaZInit(v6, 1633907541LL);
        v8 = v17;
        v25 = v17;
        if ( !v17 )
        {
          ExRaiseStatus(STATUS_NO_MEMORY);
        }
        memmove(v17, (const void *)a3, v6);
      }
      v14 = SetCalibrationData(v13, v6, v8, a4);
      goto LABEL_25;
    }
    goto LABEL_24;
  }
  UserSetLastError(6);
  v14 = 0;
  UserSetLastError(0);
LABEL_25:
  if ( v8 && !v14 )
  {
    Win32FreePool(v8);
  }
LABEL_30:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v26);
  UserSessionSwitchLeaveCrit(v19, v18, v20, v21);
  return v14;
}
