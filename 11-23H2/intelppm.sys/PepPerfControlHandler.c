/*
 * XREFs of PepPerfControlHandler
 * Callers:
 *     <none>
 * Callees:
 *     PepNotifyPerfSet
 *     PepPerformanceFromPercentage
 */

void __fastcall PepPerfControlHandler(__int64 a1, __int64 a2, char a3, char a4)
{
  int v6; // r10d
  int v7; // ebp
  int v8; // esi
  int v9; // eax
  char v10; // r9
  int v11; // r10d
  int v12; // r11d

  if ( a3 && !a4 )
  {
    v6 = *(_DWORD *)(a2 + 20);
    v7 = *(_DWORD *)(a2 + 16);
    if ( *(_BYTE *)(a2 + 36) )
    {
      v8 = 0;
    }
    else
    {
      v8 = PepPerformanceFromPercentage(a1, *(_DWORD *)(a2 + 24));
    }
    PepPerformanceFromPercentage(a1, v6);
    v9 = PepPerformanceFromPercentage(a1, v7);
    PepNotifyPerfSet(*(_QWORD *)(a1 + 48), v9, v11, *(_DWORD *)a2, v8, v12, v10);
  }
}
