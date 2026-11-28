/*
 * XREFs of ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x180025C70
 * Callers:
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800A55E4 (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     CompareStringOrdinalNullTerminated @ 0x180027110 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x180027960 (CompareStringOrdinalCounted.c)
 */

char __fastcall ReservedForLocalUse::FormatName<unsigned short,unsigned short const *>(
        _WORD *a1,
        __int64 a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  unsigned __int64 v4; // rbp
  _WORD *v5; // rsi
  unsigned __int16 *v6; // rdx
  unsigned int i; // eax
  unsigned __int16 v8; // cx
  bool v9; // cc
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rdi
  __int64 v12; // r9
  int v13; // eax
  unsigned __int64 j; // rbx
  unsigned __int64 v16; // rdx
  wchar_t *v17; // rax
  int v18; // eax
  unsigned __int64 v19; // rdi

  v4 = 0LL;
  v5 = a1;
  *a3 = 0;
  if ( !a1 )
    return 0;
  v6 = a1;
  for ( i = 0; ; i = *a3 )
  {
    v8 = *v6;
    if ( !*v6 )
      break;
    if ( i >= 0x32 )
      return 0;
    if ( v8 >= 0x61u )
    {
      if ( v8 > 0x7Au )
        return 0;
    }
    else if ( v8 >= 0x41u )
    {
      if ( v8 > 0x5Au )
        return 0;
    }
    else
    {
      if ( v8 >= 0x30u )
        v9 = v8 <= 0x39u;
      else
        v9 = (unsigned __int16)(v8 - 45) <= 1u;
      if ( !v9 )
        return 0;
    }
    *a4 = v8;
    ++v6;
    ++a4;
    ++*a3;
  }
  if ( i < 3 )
    return 0;
  v10 = 0LL;
  v11 = (unsigned int)(v6 - v5);
  while ( v10 < 48 )
  {
    v12 = *(unsigned int *)((char *)&unk_1801AD620 + v10 * 8);
    if ( v11 != v12 )
      goto LABEL_26;
    if ( !(&off_1801AD628)[v10] )
    {
LABEL_25:
      SetLastError_0(0x57u);
      goto LABEL_26;
    }
    if ( (v11 & 0x80000000) == 0LL || (int)v12 >= 0 )
    {
      v13 = CompareStringOrdinalCounted((_DWORD)v5, v11, (unsigned int)(&off_1801AD628)[v10], v12, 1);
    }
    else
    {
      if ( (_DWORD)v12 != -1 || (_DWORD)v11 != -1 )
        goto LABEL_25;
      v13 = CompareStringOrdinalNullTerminated(v5, (&off_1801AD628)[v10], 1LL);
    }
    if ( v13 == 2 )
      return 0;
LABEL_26:
    v10 += 2LL;
  }
  for ( j = 0LL; j < 46; j += 2LL )
  {
    v16 = *(unsigned int *)((char *)&unk_1801AD4B0 + j * 8);
    v17 = (&off_1801AD4B8)[j];
    if ( v11 < v16 )
      continue;
    if ( !v17 )
    {
LABEL_49:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (v16 & 0x80000000) == 0LL )
    {
      v18 = CompareStringOrdinalCounted((_DWORD)v5, v16, (_DWORD)v17, v16, 1);
    }
    else
    {
      if ( (_DWORD)v16 != -1 )
        goto LABEL_49;
      v18 = CompareStringOrdinalNullTerminated(v5, (&off_1801AD4B8)[j], 1LL);
    }
    if ( v18 == 2 )
      return 0;
  }
  if ( v11 && v5[v11 - 1] == 46 )
    return 0;
  if ( v11 >= 5 )
  {
    v19 = v11 - 5;
    while ( v4 <= v19 )
    {
      if ( v5 )
      {
        if ( (unsigned int)CompareStringOrdinalCounted((_DWORD)v5, 5, (unsigned int)L".xn--", 5, 1) == 2 )
          return 0;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v4;
      ++v5;
    }
  }
  return 1;
}
