/*
 * XREFs of TxfValidateLogRecord @ 0x1C01ACAB8
 * Callers:
 *     TxfWriteUsnRecordsAtCommit @ 0x1C01769C4 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfRollforwardRedo @ 0x1C01B67A4 (TxfRollforwardRedo.c)
 *     TxfProcessRedoCancelRecord @ 0x1C027FCAC (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C028A7D4 (TxfTransDoNextUndo.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfValidateLogRecord(__int16 *a1, int a2)
{
  unsigned int v3; // r9d
  unsigned __int16 v4; // ax
  char v5; // dl
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  unsigned int v10; // eax
  bool v11; // cc
  bool v13; // cf
  bool v14; // cf
  int v15; // ecx
  int v16; // eax
  unsigned int v17; // ecx
  int v18; // ecx
  int v19; // eax
  bool v20; // cf

  if ( (unsigned int)(a2 - 80) > 0x2FFB0 )
    return 0;
  v3 = *((_DWORD *)a1 + 16);
  if ( v3 != a2 )
    return 0;
  v4 = *a1;
  v5 = 0;
  if ( !*a1 )
    return 0;
  if ( v4 <= 3u )
    goto LABEL_5;
  switch ( v4 )
  {
    case 4u:
    case 8u:
      goto LABEL_21;
    case 0x20u:
      v13 = v3 < 0x70;
      return !v13;
    case 0x10u:
LABEL_21:
      v13 = v3 < 0x60;
      return !v13;
  }
  if ( v4 != 65 )
    return 0;
LABEL_5:
  v6 = *((_DWORD *)a1 + 1);
  if ( v6 > 14 )
  {
    if ( v6 > 20 )
    {
      v7 = v6 - 21;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( !v9 )
          {
            if ( v3 >= 0x60 )
            {
              v10 = *((_DWORD *)a1 + 22) + *((_DWORD *)a1 + 23);
LABEL_12:
              v11 = v10 <= v3;
              goto LABEL_13;
            }
            return v5;
          }
          if ( v9 == 1 )
          {
            v14 = v3 < 0x54;
            return !v14;
          }
          return 0;
        }
        if ( v3 < 0x58 )
          return v5;
        v18 = (unsigned __int16)a1[40] * (unsigned __int16)a1[41];
        v19 = (unsigned __int16)a1[42];
        goto LABEL_40;
      }
      goto LABEL_22;
    }
    if ( v6 != 20 )
    {
      if ( v6 == 15 )
      {
        if ( v3 < 0x70 || !*((_QWORD *)a1 + 11) && a1[48] )
          return v5;
      }
      else
      {
        if ( v6 <= 17 )
        {
          if ( v3 < 0x6C
            || !*((_QWORD *)a1 + 10) && a1[44]
            || (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] > v3
            || (unsigned __int16)a1[49] + 2 * (unsigned int)(unsigned __int16)a1[48] > v3 )
          {
            return v5;
          }
          v18 = (unsigned __int16)a1[53];
          v19 = (unsigned __int16)a1[52];
LABEL_40:
          v17 = v19 + v18;
          goto LABEL_41;
        }
        if ( v6 != 18 )
        {
          v14 = v3 < 0x50;
          return !v14;
        }
        if ( v3 < 0x78
          || !*((_QWORD *)a1 + 10) && a1[44]
          || (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] > v3 )
        {
          return v5;
        }
      }
      if ( (unsigned __int16)a1[49] + 2 * (unsigned int)(unsigned __int16)a1[48] > v3 )
        return v5;
      v15 = (unsigned __int16)a1[52];
      v16 = (unsigned __int16)a1[53];
LABEL_39:
      v17 = v16 + 2 * v15;
LABEL_41:
      v11 = v17 <= v3;
LABEL_13:
      if ( v11 )
        return 1;
      return v5;
    }
    v20 = v3 < 0x78;
    goto LABEL_77;
  }
  if ( v6 == 14 )
  {
    if ( v3 < 0x68 || !*((_QWORD *)a1 + 11) && a1[48] )
      return v5;
    goto LABEL_81;
  }
  if ( v6 > 8 )
  {
    if ( v6 == 9 )
    {
      v20 = v3 < 0xB0;
    }
    else
    {
      if ( v6 == 10 )
      {
        if ( v3 < 0x94
          || !*((_QWORD *)a1 + 10) && a1[44]
          || (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] > v3
          || !*((_QWORD *)a1 + 12) && a1[52]
          || (unsigned __int16)a1[53] + 2 * (unsigned int)(unsigned __int16)a1[52] > v3
          || *((_DWORD *)a1 + 31) + *((_DWORD *)a1 + 32) > v3 )
        {
          return v5;
        }
        v10 = *((_DWORD *)a1 + 33) + *((_DWORD *)a1 + 34);
        goto LABEL_12;
      }
      if ( v6 > 12 )
      {
LABEL_22:
        v14 = v3 < 0x58;
        return !v14;
      }
      v20 = v3 < 0x68;
    }
    goto LABEL_77;
  }
  if ( v6 == 8 )
  {
    v20 = v3 < 0x70;
LABEL_77:
    if ( v20
      || !*((_QWORD *)a1 + 10) && a1[44]
      || (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] > v3 )
    {
      return v5;
    }
LABEL_81:
    v15 = (unsigned __int16)a1[48];
    v16 = (unsigned __int16)a1[49];
    goto LABEL_39;
  }
  if ( v6 > 0 )
  {
    if ( v6 <= 3 )
    {
      if ( v3 < 0xC8
        || !*((_QWORD *)a1 + 10) && a1[44]
        || (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] > v3
        || !*((_QWORD *)a1 + 12) && a1[52]
        || (unsigned __int16)a1[53] + 2 * (unsigned int)(unsigned __int16)a1[52] > v3
        || (unsigned __int16)a1[57] + 2 * (unsigned int)(unsigned __int16)a1[56] > v3 )
      {
        return v5;
      }
      v15 = (unsigned __int16)a1[58];
      v16 = (unsigned __int16)a1[59];
    }
    else
    {
      switch ( v6 )
      {
        case 4:
          if ( v3 < 0x104
            || !*((_QWORD *)a1 + 10) && a1[44]
            || (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] > v3
            || !*((_QWORD *)a1 + 21) && a1[88]
            || (unsigned __int16)a1[89] + 2 * (unsigned int)(unsigned __int16)a1[88] > v3
            || (unsigned __int16)a1[49] + 2 * (unsigned int)(unsigned __int16)a1[48] > v3
            || (unsigned __int16)a1[51] + 2 * (unsigned int)(unsigned __int16)a1[50] > v3
            || (unsigned __int16)a1[93] + 2 * (unsigned int)(unsigned __int16)a1[92] > v3 )
          {
            return v5;
          }
          v15 = (unsigned __int16)a1[94];
          v16 = (unsigned __int16)a1[95];
          break;
        case 5:
          if ( v3 < 0xB4
            || !*((_QWORD *)a1 + 10) && a1[44]
            || (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] > v3
            || (unsigned __int16)a1[49] + 2 * (unsigned int)(unsigned __int16)a1[48] > v3
            || (unsigned __int16)a1[51] + 2 * (unsigned int)(unsigned __int16)a1[50] > v3 )
          {
            return v5;
          }
          v15 = (unsigned __int16)a1[84];
          v16 = (unsigned __int16)a1[85];
          break;
        case 6:
          if ( v3 < 0xB4
            || !*((_QWORD *)a1 + 10) && a1[44]
            || (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] > v3
            || (unsigned __int16)a1[49] + 2 * (unsigned int)(unsigned __int16)a1[48] > v3 )
          {
            return v5;
          }
          v10 = *((_DWORD *)a1 + 28) + *((_DWORD *)a1 + 29);
          goto LABEL_12;
        default:
          if ( v3 < 0xA8 || !*((_QWORD *)a1 + 10) && a1[44] )
            return v5;
          v15 = (unsigned __int16)a1[44];
          v16 = (unsigned __int16)a1[45];
          break;
      }
    }
    goto LABEL_39;
  }
  return 0;
}
