/*
 * XREFs of ConvertFieldToUint64 @ 0x1C015FD10
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C0160374 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertFieldToUint64(unsigned __int16 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 v4; // rax

  result = 0xFFFFLL;
  if ( a1 == 0xFFFF )
  {
    *a3 = 0LL;
  }
  else
  {
    v4 = *(_QWORD *)(a2 + 8) + 16LL * a1;
    if ( *(_DWORD *)v4 != 4 )
      *a3 = 0LL;
    result = *(_QWORD *)(v4 + 8);
    if ( result )
    {
      result = *(_QWORD *)result;
      *a3 = result;
    }
  }
  return result;
}
