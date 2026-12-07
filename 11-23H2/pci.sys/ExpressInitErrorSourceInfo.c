/*
 * XREFs of ExpressInitErrorSourceInfo
 * Callers:
 *     ExpressProcessExtendedPortCapabilities
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressInitErrorSourceInfo(int *a1)
{
  int v1; // eax
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  __int64 v10; // rcx
  int v11; // eax
  __int64 result; // rax
  int v13; // eax
  bool v14; // zf
  int v15; // eax

  v1 = PciWHEARecordPreallocationCount;
  a1[212] = 0;
  a1[203] = 972;
  a1[204] = 10;
  a1[205] = 4;
  a1[206] = 1;
  a1[208] = v1;
  *(_QWORD *)(a1 + 209) = 9LL;
  a1[207] = 208;
  v3 = *a1;
  if ( !v3 )
  {
    goto LABEL_9;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    goto LABEL_9;
  }
  v5 = v4 - 3;
  if ( !v5 )
  {
LABEL_16:
    *((_WORD *)a1 + 427) = 1;
    a1[214] = *(_DWORD *)(*((_QWORD *)a1 + 1) + 28LL);
    v15 = 0;
    a1[215] = *(_DWORD *)(*((_QWORD *)a1 + 1) + 32LL);
    a1[217] = 0;
    if ( (a1[12] & 0x8000) == 0 )
    {
      v15 = 0x100000;
    }
    a1[217] = v15;
    *((_WORD *)a1 + 432) = 7;
    a1[221] = 7;
    result = 6LL;
    goto LABEL_12;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    goto LABEL_9;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    goto LABEL_9;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      if ( v9 != 2 )
      {
LABEL_9:
        v10 = *((_QWORD *)a1 + 1);
        *((_WORD *)a1 + 427) = 1;
        a1[214] = *(_DWORD *)(v10 + 28);
        a1[215] = *(_DWORD *)(v10 + 32);
        v11 = 0;
        a1[217] = 0;
        if ( (a1[12] & 0x8000) == 0 )
        {
          v11 = 0x100000;
        }
        a1[217] = v11;
        result = 7LL;
        *((_WORD *)a1 + 432) = 7;
        goto LABEL_12;
      }
      goto LABEL_16;
    }
  }
  *((_WORD *)a1 + 427) = 1;
  a1[214] = *(_DWORD *)(*((_QWORD *)a1 + 1) + 28LL);
  v13 = 0;
  a1[215] = *(_DWORD *)(*((_QWORD *)a1 + 1) + 32LL);
  a1[217] = 0;
  v14 = (a1[12] & 0x8000) == 0;
  a1[221] = 6056;
  if ( v14 )
  {
    v13 = 0x100000;
  }
  *((_QWORD *)a1 + 111) = 4928LL;
  a1[217] = v13;
  *((_WORD *)a1 + 432) = 7;
  result = 8LL;
LABEL_12:
  *((_WORD *)a1 + 426) = result;
  a1[220] = 0;
  *((_QWORD *)a1 + 109) = 401425LL;
  return result;
}
