/*
 * XREFs of ??0EffectPack@@QEAA@PEBU_tlgProvider_t@@PEAVCEndpointCharacteristics@@AEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@@Z
 * Callers:
 *     ?CreateInstanceFromConfiguration@EffectPack@@SAJAEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@PEAVCEndpointCharacteristics@@PEBU_tlgProvider_t@@AEAV?$shared_ptr@VEffectPack@@@3@@Z
 * Callees:
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 *     ??0SystemEffectDescriptor@@QEAA@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall EffectPack::EffectPack(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx

  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)a1, eHostProcessConnector);
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 96), eOffloadConnector);
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 192), eLoopbackConnector);
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 288), eKeywordDetectorConnector);
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 384), eHostProcessConnector);
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 480), eOffloadConnector);
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 576), eLoopbackConnector);
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 672), eKeywordDetectorConnector);
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 768), eHostProcessConnector);
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 864), eOffloadConnector);
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 960), eLoopbackConnector);
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 1056), eKeywordDetectorConnector);
  *(_QWORD *)(a1 + 1152) = 4LL;
  *(_QWORD *)(a1 + 1160) = a1;
  if ( !a1
    || (*(_QWORD *)(a1 + 1168) = 4LL, *(_QWORD *)(a1 + 1176) = a1 + 384, a1 == -384)
    || (*(_QWORD *)(a1 + 1184) = 4LL, *(_QWORD *)(a1 + 1192) = a1 + 768, a1 == -768) )
  {
LABEL_15:
    _o_terminate(v8);
    __debugbreak();
    JUMPOUT(0x18009250BLL);
  }
  *(_OWORD *)(a1 + 1200) = 0LL;
  *(_DWORD *)(a1 + 1216) = 0;
  *(_DWORD *)(a1 + 1220) = 0;
  `eh vector constructor iterator'(
    (char *)(a1 + 1224),
    8LL,
    4LL,
    (void (*)(void *))ATL::CComHeapPtr<_GUID>::CComHeapPtr<_GUID>);
  *(_QWORD *)(a1 + 1256) = 4LL;
  *(_QWORD *)(a1 + 1264) = a1 + 1224;
  if ( a1 == -1224 )
  {
    _o_terminate(v9);
    goto LABEL_12;
  }
  std::shared_ptr<std::wstring>::shared_ptr<std::wstring>((_QWORD *)(a1 + 1272), a4);
  *(_QWORD *)(a1 + 1288) = a3;
  *(_QWORD *)(a1 + 1312) = 4LL;
  *(_QWORD *)(a1 + 1320) = a1 + 1296;
  if ( a1 == -1296 )
  {
LABEL_12:
    _o_terminate(v10);
    goto LABEL_13;
  }
  `eh vector constructor iterator'(
    (char *)(a1 + 1328),
    16LL,
    4LL,
    (void (*)(void *))CAudioSignalProcessingModeArray::CAudioSignalProcessingModeArray);
  *(_QWORD *)(a1 + 1392) = 4LL;
  *(_QWORD *)(a1 + 1400) = a1 + 1328;
  if ( a1 == -1328 )
  {
    goto LABEL_14;
  }
  *(_QWORD *)(a1 + 1424) = 4LL;
  *(_QWORD *)(a1 + 1432) = a1 + 1408;
  if ( a1 == -1408 )
  {
    goto LABEL_14;
  }
  `eh vector constructor iterator'(
    (char *)(a1 + 1440),
    24LL,
    4LL,
    (void (*)(void *))CAudioSignalProcessingModeMap::CAudioSignalProcessingModeMap);
  *(_QWORD *)(a1 + 1536) = 4LL;
  *(_QWORD *)(a1 + 1544) = a1 + 1440;
  if ( a1 == -1440
    || (`eh vector constructor iterator'(
          (char *)(a1 + 1552),
          16LL,
          4LL,
          (void (*)(void *))CAudioSignalProcessingModeArray::CAudioSignalProcessingModeArray),
        *(_QWORD *)(a1 + 1616) = 4LL,
        *(_QWORD *)(a1 + 1624) = a1 + 1552,
        a1 == -1552) )
  {
LABEL_13:
    _o_terminate(v12);
LABEL_14:
    _o_terminate(v11);
    goto LABEL_15;
  }
  *(_QWORD *)(a1 + 1632) = 0LL;
  *(_DWORD *)(a1 + 1640) = 0;
  *(_DWORD *)(a1 + 1644) = 0;
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 1648), eHostProcessConnector);
  *(_DWORD *)(a1 + 1744) = 100;
  *(_QWORD *)(a1 + 1752) = a2;
  *(_WORD *)(a1 + 1760) = 0;
  return a1;
}
