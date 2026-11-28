/*
 * XREFs of ConvertFieldToFqbn @ 0x1C01503E0
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C01509F4 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertFieldToFqbn(unsigned __int16 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = 0xFFFFLL;
  if ( a1 != 0xFFFF )
  {
    v4 = *(_QWORD *)(a2 + 8) + 16LL * a1;
    result = *(_QWORD *)(v4 + 8);
    if ( *(_DWORD *)result )
    {
      *(_QWORD *)(a3 + 728) = *(_QWORD *)(result + 8) + 8LL;
      result = **(unsigned __int8 **)(*(_QWORD *)(v4 + 8) + 8LL);
      *(_QWORD *)(a3 + 720) = result;
    }
  }
  return result;
}
