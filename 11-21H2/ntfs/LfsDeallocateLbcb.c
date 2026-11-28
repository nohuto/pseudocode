/*
 * XREFs of LfsDeallocateLbcb @ 0x1C0111DFC
 * Callers:
 *     LfsFlushLfcb @ 0x1C000E8D0 (LfsFlushLfcb.c)
 *     LfsFlushLfcbPriv @ 0x1C000FF58 (LfsFlushLfcbPriv.c)
 *     LfsWriteRestartArea @ 0x1C01133C8 (LfsWriteRestartArea.c)
 *     LfsWriteLfsRestart @ 0x1C0113F7C (LfsWriteLfsRestart.c)
 *     LfsWrite @ 0x1C0121960 (LfsWrite.c)
 *     LfsCloseLogFile @ 0x1C01873C4 (LfsCloseLogFile.c)
 *     LfsDeallocateLfcb @ 0x1C019F610 (LfsDeallocateLfcb.c)
 * Callees:
 *     LfsDeallocateRestartArea @ 0x1C0111E80 (LfsDeallocateRestartArea.c)
 */

void __fastcall LfsDeallocateLbcb(__int64 a1, _QWORD *a2)
{
  void *v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rcx

  if ( (*((_DWORD *)a2 + 27) & 0x20) != 0 && a2[9] )
    LfsDeallocateRestartArea();
  v4 = (void *)a2[10];
  if ( v4 )
    CcUnpinData(v4);
  if ( *(_DWORD *)(a1 + 432) >= 0x19u )
  {
    ExFreePoolWithTag(a2, 0);
  }
  else
  {
    v5 = (_QWORD *)(a1 + 440);
    v6 = *(_QWORD *)(a1 + 440);
    if ( *(_QWORD *)(v6 + 8) != a1 + 440 )
      __fastfail(3u);
    *a2 = v6;
    a2[1] = v5;
    *(_QWORD *)(v6 + 8) = a2;
    *v5 = a2;
    ++*(_DWORD *)(a1 + 432);
  }
}
