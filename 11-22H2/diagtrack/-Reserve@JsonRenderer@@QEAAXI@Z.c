/*
 * XREFs of ?Reserve@JsonRenderer@@QEAAXI@Z @ 0x1800D1990
 * Callers:
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802A339C (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonRenderer::Reserve(JsonRenderer *this, unsigned int a2)
{
  unsigned int v3; // ecx
  unsigned int v4; // edi
  void *v5; // rbp
  DWORD v6; // esi
  HANDLE ProcessHeap; // rax
  LPVOID v8; // rax

  if ( *((_DWORD *)this + 5) < a2 )
  {
    if ( a2 <= 0xF )
    {
      v4 = 15;
    }
    else
    {
      _BitScanReverse(&v3, a2);
      v4 = (2 << v3) - 1;
      if ( !(2 << v3) )
      {
        if ( a2 == -1 )
          goto LABEL_14;
        v4 = -2;
      }
    }
    v5 = (void *)*((_QWORD *)this + 1);
    v6 = *((_BYTE *)this + 24) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( v5 )
      v8 = HeapReAlloc(ProcessHeap, v6, v5, v4);
    else
      v8 = HeapAlloc(ProcessHeap, v6, v4);
    if ( v8 )
    {
      *((_DWORD *)this + 5) = v4;
      *((_QWORD *)this + 1) = v8;
      return;
    }
    std::_Xbad_alloc();
    __debugbreak();
LABEL_14:
    std::_Xlength_error("JsonVector - exceeded maximum capacity");
  }
}
