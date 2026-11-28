/*
 * XREFs of ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x1800139B0
 * Callers:
 *     ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180013418 (-WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@_WU-$.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18001D3A0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800332A4 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1802A6BE0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonInternal::PodVector<char>::push_back(__int64 a1, unsigned __int8 *a2)
{
  unsigned int v2; // eax
  int v4; // ecx
  __int64 v6; // rdx
  __int64 result; // rax
  unsigned int v8; // eax
  unsigned int v9; // ecx
  unsigned int v10; // esi
  void *v11; // r14
  DWORD v12; // ebp
  HANDLE ProcessHeap; // rax
  LPVOID v14; // rax

  v2 = *(_DWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 12);
  if ( v2 == v4 )
  {
    v8 = v4 + 1;
    if ( (unsigned int)(v4 + 1) <= 0xF )
    {
      v10 = 15;
    }
    else
    {
      _BitScanReverse(&v9, v8);
      v10 = (2 << v9) - 1;
      if ( !(2 << v9) )
      {
        if ( v8 == -1 )
          goto LABEL_14;
        v10 = -2;
      }
    }
    v11 = *(void **)a1;
    v12 = *(_BYTE *)(a1 + 16) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( v11 )
      v14 = HeapReAlloc(ProcessHeap, v12, v11, v10);
    else
      v14 = HeapAlloc(ProcessHeap, v12, v10);
    if ( v14 )
    {
      *(_QWORD *)a1 = v14;
      v2 = *(_DWORD *)(a1 + 8);
      *(_DWORD *)(a1 + 12) = v10;
      goto LABEL_2;
    }
    std::_Xbad_alloc();
    __debugbreak();
LABEL_14:
    std::_Xlength_error("JsonVector - exceeded maximum capacity");
  }
LABEL_2:
  v6 = v2;
  result = *a2;
  *(_BYTE *)(v6 + *(_QWORD *)a1) = result;
  ++*(_DWORD *)(a1 + 8);
  return result;
}
