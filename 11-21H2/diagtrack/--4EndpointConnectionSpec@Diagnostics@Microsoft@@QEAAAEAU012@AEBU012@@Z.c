/*
 * XREFs of ??4EndpointConnectionSpec@Diagnostics@Microsoft@@QEAAAEAU012@AEBU012@@Z @ 0x1800F46C0
 * Callers:
 *     ?AddEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEBUUploadEndpointDef@23@@Z @ 0x1800F4440 (-AddEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEBUUploadEndpointDef@23@@Z.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002D910 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

char *__fastcall Microsoft::Diagnostics::EndpointConnectionSpec::operator=(char *a1, char *a2)
{
  std::wstring::operator=(a1, a2);
  std::wstring::operator=(a1 + 32, a2 + 32);
  return a1;
}
