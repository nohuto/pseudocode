/*
 * XREFs of ValidateHandleSecure
 * Callers:
 *     HMValidateCatHandleNoRip
 *     HMValidateHandle
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     EtwTraceUIPIHandleValidationError
 *     IsHandleEntrySecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int64 __fastcall ValidateHandleSecure(__int64 a1, char a2, __int64 a3)
{
  __int16 v5; // ax
  char *v6; // rdi
  unsigned int v7; // ebx
  __int64 v8; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  _QWORD *v13; // rbp
  __int64 v14; // rsi
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v16; // r10
  __int64 v17; // r8
  __int16 v18; // ax
  __int64 v19; // rdx
  unsigned int v20; // eax
  int v21; // eax
  int v22; // ecx
  __int64 v24; // rdx

  if ( (unsigned __int64)(unsigned __int16)a1 < *((_QWORD *)gpsi + 1) )
  {
    v5 = WORD1(a1) & 0x7FFF;
    v6 = (char *)qword_1C0285EA8 + dword_1C0285EB0 * (unsigned int)(unsigned __int16)a1;
    if ( (WORD1(a1) & 0x7FFF) == *((_WORD *)v6 + 13) || v5 == 0x7FFF || !v5 && PsGetCurrentProcessWow64Process() )
    {
      v7 = 1;
      if ( v6[24] && ((a2 & 1) == 0 || (unsigned int)IsHandleEntrySecure(a1, (__int64)v6, a3)) && (a2 & 2) != 0 )
      {
        if ( !IS_USERCRIT_OWNED_AT_ALL() )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
        }
        v8 = 0LL;
        ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
        if ( ThreadWin32Thread )
        {
          v8 = *ThreadWin32Thread;
        }
        if ( !*(_DWORD *)(v8 + 1556) )
        {
          return v7;
        }
        v13 = gpKernelHandleTable;
        v14 = 3LL * (unsigned int)((v6 - (char *)qword_1C0285EA8) >> 5);
        CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v11, v10, v12);
        v16 = CurrentProcessWin32Process;
        if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
        {
          return v7;
        }
        v17 = (unsigned __int8)v6[24];
        v18 = *((_WORD *)&unk_1C0239D6C + 12 * v17);
        if ( (v18 & 2) != 0 )
        {
          v19 = v13[v14 + 1];
        }
        else
        {
          if ( (v18 & 1) == 0 )
          {
            return v7;
          }
          v24 = v13[v14 + 1];
          if ( !v24 )
          {
            return v7;
          }
          v19 = *(_QWORD *)(v24 + 432);
        }
        if ( v19 )
        {
          if ( *(PVOID *)v19 != gpepCSRSS && UIPrivelegeIsolation::fEnforce )
          {
            v20 = *((_DWORD *)v16 + 224);
            if ( v20 <= *(_DWORD *)(v19 + 896) )
            {
              if ( v20 != *(_DWORD *)(v19 + 896)
                || (v21 = *((_DWORD *)v16 + 225), v22 = *(_DWORD *)(v19 + 900), v21 != v22) && v21 != -1 && v22 != -1 )
              {
                EtwTraceUIPIHandleValidationError(
                  (PEPROCESS *)v16,
                  (PEPROCESS *)v19,
                  **((_QWORD **)gpKernelHandleTable + 3 * (unsigned int)((v6 - (char *)qword_1C0285EA8) >> 5)),
                  v17);
                UserSetLastError(5);
                return 0;
              }
            }
          }
        }
        return v7;
      }
    }
  }
  return 0LL;
}
