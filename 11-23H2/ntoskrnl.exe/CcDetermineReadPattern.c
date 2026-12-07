/*
 * XREFs of CcDetermineReadPattern
 * Callers:
 *     CcScheduleReadAheadNuma
 * Callees:
 *     CcAreOffsetsRoughlyEqual
 */

__int64 __fastcall CcDetermineReadPattern(__int64 a1, _DWORD *a2)
{
  int v4; // ecx
  bool v5; // al
  __int64 v6; // r9
  unsigned int v7; // r10d
  _QWORD *v8; // r11

  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 80LL);
  if ( (v4 & 0x20) != 0 )
  {
    return 1LL;
  }
  if ( (v4 & 0x100000) != 0 )
  {
    return 0LL;
  }
  v5 = CcAreOffsetsRoughlyEqual(a2, (_DWORD *)(a1 + 40));
  v7 = 0;
  v8 = (_QWORD *)(v6 + 32);
  if ( v5 && CcAreOffsetsRoughlyEqual((_DWORD *)(v6 + 24), (_DWORD *)(v6 + 32)) )
  {
    return 2LL;
  }
  if ( *(_QWORD *)a2 - *v8 == *v8 - *(_QWORD *)(v6 + 16) )
  {
    return 3;
  }
  return v7;
}
