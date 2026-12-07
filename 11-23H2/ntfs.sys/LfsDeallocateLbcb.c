/*
 * XREFs of LfsDeallocateLbcb
 * Callers:
 *     LfsCloseLogFile
 *     LfsDeallocateLfcb
 *     LfsFlushLfcb
 *     LfsFlushLfcbPriv
 *     LfsWrite
 *     LfsWriteLfsRestart
 *     LfsWriteRestartArea
 * Callees:
 *     LfsDeallocateRestartArea
 */

void __fastcall LfsDeallocateLbcb(__int64 a1, _QWORD *a2)
{
  void *v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  void *v7; // rdx

  if ( (*((_DWORD *)a2 + 27) & 0x20) != 0 )
  {
    v7 = (void *)a2[9];
    if ( v7 )
    {
      LfsDeallocateRestartArea(a1, v7);
    }
  }
  v4 = (void *)a2[10];
  if ( v4 )
  {
    CcUnpinData(v4);
  }
  if ( *(_DWORD *)(a1 + 432) >= 0x19u )
  {
    ExFreePoolWithTag(a2, 0);
  }
  else
  {
    v5 = (_QWORD *)(a1 + 440);
    v6 = *(_QWORD *)(a1 + 440);
    if ( *(_QWORD *)(v6 + 8) != a1 + 440 )
    {
      __fastfail(3u);
    }
    *a2 = v6;
    a2[1] = v5;
    *(_QWORD *)(v6 + 8) = a2;
    *v5 = a2;
    ++*(_DWORD *)(a1 + 432);
  }
}
