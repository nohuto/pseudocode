/*
 * XREFs of ?GetAppendPointer@?$PodVector@D@JsonInternal@@QEAAPEADI@Z @ 0x180013AB0
 * Callers:
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180013F50 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180014BC0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonInternal::PodVector<char>::GetAppendPointer(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ecx
  unsigned int v4; // eax
  unsigned int v5; // ecx
  unsigned int v6; // edi
  void *v7; // rbp
  DWORD v8; // esi
  HANDLE ProcessHeap; // rax
  LPVOID v10; // rax

  v3 = *(_DWORD *)(a1 + 8);
  if ( a2 > *(_DWORD *)(a1 + 12) - v3 )
  {
    v4 = v3 + a2;
    if ( v3 + a2 < v3 )
      goto LABEL_15;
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
          goto LABEL_15;
        v6 = -2;
      }
    }
    v7 = *(void **)a1;
    v8 = *(_BYTE *)(a1 + 16) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( v7 )
      v10 = HeapReAlloc(ProcessHeap, v8, v7, v6);
    else
      v10 = HeapAlloc(ProcessHeap, v8, v6);
    if ( v10 )
    {
      v3 = *(_DWORD *)(a1 + 8);
      *(_QWORD *)a1 = v10;
      *(_DWORD *)(a1 + 12) = v6;
      return *(_QWORD *)a1 + v3;
    }
    std::_Xbad_alloc();
    __debugbreak();
LABEL_15:
    std::_Xlength_error("JsonVector - exceeded maximum capacity");
  }
  return *(_QWORD *)a1 + v3;
}
