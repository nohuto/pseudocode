/*
 * XREFs of AcpiPccInitPlatformInterruptAck
 * Callers:
 *     AcpiPccInitType2Subspace
 *     AcpiPccInitType34Subspace
 * Callees:
 *     AcpiPccInitMapRegister
 */

__int64 __fastcall AcpiPccInitPlatformInterruptAck(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  int v9; // eax

  if ( !a1 || (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    return 3221225473LL;
  }
  if ( RtlIsZeroMemory(a2, 0xCuLL) )
  {
    return (*(_BYTE *)(a1 + 132) & 2) == 0 ? 0xC000000D : 0;
  }
  if ( (a3 & a4) != 0 )
  {
    return 3221225473LL;
  }
  v9 = a2[2];
  *(_QWORD *)(a1 + 224) = *(_QWORD *)a2;
  *(_DWORD *)(a1 + 232) = v9;
  *(_QWORD *)(a1 + 240) = a3;
  *(_QWORD *)(a1 + 248) = a4;
  result = AcpiPccInitMapRegister((_BYTE *)(a1 + 224), (_QWORD *)(a1 + 216));
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
