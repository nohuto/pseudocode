/*
 * XREFs of ?FillSearchKeyBuffer@@YAXW4SEARCHKEY_FLAGS@@PEAEKKK1K@Z
 * Callers:
 *     ??$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z
 * Callees:
 *     ?GetPrimaryWeightLength@@YAKW4SEARCHKEY_FLAGS@@E@Z
 */

void __fastcall FillSearchKeyBuffer(
        char a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7)
{
  unsigned int v7; // r11d
  int v8; // ebp
  __int64 v9; // rbx
  char v14; // dl
  unsigned int PrimaryWeightLength; // eax
  __int64 v16; // r10
  int v17; // ecx
  unsigned int v18; // r8d
  _BYTE *v19; // rdx
  char v20; // cl
  unsigned int v21; // r9d
  __int64 v22; // r8
  unsigned int v23; // eax
  int v24; // r10d
  unsigned int v25; // r11d
  int v26; // r8d
  char v27; // al
  __int64 v28; // rax

  v7 = a7;
  v8 = 0;
  v9 = 0LL;
  if ( a7 )
  {
    do
    {
      if ( a4 >= a3 )
      {
        break;
      }
      if ( (unsigned int)v9 >= a3 )
      {
        break;
      }
      v14 = *(_BYTE *)(v9 + a2);
      if ( v14 == 1 )
      {
        break;
      }
      PrimaryWeightLength = GetPrimaryWeightLength(a1, v14);
      v17 = v8 + 1;
      v18 = PrimaryWeightLength;
      if ( PrimaryWeightLength >= 3 )
      {
        v17 = v8;
      }
      v8 = v17;
      if ( (unsigned int)v16 < v7 )
      {
        v19 = (_BYTE *)(a6 + (unsigned int)v16);
        do
        {
          if ( (unsigned int)v9 >= a3 )
          {
            break;
          }
          if ( !v18 )
          {
            break;
          }
          v16 = (unsigned int)(v16 + 1);
          *v19 = *(_BYTE *)(v9 + a2);
          v9 = (unsigned int)(v9 + 1);
          ++v19;
          --v18;
        }
        while ( (unsigned int)v16 < v7 );
      }
      if ( (a1 & 4) != 0 && PrimaryWeightLength < 3 )
      {
        if ( (unsigned int)v16 >= v7 )
        {
          break;
        }
        v20 = *(_BYTE *)(a4 + a2);
        if ( (a1 & 1) == 0 )
        {
          if ( v20 == 1 )
          {
            *(_BYTE *)(v16 + a6) = 2;
          }
          else
          {
            *(_BYTE *)(v16 + a6) = v20;
            ++a4;
          }
        }
        LODWORD(v16) = v16 + 1;
      }
    }
    while ( (unsigned int)v16 < v7 );
  }
  if ( (a1 & 4) != 0 && (a1 & 1) != 0 )
  {
    v21 = a5;
    v22 = 0LL;
    if ( v7 )
    {
      do
      {
        if ( v21 >= a3 || !v8 )
        {
          break;
        }
        v23 = GetPrimaryWeightLength(a1, *(_BYTE *)(v22 + a6));
        v22 = v23 + v26;
        if ( v23 < 3 )
        {
          if ( (unsigned int)v22 < v25 )
          {
            if ( v24 )
            {
              v27 = 2;
            }
            else
            {
              v28 = v21--;
              v27 = *(_BYTE *)(v28 + a2);
            }
            *(_BYTE *)(v22 + a6) = v27;
            v22 = (unsigned int)(v22 + 1);
          }
          --v8;
        }
      }
      while ( (unsigned int)v22 < v25 );
    }
  }
}
