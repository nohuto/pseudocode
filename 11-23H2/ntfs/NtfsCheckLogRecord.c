/*
 * XREFs of NtfsCheckLogRecord @ 0x1C0156120
 * Callers:
 *     NtfsIsTransactionCommitted @ 0x1C00C9A00 (NtfsIsTransactionCommitted.c)
 *     NtfsAbortTransaction @ 0x1C0155BA8 (NtfsAbortTransaction.c)
 *     InitializeRestartState @ 0x1C01B006C (InitializeRestartState.c)
 *     AnalysisPass @ 0x1C0256A38 (AnalysisPass.c)
 *     ReadRestartTable @ 0x1C0257D74 (ReadRestartTable.c)
 *     RedoPass @ 0x1C0257F90 (RedoPass.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckLogRecord(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        char a7,
        _DWORD *a8)
{
  char v8; // r10
  unsigned __int64 v9; // rdi
  unsigned __int64 v12; // r11
  __int64 v13; // rdx
  __int64 v14; // r9
  int v15; // eax
  int v16; // ebp
  char v17; // r14
  int v18; // ebx
  char v19; // si
  int v20; // ebx
  __int64 v21; // rax
  __int64 v22; // rcx
  char v24; // cl
  char v25; // cl

  v8 = 0;
  v9 = a4;
  v12 = 40LL;
  if ( a4 < 0x28 )
  {
    *a8 = 40;
  }
  else if ( a5 )
  {
    if ( (a7 & 1) == 0 && ((unsigned __int64)a5 - 24) % a6 )
    {
      *a8 = 42;
    }
    else
    {
      v13 = *a3;
      if ( (unsigned int)v13 >= 0x26 )
      {
        *a8 = 43;
      }
      else
      {
        v14 = a3[1];
        if ( (unsigned int)v14 >= 0x26 )
        {
          *a8 = 44;
        }
        else
        {
          v15 = a3[2];
          if ( (v15 & 7) != 0 )
          {
            *a8 = 45;
          }
          else
          {
            v16 = a3[4];
            if ( (v16 & 7) != 0 )
            {
              *a8 = 46;
            }
            else
            {
              v17 = *(_BYTE *)(a2 + 81);
              if ( v17 || (v18 = a3[3], v18 + v15 <= (unsigned int)v9) && ((CheckFlags[v13] & 4) != 0 || (_WORD)v18) )
              {
                v19 = *(_BYTE *)(a2 + 82);
                if ( v19
                  || (_DWORD)v14 == 1
                  || (v20 = a3[5], v20 + v16 <= (unsigned int)v9) && ((CheckFlags[v14] & 4) != 0 || (_WORD)v20) )
                {
                  v21 = a3[7];
                  if ( (_WORD)v21 )
                    v12 = 8 * v21 + 32;
                  if ( v9 < v12 )
                  {
                    *a8 = 49;
                  }
                  else if ( v17 && ((v24 = CheckFlags[v13], (v24 & 2) != 0) || (v24 & 4) == 0 && a3[3]) )
                  {
                    *a8 = 52;
                  }
                  else if ( v19 && ((v25 = CheckFlags[v14], (v25 & 2) != 0) || (v25 & 4) == 0 && a3[5]) )
                  {
                    *a8 = 53;
                  }
                  else
                  {
                    v22 = a3[6];
                    if ( (_WORD)v22 )
                    {
                      if ( (_DWORD)v13 != 27
                        && (*(_DWORD *)(a1 + 4900) & 1) == 0
                        && (v22 - 24) % (unsigned __int64)*(unsigned int *)(a1 + 4896) )
                      {
                        *a8 = 51;
                        return v8;
                      }
                    }
                    else if ( (CheckFlags[v13] & 1) != 0 || (CheckFlags[v14] & 1) != 0 )
                    {
                      *a8 = 50;
                      return v8;
                    }
                    return 1;
                  }
                }
                else
                {
                  *a8 = 48;
                }
              }
              else
              {
                *a8 = 47;
              }
            }
          }
        }
      }
    }
  }
  else
  {
    *a8 = 41;
  }
  return v8;
}
