/*
 * XREFs of ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x18005DA80
 * Callers:
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1802E36A0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonInternal::PodVector<char>::push_back(__int64 a1, unsigned __int8 *a2)
{
  int v2; // eax
  unsigned int v5; // eax
  unsigned int v6; // ecx
  unsigned int v7; // edi
  void *v8; // r14
  DWORD v9; // ebp
  HANDLE ProcessHeap; // rax
  LPVOID v11; // rax
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 12);
  if ( *(_DWORD *)(a1 + 8) == v2 )
  {
    v5 = v2 + 1;
    if ( v5 <= 0xF )
    {
      v7 = 15;
    }
    else
    {
      _BitScanReverse(&v6, v5);
      v7 = (2 << v6) - 1;
      if ( !(2 << v6) )
      {
        if ( v5 == -1 )
          goto LABEL_14;
        v7 = -2;
      }
    }
    v8 = *(void **)a1;
    v9 = *(_BYTE *)(a1 + 16) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( v8 )
      v11 = HeapReAlloc(ProcessHeap, v9, v8, v7);
    else
      v11 = HeapAlloc(ProcessHeap, v9, v7);
    if ( v11 )
    {
      *(_QWORD *)a1 = v11;
      *(_DWORD *)(a1 + 12) = v7;
      goto LABEL_11;
    }
    std::_Xbad_alloc();
    __debugbreak();
LABEL_14:
    std::_Xlength_error("JsonVector - exceeded maximum capacity");
  }
LABEL_11:
  result = *a2;
  *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 8))++ + *(_QWORD *)a1) = result;
  return result;
}
