/*
 * XREFs of ??0DEVICE_PFTOBJ@@QEAA@XZ
 * Callers:
 *     ?bFoundForcedMatch@MAPPER@@QEAAHPEAU_UNIVERSAL_FONT_ID@@@Z
 *     ?bGetDeviceFonts@PDEVOBJ@@QEAAHXZ
 *     ?vAttemptDeviceMatch@MAPPER@@QEAAXXZ
 *     GreEnumFonts
 *     vLinkEudcPFEs
 *     vUnlinkAllEudcRFONTsAndPFEs
 *     vUnlinkEudcRFONTs
 *     vUnlinkEudcRFONTsAndPFEs
 * Callees:
 *     <none>
 */

DEVICE_PFTOBJ *__fastcall DEVICE_PFTOBJ::DEVICE_PFTOBJ(DEVICE_PFTOBJ *this)
{
  *(_QWORD *)this = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState(this) + 32) + 20280LL);
  return this;
}
