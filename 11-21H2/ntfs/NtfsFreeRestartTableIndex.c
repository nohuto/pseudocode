/*
 * XREFs of NtfsFreeRestartTableIndex @ 0x1C001A6C0
 * Callers:
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsFreeAttributeEntry @ 0x1C002782C (NtfsFreeAttributeEntry.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C0130550 (NtfsAddOpenAttributeForScb.c)
 *     NtfsAbortTransaction @ 0x1C01804C4 (NtfsAbortTransaction.c)
 *     OpenAttributeForRestart @ 0x1C0183950 (OpenAttributeForRestart.c)
 *     InitializeRestartState @ 0x1C019C12C (InitializeRestartState.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01AC244 (NtfsCloseAttributesFromRestart.c)
 *     NtfsCleanupFailedTransaction @ 0x1C02443A4 (NtfsCleanupFailedTransaction.c)
 *     AnalysisPass @ 0x1C024EEFC (AnalysisPass.c)
 *     UndoPass @ 0x1C0250B2C (UndoPass.c)
 * Callees:
 *     NtfsTrackRestartTable @ 0x1C001A910 (NtfsTrackRestartTable.c)
 */

__int64 __fastcall NtfsFreeRestartTableIndex(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned __int16 *v4; // rbx
  __int16 v7; // r11
  __int64 v8; // r10
  unsigned __int64 v9; // rcx
  _DWORD *v11; // rcx
  bool v12; // zf
  ULONG_PTR v13; // rax
  __int64 result; // rax
  __int64 v15; // rax
  unsigned int *v16; // rdx

  v4 = *(unsigned __int16 **)(a2 + 208);
  v7 = v4[3] & 1;
  if ( !v7 )
  {
    if ( a3 >= 0x18 )
    {
      v8 = *v4;
      if ( a3 < (unsigned int)v8 * v4[1] + 24 )
      {
        a4 = a3;
        v9 = a3 - 24LL;
        if ( !(v8 == 40 ? v9 % 0x28 : v9 % *v4) )
        {
          v11 = (_DWORD *)((char *)v4 + a3);
          goto LABEL_8;
        }
      }
    }
LABEL_25:
    KeBugCheckEx(0x24u, 0x24700161920uLL, a3, *v4, v4[1]);
  }
  if ( !a3 || a3 > v4[1] )
    goto LABEL_25;
  LODWORD(v8) = *v4;
  v11 = (_DWORD *)((char *)v4 + (unsigned int)v8 * (a3 - 1) + 24);
LABEL_8:
  if ( a3 >= *((_DWORD *)v4 + 3) )
  {
    v15 = *((unsigned int *)v4 + 5);
    if ( (_DWORD)v15 )
    {
      if ( v7 )
        v16 = (unsigned int *)((char *)v4 + (unsigned int)(v8 * (v15 - 1)) + 24);
      else
        v16 = (unsigned int *)((char *)v4 + v15);
      *v16 = a3;
    }
    else
    {
      *((_DWORD *)v4 + 4) = a3;
    }
    *((_DWORD *)v4 + 5) = a3;
    *v11 = 0;
  }
  else
  {
    *v11 = *((_DWORD *)v4 + 4);
    v12 = *((_DWORD *)v4 + 5) == 0;
    *((_DWORD *)v4 + 4) = a3;
    if ( v12 )
      *((_DWORD *)v4 + 5) = a3;
  }
  v13 = v4[2];
  if ( (_WORD)v13 != v4[5] )
    KeBugCheckEx(0x24u, 0x24600161952uLL, v13, v4[5], 0LL);
  NtfsTrackRestartTable(a1, a2, 0LL, a4);
  result = --v4[2];
  v4[5] = result;
  return result;
}
