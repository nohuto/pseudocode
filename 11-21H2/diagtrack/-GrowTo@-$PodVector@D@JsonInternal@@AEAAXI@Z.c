/*
 * XREFs of ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180013BC0
 * Callers:
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180013CA0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180014BC0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800332A4 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1800622F0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall JsonInternal::PodVector<char>::GrowTo(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ecx
  unsigned int v4; // edi
  void *v5; // rbp
  DWORD v6; // esi
  HANDLE ProcessHeap; // rax
  LPVOID result; // rax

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
        goto LABEL_12;
      v4 = -2;
    }
  }
  v5 = *(void **)a1;
  v6 = *(_BYTE *)(a1 + 16) != 0 ? 8 : 0;
  ProcessHeap = GetProcessHeap();
  if ( v5 )
    result = HeapReAlloc(ProcessHeap, v6, v5, v4);
  else
    result = HeapAlloc(ProcessHeap, v6, v4);
  if ( !result )
  {
    std::_Xbad_alloc();
    __debugbreak();
LABEL_12:
    std::_Xlength_error("JsonVector - exceeded maximum capacity");
  }
  *(_QWORD *)a1 = result;
  *(_DWORD *)(a1 + 12) = v4;
  return result;
}
