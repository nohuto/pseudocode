/*
 * XREFs of sub_180083F08 @ 0x180083F08
 * Callers:
 *     SetPriorityClass @ 0x180083D80 (SetPriorityClass.c)
 * Callees:
 *     sub_18008409C @ 0x18008409C (sub_18008409C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_180083F08(char *a1)
{
  NTSTATUS InformationProcess; // edi
  __int64 v3; // rax
  _QWORD v5[14]; // [rsp+30h] [rbp-88h] BYREF

  memset(v5, 0, 0x68uLL);
  memset(a1, 0, 0x68uLL);
  InformationProcess = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessPriorityClass, a1 + 4, 2u, 0LL);
  if ( InformationProcess < 0 )
    goto LABEL_8;
  *(_DWORD *)a1 |= 1u;
  InformationProcess = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessPagePriority, a1 + 8, 4u, 0LL);
  if ( InformationProcess < 0 )
    goto LABEL_8;
  *(_DWORD *)a1 |= 2u;
  InformationProcess = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessIoPriority, a1 + 12, 4u, 0LL);
  if ( InformationProcess < 0 )
    goto LABEL_8;
  *(_DWORD *)a1 |= 4u;
  InformationProcess = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessQuotaLimits, a1 + 16, 0x58u, 0LL);
  if ( InformationProcess < 0 )
    goto LABEL_8;
  v3 = *((_QWORD *)a1 + 4);
  *(_DWORD *)a1 |= 8u;
  LODWORD(v5[0]) |= 0xFu;
  v5[4] = v3;
  BYTE5(v5[0]) = 1;
  v5[1] = 1LL;
  v5[5] = 0x2000000LL;
  LODWORD(v5[12]) = 4;
  InformationProcess = sub_18008409C(v5, 0LL);
  if ( InformationProcess < 0 )
  {
LABEL_8:
    if ( a1 )
    {
      if ( (v5[0] & 0xF) != 0 )
        sub_18008409C(a1, 1LL);
      memset(a1, 0, 0x68uLL);
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)InformationProcess;
}
