/*
 * XREFs of FsLibTelemetryDeleteFileIncrementGlobalCounters @ 0x1C006D044
 * Callers:
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x1C02A03E4 (FsLibTelemetryAddDeleteFileTableEntry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibTelemetryDeleteFileIncrementGlobalCounters(_DWORD *a1, char a2)
{
  __int64 result; // rax

  switch ( a2 )
  {
    case 1:
      result = (unsigned int)(a1[2] + 1);
      a1[2] = result;
      break;
    case 2:
      result = (unsigned int)(a1[3] + 1);
      a1[3] = result;
      break;
    case 3:
      result = (unsigned int)(a1[4] + 1);
      a1[4] = result;
      break;
    case 4:
      result = (unsigned int)(a1[5] + 1);
      a1[5] = result;
      break;
    case 5:
      result = (unsigned int)(a1[6] + 1);
      a1[6] = result;
      break;
    case 6:
      result = (unsigned int)(a1[7] + 1);
      a1[7] = result;
      break;
    case 7:
      result = (unsigned int)(a1[8] + 1);
      a1[8] = result;
      break;
  }
  return result;
}
