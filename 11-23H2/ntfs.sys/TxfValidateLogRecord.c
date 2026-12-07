/*
 * XREFs of TxfValidateLogRecord
 * Callers:
 *     TxfProcessRedoCancelRecord
 *     TxfRollforwardRedo
 *     TxfTransDoNextUndo
 *     TxfWriteUsnRecordsAtCommit
 * Callees:
 *     <none>
 */

char __fastcall TxfValidateLogRecord(unsigned __int16 *a1, int a2)
{
  unsigned int v3; // r9d
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  char v11; // dl
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  bool v19; // cf
  bool v20; // cf
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  unsigned int v26; // eax
  bool v27; // cc
  int v28; // ecx
  int v29; // eax
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  bool v33; // cf
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  unsigned int v38; // ecx

  if ( (unsigned int)(a2 - 80) <= 0x2FFB0 )
  {
    v3 = *((_DWORD *)a1 + 16);
    if ( v3 == a2 )
    {
      v4 = *a1 - 1;
      if ( !v4 )
      {
        goto LABEL_4;
      }
      v13 = v4 - 1;
      if ( !v13 )
      {
        goto LABEL_4;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        goto LABEL_4;
      }
      v15 = v14 - 1;
      if ( !v15 || (v16 = v15 - 4) == 0 || (v17 = v16 - 8) == 0 )
      {
        v19 = v3 < 0x60;
        return !v19;
      }
      v18 = v17 - 16;
      if ( !v18 )
      {
        v19 = v3 < 0x70;
        return !v19;
      }
      if ( v18 == 33 )
      {
LABEL_4:
        v5 = *((_DWORD *)a1 + 1);
        if ( v5 > 13 )
        {
          if ( v5 > 19 )
          {
            v6 = v5 - 20;
            if ( v6 )
            {
              v7 = v6 - 1;
              if ( v7 )
              {
                v8 = v7 - 1;
                if ( !v8 )
                {
                  if ( v3 < 0x58 )
                  {
                    return 0;
                  }
                  return a1[42] + a1[40] * (unsigned int)a1[41] <= v3;
                }
                v9 = v8 - 1;
                if ( !v9 )
                {
                  if ( v3 < 0x60 )
                  {
                    return 0;
                  }
                  return *((_DWORD *)a1 + 22) + *((_DWORD *)a1 + 23) <= v3;
                }
                if ( v9 != 1 )
                {
                  return 0;
                }
                v20 = v3 < 0x54;
                return !v20;
              }
LABEL_24:
              v20 = v3 < 0x58;
              return !v20;
            }
            v11 = 0;
            v33 = v3 < 0x78;
            goto LABEL_125;
          }
          if ( v5 == 19 )
          {
            v20 = v3 < 0x50;
            return !v20;
          }
          v34 = v5 - 14;
          if ( !v34 )
          {
            v11 = 0;
            if ( v3 < 0x68 || !*((_QWORD *)a1 + 11) && a1[48] )
            {
              return v11;
            }
            goto LABEL_129;
          }
          v35 = v34 - 1;
          if ( !v35 )
          {
            v11 = 0;
            if ( v3 < 0x70 || !*((_QWORD *)a1 + 11) && a1[48] )
            {
              return v11;
            }
LABEL_102:
            if ( a1[49] + 2 * (unsigned int)a1[48] > v3 )
            {
              return v11;
            }
            v28 = a1[52];
            v29 = a1[53];
            goto LABEL_130;
          }
          v36 = v35 - 1;
          if ( !v36 || (v37 = v36 - 1) == 0 )
          {
            v11 = 0;
            if ( v3 < 0x6C
              || !*((_QWORD *)a1 + 10) && a1[44]
              || a1[45] + 2 * (unsigned int)a1[44] > v3
              || a1[49] + 2 * (unsigned int)a1[48] > v3 )
            {
              return v11;
            }
            v38 = a1[52] + a1[53];
            goto LABEL_131;
          }
          if ( v37 != 1 )
          {
            return 0;
          }
          v11 = 0;
          if ( v3 >= 0x78 && (*((_QWORD *)a1 + 10) || !a1[44]) && a1[45] + 2 * (unsigned int)a1[44] <= v3 )
          {
            goto LABEL_102;
          }
          return v11;
        }
        if ( v5 == 13 )
        {
          goto LABEL_24;
        }
        if ( v5 <= 7 )
        {
          if ( v5 == 7 )
          {
            v11 = 0;
            if ( v3 < 0xA8 || !*((_QWORD *)a1 + 10) && a1[44] )
            {
              return v11;
            }
            v28 = a1[44];
            v29 = a1[45];
            goto LABEL_130;
          }
          v21 = v5 - 1;
          if ( !v21 || (v22 = v21 - 1) == 0 || (v23 = v22 - 1) == 0 )
          {
            v11 = 0;
            if ( v3 < 0xC8
              || !*((_QWORD *)a1 + 10) && a1[44]
              || a1[45] + 2 * (unsigned int)a1[44] > v3
              || !*((_QWORD *)a1 + 12) && a1[52]
              || a1[53] + 2 * (unsigned int)a1[52] > v3
              || a1[57] + 2 * (unsigned int)a1[56] > v3 )
            {
              return v11;
            }
            v28 = a1[58];
            v29 = a1[59];
            goto LABEL_130;
          }
          v24 = v23 - 1;
          if ( !v24 )
          {
            v11 = 0;
            if ( v3 < 0x104
              || !*((_QWORD *)a1 + 10) && a1[44]
              || a1[45] + 2 * (unsigned int)a1[44] > v3
              || !*((_QWORD *)a1 + 21) && a1[88]
              || a1[89] + 2 * (unsigned int)a1[88] > v3
              || a1[49] + 2 * (unsigned int)a1[48] > v3
              || a1[51] + 2 * (unsigned int)a1[50] > v3
              || a1[93] + 2 * (unsigned int)a1[92] > v3 )
            {
              return v11;
            }
            v28 = a1[94];
            v29 = a1[95];
            goto LABEL_130;
          }
          v25 = v24 - 1;
          if ( !v25 )
          {
            v11 = 0;
            if ( v3 < 0xB4
              || !*((_QWORD *)a1 + 10) && a1[44]
              || a1[45] + 2 * (unsigned int)a1[44] > v3
              || a1[49] + 2 * (unsigned int)a1[48] > v3
              || a1[51] + 2 * (unsigned int)a1[50] > v3 )
            {
              return v11;
            }
            v28 = a1[84];
            v29 = a1[85];
            goto LABEL_130;
          }
          if ( v25 != 1 )
          {
            return 0;
          }
          v11 = 0;
          if ( v3 < 0xB4
            || !*((_QWORD *)a1 + 10) && a1[44]
            || a1[45] + 2 * (unsigned int)a1[44] > v3
            || a1[49] + 2 * (unsigned int)a1[48] > v3 )
          {
            return v11;
          }
          v26 = *((_DWORD *)a1 + 28) + *((_DWORD *)a1 + 29);
LABEL_44:
          v27 = v26 <= v3;
          goto LABEL_132;
        }
        v30 = v5 - 8;
        if ( v30 )
        {
          v31 = v30 - 1;
          if ( v31 )
          {
            v32 = v31 - 1;
            if ( !v32 )
            {
              v11 = 0;
              if ( v3 < 0x94
                || !*((_QWORD *)a1 + 10) && a1[44]
                || a1[45] + 2 * (unsigned int)a1[44] > v3
                || !*((_QWORD *)a1 + 12) && a1[52]
                || a1[53] + 2 * (unsigned int)a1[52] > v3
                || *((_DWORD *)a1 + 31) + *((_DWORD *)a1 + 32) > v3 )
              {
                return v11;
              }
              v26 = *((_DWORD *)a1 + 33) + *((_DWORD *)a1 + 34);
              goto LABEL_44;
            }
            if ( (unsigned int)(v32 - 1) > 1 )
            {
              return 0;
            }
            v11 = 0;
            v33 = v3 < 0x68;
          }
          else
          {
            v11 = 0;
            v33 = v3 < 0xB0;
          }
        }
        else
        {
          v11 = 0;
          v33 = v3 < 0x70;
        }
LABEL_125:
        if ( v33 || !*((_QWORD *)a1 + 10) && a1[44] || a1[45] + 2 * (unsigned int)a1[44] > v3 )
        {
          return v11;
        }
LABEL_129:
        v29 = a1[49];
        v28 = a1[48];
LABEL_130:
        v38 = v29 + 2 * v28;
LABEL_131:
        v27 = v38 <= v3;
LABEL_132:
        if ( !v27 )
        {
          return v11;
        }
        return 1;
      }
    }
  }
  return 0;
}
