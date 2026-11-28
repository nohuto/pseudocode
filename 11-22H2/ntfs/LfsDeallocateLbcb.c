/*
 * XREFs of LfsDeallocateLbcb @ 0x1C00D2218
 * Callers:
 *     LfsFlushLfcb @ 0x1C0003120 (LfsFlushLfcb.c)
 *     LfsFlushLfcbPriv @ 0x1C0004800 (LfsFlushLfcbPriv.c)
 *     LfsWriteRestartArea @ 0x1C00D2484 (LfsWriteRestartArea.c)
 *     LfsWriteLfsRestart @ 0x1C00D30BC (LfsWriteLfsRestart.c)
 *     LfsWrite @ 0x1C012E910 (LfsWrite.c)
 *     LfsCloseLogFile @ 0x1C0188A48 (LfsCloseLogFile.c)
 *     LfsDeallocateLfcb @ 0x1C01978CC (LfsDeallocateLfcb.c)
 * Callees:
 *     LfsDeallocateRestartArea @ 0x1C00D229C (LfsDeallocateRestartArea.c)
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
