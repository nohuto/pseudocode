/*
 * XREFs of ??0?$CCoSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QEAA@XZ @ 0x1800EEB50
 * Callers:
 *     _dynamic_initializer_for__CDeviceEventHandler::s_saDOCD__ @ 0x180003620 (_dynamic_initializer_for__CDeviceEventHandler--s_saDOCD__.c)
 * Callees:
 *     <none>
 */

void **CCoSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>>::CCoSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>>()
{
  void **result; // rax

  result = &CDeviceEventHandler::s_saDOCD;
  *(_OWORD *)&CDeviceEventHandler::s_saDOCD = 0LL;
  xmmword_180827D98 = 0LL;
  return result;
}
