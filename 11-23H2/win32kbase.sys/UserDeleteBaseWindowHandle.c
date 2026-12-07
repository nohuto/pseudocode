/*
 * XREFs of UserDeleteBaseWindowHandle
 * Callers:
 *     NtMITMinuserWindowDestroyed
 * Callees:
 *     _HMPheFromObject
 *     HMDestroyUnlockedObject
 *     HMValidateHandleNoSecure
 *     UserSetLastError
 */

__int64 __fastcall UserDeleteBaseWindowHandle(int a1)
{
  struct tagTHREADINFO *v1; // rsi
  __int64 v2; // rdi
  _DWORD *v3; // rax
  _DWORD *v4; // rbx
  char *v5; // rbp
  struct tagTHREADINFO *v6; // r14
  __int64 v7; // r15
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // rdx
  int v12; // ecx

  v1 = gptiCurrent;
  v2 = 0LL;
  if ( (*((_DWORD *)gptiCurrent + 320) & 0x1000000) == 0 )
  {
    goto LABEL_11;
  }
  v3 = (_DWORD *)HMValidateHandleNoSecure(a1, 23);
  v4 = v3;
  if ( !v3 )
  {
    v12 = 6;
    goto LABEL_12;
  }
  v5 = HMPheFromObject(v3);
  v6 = (struct tagTHREADINFO *)*((_QWORD *)gpKernelHandleTable
                               + 3 * (unsigned int)((v5 - (char *)qword_1C0285EA8) >> 5)
                               + 1);
  v7 = *((_QWORD *)v6 + 54);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(
                                 3LL * (unsigned int)((v5 - (char *)qword_1C0285EA8) >> 5),
                                 v8,
                                 v9);
  v11 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v11 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( v11 != v7 || v1 != v6 )
  {
    v12 = 5;
LABEL_12:
    UserSetLastError(v12);
    return v2;
  }
  if ( (v5[25] & 1) != 0 )
  {
LABEL_11:
    v12 = 4317;
    goto LABEL_12;
  }
  v2 = *((_QWORD *)v4 + 7);
  *((_QWORD *)v4 + 7) = 0LL;
  HMDestroyUnlockedObject((struct _HANDLEENTRY *)v5);
  return v2;
}
