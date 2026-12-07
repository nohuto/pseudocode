/*
 * XREFs of ??$_Pop_heap_0@PEAUTile@TargetedContentLayoutHelpers@CreativeFramework@@U123@@std@@YAXPEAUTile@TargetedContentLayoutHelpers@CreativeFramework@@00@Z
 * Callers:
 *     ??$_Sort@PEAUTile@TargetedContentLayoutHelpers@CreativeFramework@@_J@std@@YAXPEAUTile@TargetedContentLayoutHelpers@CreativeFramework@@0_J@Z
 * Callees:
 *     ??$_Adjust_heap@PEAUTile@TargetedContentLayoutHelpers@CreativeFramework@@_JU123@@std@@YAXPEAUTile@TargetedContentLayoutHelpers@CreativeFramework@@_J1$$QEAU123@@Z
 *     ??0Tile@TargetedContentLayoutHelpers@CreativeFramework@@QEAA@$$QEAU012@@Z
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall std::_Pop_heap_0<CreativeFramework::TargetedContentLayoutHelpers::Tile *,CreativeFramework::TargetedContentLayoutHelpers::Tile>(
        __int64 a1,
        __int64 a2)
{
  const void *v5[7]; // [rsp+20h] [rbp-48h] BYREF

  CreativeFramework::TargetedContentLayoutHelpers::Tile::Tile((__int64)v5, a2 - 56);
  std::wstring::operator=((const void **)(a2 - 56), (const void **)a1);
  *(_QWORD *)(a2 - 24) = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a2 - 16) = *(_QWORD *)(a1 + 40);
  *(_BYTE *)(a2 - 8) = *(_BYTE *)(a1 + 48);
  std::_Adjust_heap<CreativeFramework::TargetedContentLayoutHelpers::Tile *,__int64,CreativeFramework::TargetedContentLayoutHelpers::Tile>(
    a1,
    0LL,
    0x6DB6DB6DB6DB6DB7LL * ((a2 - a1 - 56) >> 3),
    (__int64)v5);
  return std::wstring::_Tidy(v5, 1, 0LL);
}
