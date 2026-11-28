/*
 * XREFs of FsLibPrivateUnlockRange @ 0x1C0004904
 * Callers:
 *     FsLibUnlockRangeExclusive @ 0x1C000473C (FsLibUnlockRangeExclusive.c)
 *     FsLibUnlockRangeShared @ 0x1C000486C (FsLibUnlockRangeShared.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 */

__int64 __fastcall FsLibPrivateUnlockRange(_QWORD *Entry, _QWORD *a2)
{
  _QWORD *v3; // r9
  unsigned __int64 v4; // rdx
  bool v5; // zf
  __int64 v6; // r11
  __int64 v7; // r8

  v3 = 0LL;
  while ( 1 )
  {
    if ( !Entry )
      return 3221225598LL;
    v4 = Entry[1];
    v5 = !_BitScanForward64((unsigned __int64 *)&v6, v4);
    if ( !v5 )
      break;
LABEL_11:
    v3 = Entry;
    Entry = (_QWORD *)*Entry;
  }
  while ( Entry[2 * (unsigned int)v6 + 2] != *a2 || Entry[2 * (unsigned int)v6 + 3] != a2[1] )
  {
    v4 &= ~(1LL << v6);
    v5 = !_BitScanForward64((unsigned __int64 *)&v6, v4);
    if ( v5 )
      goto LABEL_11;
  }
  v7 = Entry[1] & ~(1LL << v6);
  Entry[1] = v7;
  if ( !v7 )
  {
    if ( v3 )
    {
      *v3 = *Entry;
      *Entry = 0LL;
      ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, Entry);
    }
  }
  return 0LL;
}
