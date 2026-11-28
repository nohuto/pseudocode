/*
 * XREFs of NtfsValidateCorruptLogHeaderClsns @ 0x1C019E1C8
 * Callers:
 *     NtfsStartCorruptLog @ 0x1C019DB10 (NtfsStartCorruptLog.c)
 * Callees:
 *     NtfsValidateClsn @ 0x1C019E250 (NtfsValidateClsn.c)
 */

bool __fastcall NtfsValidateCorruptLogHeaderClsns(__int64 a1, int a2, int a3, int a4, __int64 a5)
{
  int v7; // r9d
  __int64 v8; // r11
  __int64 v9; // rcx
  __int16 v10; // ax
  int v12; // r9d
  __int64 v13; // r11
  _WORD *v14; // r11
  __int16 v15; // cx
  __int16 v16; // dx
  __int16 v17; // ax
  __int16 v18; // cx
  __int16 v19; // ax

  if ( !(unsigned __int8)NtfsValidateClsn(*(_QWORD *)(a1 + 24), a2, a3, a4, a5) )
    return 0;
  v9 = *(_QWORD *)(v8 + 8);
  if ( (v9 & 0xFFFFFFFFFFFFLL) == 0 && (*(_QWORD *)(v8 + 16) & 0xFFFFFFFFFFFFLL) == 0 )
  {
    v10 = *(_WORD *)(v8 + 14);
    if ( v10 == *(_WORD *)(v8 + 22) && v10 == *(_WORD *)(v8 + 30) )
      return 1;
  }
  if ( !(unsigned __int8)NtfsValidateClsn(v9, a2, a3, v7, a5)
    || !(unsigned __int8)NtfsValidateClsn(*(_QWORD *)(v13 + 16), a2, a3, v12, a5) )
  {
    return 0;
  }
  v15 = v14[7];
  v16 = v14[11];
  if ( v15 == v16 )
  {
    v17 = v14[15];
    if ( v15 == v17 )
      return 1;
    v18 = v15 + 1;
    if ( v17 == v18 )
      return 1;
  }
  else
  {
    v18 = v15 + 1;
  }
  v19 = v14[15];
  return v19 == v18 && v16 == v19;
}
