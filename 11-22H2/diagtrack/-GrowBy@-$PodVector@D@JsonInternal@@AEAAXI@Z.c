/*
 * XREFs of ?GrowBy@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18005A580
 * Callers:
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x180059C38 (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x18005A9D0 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x18005B660 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x180160F60 (-RenderNewline@JsonRenderer@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall JsonInternal::PodVector<char>::GrowBy(__int64 a1, int a2)
{
  unsigned int v2; // eax
  unsigned int v4; // r8d
  unsigned int v5; // ecx
  unsigned int v6; // edi
  void *v7; // rbp
  DWORD v8; // esi
  HANDLE ProcessHeap; // rax
  LPVOID result; // rax

  v2 = *(_DWORD *)(a1 + 8);
  v4 = v2 + a2;
  if ( v2 + a2 < v2 )
LABEL_13:
    std::_Xlength_error("JsonVector - exceeded maximum capacity");
  if ( v4 <= 0xF )
  {
    v6 = 15;
  }
  else
  {
    _BitScanReverse(&v5, v4);
    v6 = (2 << v5) - 1;
    if ( !(2 << v5) )
    {
      if ( v4 == -1 )
        goto LABEL_13;
      v6 = -2;
    }
  }
  v7 = *(void **)a1;
  v8 = *(_BYTE *)(a1 + 16) != 0 ? 8 : 0;
  ProcessHeap = GetProcessHeap();
  if ( v7 )
    result = HeapReAlloc(ProcessHeap, v8, v7, v6);
  else
    result = HeapAlloc(ProcessHeap, v8, v6);
  if ( !result )
  {
    std::_Xbad_alloc();
    __debugbreak();
    goto LABEL_13;
  }
  *(_QWORD *)a1 = result;
  *(_DWORD *)(a1 + 12) = v6;
  return result;
}
