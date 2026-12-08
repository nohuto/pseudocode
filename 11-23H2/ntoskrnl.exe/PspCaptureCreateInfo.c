/*
 * XREFs of PspCaptureCreateInfo
 * Callers:
 *     NtCreateUserProcess
 * Callees:
 *     ExRaiseDatatypeMisalignment
 */

__int64 __fastcall PspCaptureCreateInfo(char a1, PPS_CREATE_INFO a2, __int64 a3)
{
  unsigned int v4; // r9d
  __int64 v5; // rcx
  char v6; // dl
  char v7; // cl

  v4 = 0;
  if ( a1 )
  {
    if ( ((unsigned __int8)a2 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v5 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a2 < 0x7FFFFFFF0000LL )
    {
      v5 = (__int64)a2;
    }
    *(_BYTE *)v5 = *(_BYTE *)v5;
    *(_BYTE *)(v5 + 87) = *(_BYTE *)(v5 + 87);
  }
  if ( a2->State || a2->Size != 88 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v6 = (32 * *(_BYTE *)&a2->InitState.1) ^ (*(_BYTE *)(a3 + 8) ^ (32 * *(_BYTE *)&a2->InitState.1)) & 0x7F;
    *(_BYTE *)(a3 + 8) = v6;
    *(_BYTE *)(a3 + 9) ^= (*(_BYTE *)(a3 + 9) ^ (*(_BYTE *)&a2->InitState.1 >> 3)) & 1;
    *(_DWORD *)(a3 + 164) = a2->InitState.AdditionalFileAccess;
    v7 = v6 ^ (v6 ^ (2 * *(_BYTE *)&a2->InitState.1)) & 2;
    *(_BYTE *)(a3 + 8) = v7;
    *(_BYTE *)(a3 + 8) = v7 ^ (v7 ^ (8 * *(_BYTE *)&a2->InitState.1)) & 0x10;
    *(_WORD *)(a3 + 10) = *((_WORD *)&a2->InitState.1 + 1);
    *(_QWORD *)(a3 + 40) = a2;
  }
  return v4;
}
