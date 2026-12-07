/*
 * XREFs of NtfsFreeRestartTableIndex
 * Callers:
 *     AnalysisPass
 *     InitializeRestartState
 *     NtfsAbortTransaction
 *     NtfsAddOpenAttributeForScb
 *     NtfsCheckpointVolume
 *     NtfsCleanupFailedTransaction
 *     NtfsCloseAttributesFromRestart
 *     NtfsCommitCurrentTransaction
 *     NtfsFreeAttributeEntry
 *     NtfsProcessException
 *     NtfsWriteLog
 *     OpenAttributeForRestart
 *     UndoPass
 * Callees:
 *     NtfsTrackRestartTable
 */

__int64 __fastcall NtfsFreeRestartTableIndex(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int16 *v3; // rbx
  __int16 v6; // r9
  unsigned __int16 *v7; // rsi
  ULONG_PTR v8; // r10
  unsigned __int64 v9; // rcx
  int v11; // eax
  _DWORD *v12; // rdx
  bool v13; // zf
  ULONG_PTR v14; // rax
  __int64 result; // rax
  __int64 v16; // rax
  unsigned int *v17; // rcx

  v3 = *(unsigned __int16 **)(a2 + 208);
  v6 = v3[3] & 1;
  if ( !v6 )
  {
    if ( a3 >= 0x18 )
    {
      v7 = v3 + 1;
      if ( a3 < v3[1] * (unsigned int)*v3 + 24 )
      {
        v8 = a3;
        v9 = a3 - 24LL;
        if ( !(*v3 == 40LL ? v9 % 0x28 : v9 % *v3) )
        {
          v11 = 1;
          goto LABEL_8;
        }
      }
    }
    v7 = v3 + 1;
    goto LABEL_21;
  }
  v7 = v3 + 1;
  if ( !a3 || a3 > *v7 )
  {
LABEL_21:
    v11 = 0;
    goto LABEL_22;
  }
  v11 = 1;
LABEL_22:
  v8 = a3;
LABEL_8:
  if ( !v11 )
  {
    KeBugCheckEx(0x24u, 0x2470016197CuLL, v8, *v3, *v7);
  }
  if ( v6 )
  {
    v12 = (_DWORD *)((char *)v3 + (a3 - 1) * *v3 + 24);
  }
  else
  {
    v12 = (_DWORD *)((char *)v3 + v8);
  }
  if ( a3 >= *((_DWORD *)v3 + 3) )
  {
    v16 = *((unsigned int *)v3 + 5);
    if ( (_DWORD)v16 )
    {
      if ( v6 )
      {
        v17 = (unsigned int *)((char *)v3 + ((_DWORD)v16 - 1) * (unsigned int)*v3 + 24);
      }
      else
      {
        v17 = (unsigned int *)((char *)v3 + v16);
      }
      *v17 = a3;
    }
    else
    {
      *((_DWORD *)v3 + 4) = a3;
    }
    *((_DWORD *)v3 + 5) = a3;
    *v12 = 0;
  }
  else
  {
    *v12 = *((_DWORD *)v3 + 4);
    v13 = *((_DWORD *)v3 + 5) == 0;
    *((_DWORD *)v3 + 4) = a3;
    if ( v13 )
    {
      *((_DWORD *)v3 + 5) = a3;
    }
  }
  v14 = v3[2];
  if ( (_WORD)v14 != v3[5] )
  {
    KeBugCheckEx(0x24u, 0x246001619AEuLL, v14, v3[5], 0LL);
  }
  NtfsTrackRestartTable(a1, a2, 0);
  result = --v3[2];
  v3[5] = result;
  return result;
}
