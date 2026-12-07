/*
 * XREFs of _CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDPACoTaskMem@G@@QEAA@XZ
 */

BOOL __fastcall CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return CDPACoTaskMem<unsigned short>::~CDPACoTaskMem<unsigned short>((struct _DPA **)(a2 + 64));
}
