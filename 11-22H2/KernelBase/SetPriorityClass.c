/*
 * XREFs of SetPriorityClass @ 0x180083D80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_180083F08 @ 0x180083F08 (sub_180083F08.c)
 *     sub_18008409C @ 0x18008409C (sub_18008409C.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_18014BB58 @ 0x18014BB58 (sub_18014BB58.c)
 */

BOOL __stdcall SetPriorityClass(HANDLE hProcess, DWORD dwPriorityClass)
{
  BOOL v2; // edi
  HANDLE v4; // r14
  void *v5; // rbp
  BOOL v6; // esi
  unsigned __int8 v7; // al
  int v8; // ebx
  int v10; // eax
  ULONG v11; // ecx
  NTSTATUS v12; // ecx
  __int16 ProcessInformation; // [rsp+48h] [rbp+10h] BYREF
  __int16 ProcessInformation_2; // [rsp+4Ah] [rbp+12h]

  v2 = 0;
  v4 = hProcess;
  v5 = 0LL;
  v6 = 1;
  if ( (dwPriorityClass & 0x300000) != 0 && (dwPriorityClass & 0xFFCFFFFF) == 0 )
  {
    if ( hProcess != (HANDLE)-1LL && NtCompareObjects((HANDLE)0xFFFFFFFFFFFFFFFFLL, hProcess) < 0 )
    {
      sub_18002BF60(-1073741585);
      return 0;
    }
    RtlAcquireSRWLockExclusive(&stru_180383DE0);
    if ( dwPriorityClass == 0x200000 )
    {
      if ( (byte_180381FA0 & 0xF) != 0 )
      {
        sub_18008409C(&byte_180381FA0, 1LL);
        memset(&byte_180381FA0, 0, 0x68uLL);
        goto LABEL_15;
      }
      v11 = 403;
    }
    else
    {
      if ( dwPriorityClass != 0x100000 )
      {
        v12 = -1073741584;
        goto LABEL_33;
      }
      if ( (byte_180381FA0 & 0xF) == 0 )
      {
        v10 = sub_180083F08(&byte_180381FA0);
        if ( v10 >= 0 )
        {
LABEL_15:
          v2 = 1;
LABEL_16:
          RtlReleaseSRWLockExclusive(&stru_180383DE0);
          return v2;
        }
        v12 = v10;
LABEL_33:
        sub_18002BF60(v12);
        goto LABEL_16;
      }
      v11 = 402;
    }
    RtlSetLastWin32Error(v11);
    goto LABEL_16;
  }
  if ( (dwPriorityClass & 0x40) != 0 )
  {
    v7 = 1;
    goto LABEL_5;
  }
  if ( (dwPriorityClass & 0x4000) == 0 )
  {
    if ( (dwPriorityClass & 0x20) != 0 )
    {
      v7 = 2;
      goto LABEL_5;
    }
    if ( (dwPriorityClass & 0x8000) != 0 )
    {
      v7 = 6;
      goto LABEL_5;
    }
    if ( (dwPriorityClass & 0x80u) != 0 )
    {
      v7 = 3;
      goto LABEL_5;
    }
    if ( (dwPriorityClass & 0x100) != 0 )
    {
      LOBYTE(hProcess) = 1;
      v5 = (void *)sub_18014BB58(hProcess, 0LL);
      v7 = (v5 != 0LL) + 3;
      goto LABEL_5;
    }
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v7 = 5;
LABEL_5:
  ProcessInformation_2 = v7;
  ProcessInformation = 2;
  v8 = NtSetInformationProcess(v4, ProcessPriorityClassEx, &ProcessInformation, 4u);
  if ( v5 )
    RtlReleasePrivilege(v5);
  if ( v8 < 0 )
  {
    sub_18002BF60(v8);
    return 0;
  }
  return v6;
}
