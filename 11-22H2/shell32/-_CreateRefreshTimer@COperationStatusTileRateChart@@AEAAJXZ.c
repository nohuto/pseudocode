/*
 * XREFs of ?_CreateRefreshTimer@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803FDBEC
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x180400298 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_CreateRefreshTimer(COperationStatusTileRateChart *this)
{
  _DWORD *v2; // rdx
  __int64 result; // rax

  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  result = 0LL;
  if ( !v2 )
    return 2147942414LL;
  v2[5] = -1;
  *(_QWORD *)v2 = 0LL;
  *((_QWORD *)v2 + 1) = 0LL;
  v2[4] = 1015222895;
  *((_QWORD *)this + 258) = v2;
  return result;
}
