/*
 * XREFs of ??0Tracer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x1802715C8
 * Callers:
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z @ 0x18026AA74 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18016B9C0 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??0ControlProgressHandler@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802715AC (--0ControlProgressHandler@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Tracer::Tracer(__int64 a1, __m128i *a2, char a3)
{
  *(_BYTE *)a1 = 0;
  *(_BYTE *)(a1 + 1) = a3;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(a1 + 8));
  *(_BYTE *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  std::wstring::wstring((_QWORD *)(a1 + 96), a2);
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 7LL;
  *(_WORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 160) = 0;
  Microsoft::Diagnostics::ControlProgressHandler::ControlProgressHandler((Microsoft::Diagnostics::ControlProgressHandler *)(a1 + 168));
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  `eh vector constructor iterator'(
    (char *)(a1 + 216),
    24LL,
    2LL,
    (void (*)(void *))Microsoft::Diagnostics::Tracer::TraceMergeProperties::TraceMergeProperties);
  *(_OWORD *)(a1 + 224) = *(_OWORD *)&Microsoft::Diagnostics::Tracer::k_traceMergePropertiesWprXml;
  *(_OWORD *)(a1 + 248) = *(_OWORD *)&Microsoft::Diagnostics::Tracer::k_fullMergeTraceMergePropertiesXml;
  return a1;
}
