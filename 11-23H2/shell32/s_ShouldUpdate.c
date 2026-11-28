/*
 * XREFs of s_ShouldUpdate @ 0x1801BE340
 * Callers:
 *     ?_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIIN@Z @ 0x1801BCA2E (-_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIIN@Z.c)
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1801BDA0C (-_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x1801BDF80 (-_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall s_ShouldUpdate(unsigned int a1, int a2, ULONGLONG a3, ULONGLONG *a4)
{
  ULONGLONG v4; // rbp
  char v7; // bl
  ULONGLONG TickCount64; // rdx
  ULONGLONG v9; // rax

  v4 = a1;
  *a4 = a3;
  if ( a2 == 1 )
  {
    v7 = 1;
    TickCount64 = GetTickCount64();
LABEL_6:
    *a4 = TickCount64;
    return v7;
  }
  v7 = 0;
  v9 = GetTickCount64();
  TickCount64 = v9;
  if ( a3 < v9 && v9 - a3 >= v4 )
  {
    v7 = 1;
    goto LABEL_6;
  }
  return v7;
}
