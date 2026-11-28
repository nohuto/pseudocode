/*
 * XREFs of ?_Throw_bad_optional_access@std@@YAXXZ @ 0x18011BEF4
 * Callers:
 *     ?IsFileSigned@SignatureValidation@@YA_NPEBGW4RequiredCertificates@1@V?$optional@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@@Z @ 0x18011AEEC (-IsFileSigned@SignatureValidation@@YA_NPEBGW4RequiredCertificates@1@V-$optional@$$CBV-$vector@V-.c)
 *     ?IsPublisherIdFromAumidValidForType@@YAJPEBG0PEAH@Z @ 0x18011B130 (-IsPublisherIdFromAumidValidForType@@YAJPEBG0PEAH@Z.c)
 * Callees:
 *     ??0bad_optional_access@std@@QEAA@XZ @ 0x180119E84 (--0bad_optional_access@std@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x1801346F3 (_CxxThrowException_0.c)
 */

void __noreturn std::_Throw_bad_optional_access(void)
{
  __int128 pExceptionObject; // [rsp+20h] [rbp-28h] BYREF
  __int64 v1; // [rsp+30h] [rbp-18h]

  pExceptionObject = 0LL;
  v1 = 0LL;
  std::bad_optional_access::bad_optional_access((std::bad_optional_access *)&pExceptionObject);
  throw (std::bad_optional_access *)&pExceptionObject;
}
