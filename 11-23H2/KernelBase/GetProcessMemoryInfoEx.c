/*
 * XREFs of GetProcessMemoryInfoEx @ 0x1800B6BCC
 * Callers:
 *     K32GetProcessMemoryInfo @ 0x18007A730 (K32GetProcessMemoryInfo.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall GetProcessMemoryInfoEx(void *a1, __int64 a2, unsigned int a3)
{
  ULONG v5; // ecx
  int v7; // edi
  int InformationProcess; // eax
  _BYTE ProcessInformation[16]; // [rsp+30h] [rbp-39h] BYREF
  int v10; // [rsp+40h] [rbp-29h]
  __int64 v11; // [rsp+48h] [rbp-21h]
  __int64 v12; // [rsp+50h] [rbp-19h]
  __int64 v13; // [rsp+58h] [rbp-11h]
  __int64 v14; // [rsp+60h] [rbp-9h]
  __int64 v15; // [rsp+68h] [rbp-1h]
  __int64 v16; // [rsp+70h] [rbp+7h]
  __int64 v17; // [rsp+78h] [rbp+Fh]
  __int64 v18; // [rsp+80h] [rbp+17h]
  __int64 v19; // [rsp+88h] [rbp+1Fh]
  __int64 v20; // [rsp+90h] [rbp+27h]
  __int64 v21; // [rsp+98h] [rbp+2Fh]

  if ( !a2 )
  {
    v5 = 87;
LABEL_3:
    SetLastError_0(v5);
    return 0LL;
  }
  v7 = 72;
  if ( a3 < 0x48 )
  {
    v5 = 122;
    goto LABEL_3;
  }
  InformationProcess = NtQueryInformationProcess(a1, ProcessVmCounters, ProcessInformation, 0x70u, 0LL);
  if ( InformationProcess < 0 )
  {
    v5 = RtlNtStatusToDosError(InformationProcess);
    goto LABEL_3;
  }
  *(_DWORD *)(a2 + 4) = v10;
  *(_QWORD *)(a2 + 8) = v11;
  *(_QWORD *)(a2 + 16) = v12;
  *(_QWORD *)(a2 + 24) = v13;
  *(_QWORD *)(a2 + 32) = v14;
  *(_QWORD *)(a2 + 40) = v15;
  *(_QWORD *)(a2 + 48) = v16;
  *(_QWORD *)(a2 + 56) = v17;
  *(_QWORD *)(a2 + 64) = v18;
  if ( a3 >= 0x50 )
  {
    v7 = 80;
    *(_QWORD *)(a2 + 72) = v19;
  }
  if ( a3 >= 0x60 )
  {
    v7 = 96;
    *(_QWORD *)(a2 + 80) = v20;
    *(_QWORD *)(a2 + 88) = v21;
  }
  *(_DWORD *)a2 = v7;
  return 1LL;
}
