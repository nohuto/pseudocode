/*
 * XREFs of RssCompareProcessors @ 0x1C0275C10
 * Callers:
 *     RssBuildHeap @ 0x1C0275A90 (RssBuildHeap.c)
 *     RssHeapRemove @ 0x1C0275ED4 (RssHeapRemove.c)
 * Callees:
 *     <none>
 */

bool __fastcall RssCompareProcessors(unsigned int a1, unsigned int a2, __int64 a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // r10
  unsigned int v5; // r11d
  __int64 v6; // rax
  bool v7; // cf
  unsigned int v8; // eax

  v3 = (unsigned __int64)a1 << 6;
  v4 = (unsigned __int64)a2 << 6;
  v5 = *((_DWORD *)qword_1C0222E28 + *(unsigned __int16 *)((char *)RssProcessorBlocks + v3 + 36));
  v6 = *(unsigned __int16 *)((char *)RssProcessorBlocks + v4 + 36);
  v7 = v5 < *((_DWORD *)qword_1C0222E28 + v6);
  if ( v5 == *((_DWORD *)qword_1C0222E28 + v6) )
  {
    v8 = *(_DWORD *)((char *)RssProcessorBlocks + v3 + 32);
    v7 = v8 < *(_DWORD *)((char *)RssProcessorBlocks + v4 + 32);
    if ( v8 == *(_DWORD *)((char *)RssProcessorBlocks + v4 + 32) )
      return *(_DWORD *)(a3 + 4LL * a1) < *(_DWORD *)(a3 + 4LL * a2);
  }
  return v7;
}
