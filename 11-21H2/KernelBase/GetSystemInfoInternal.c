/*
 * XREFs of GetSystemInfoInternal @ 0x18002CC78
 * Callers:
 *     GetNativeSystemInfo @ 0x18002CB60 (GetNativeSystemInfo.c)
 *     GetSystemInfo @ 0x18002CBF0 (GetSystemInfo.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

int __fastcall GetSystemInfoInternal(__int64 a1, _WORD *a2, __int64 a3)
{
  bool v4; // zf
  int v5; // eax
  int v6; // r8d
  struct _PEB *v7; // rax
  _BYTE ProcessInformation[36]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v10; // [rsp+54h] [rbp-24h]

  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_OWORD *)(a3 + 32) = 0LL;
  *(_WORD *)a3 = *a2;
  *(_DWORD *)(a3 + 4) = *(_DWORD *)(a1 + 8);
  *(_QWORD *)(a3 + 8) = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a3 + 16) = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a3 + 24) = *(_QWORD *)(a1 + 48);
  *(_DWORD *)(a3 + 32) = *(char *)(a1 + 56);
  *(_WORD *)(a3 + 44) = a2[1];
  *(_WORD *)(a3 + 46) = a2[2];
  if ( *a2 )
  {
    v4 = *a2 == 9;
    v5 = 0;
    v6 = 8664;
  }
  else
  {
    if ( a2[1] == 3 )
    {
      *(_DWORD *)(a3 + 36) = 386;
      goto LABEL_6;
    }
    v4 = a2[1] == 4;
    v5 = 586;
    v6 = 486;
  }
  if ( v4 )
    v5 = v6;
  *(_DWORD *)(a3 + 36) = v5;
LABEL_6:
  *(_DWORD *)(a3 + 40) = *(_DWORD *)(a1 + 24);
  v7 = NtCurrentPeb();
  if ( (v7->ProcessParameters->Flags & 0x80000000) == 0 )
  {
    LODWORD(v7) = NtQueryInformationProcess(
                    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                    ProcessImageInformation,
                    ProcessInformation,
                    0x40u,
                    0LL);
    if ( (int)v7 < 0 )
    {
      LODWORD(v7) = BaseSetLastNTError((unsigned int)v7);
    }
    else if ( v10 >= 0x30033 )
    {
      return (int)v7;
    }
    *(_DWORD *)(a3 + 44) = 0;
  }
  return (int)v7;
}
