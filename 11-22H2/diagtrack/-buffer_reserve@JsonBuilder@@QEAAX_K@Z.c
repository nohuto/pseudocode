/*
 * XREFs of ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x1800CF31C
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180076F84 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802B15E8 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonBuilder::buffer_reserve(JsonBuilder *this, unsigned __int64 a2)
{
  unsigned __int64 v3; // rax
  unsigned int v4; // ebx
  unsigned int v5; // ecx
  void *v6; // r14
  DWORD v7; // ebp
  HANDLE ProcessHeap; // rax
  LPVOID v9; // rax

  if ( a2 > 0x3FFFFFFF8LL )
    std::_Xlength_error("requested capacity is too large");
  v3 = (a2 + 3) >> 2;
  if ( *((_DWORD *)this + 3) < (unsigned int)v3 )
  {
    v4 = 15;
    if ( (unsigned int)v3 > 0xF )
    {
      _BitScanReverse(&v5, v3);
      v4 = (2 << v5) - 1;
      if ( !(2 << v5) )
      {
        if ( (_DWORD)v3 == -1 )
          goto LABEL_14;
        v4 = -2;
      }
    }
    v6 = *(void **)this;
    v7 = *((_BYTE *)this + 16) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( v6 )
      v9 = HeapReAlloc(ProcessHeap, v7, v6, 4LL * v4);
    else
      v9 = HeapAlloc(ProcessHeap, v7, 4LL * v4);
    if ( v9 )
    {
      *(_QWORD *)this = v9;
      *((_DWORD *)this + 3) = v4;
      return;
    }
    std::_Xbad_alloc();
    __debugbreak();
LABEL_14:
    std::_Xlength_error("JsonVector - exceeded maximum capacity");
  }
}
