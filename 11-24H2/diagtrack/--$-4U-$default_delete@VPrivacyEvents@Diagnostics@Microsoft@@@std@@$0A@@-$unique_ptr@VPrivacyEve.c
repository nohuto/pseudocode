/*
 * XREFs of ??$?4U?$default_delete@VPrivacyEvents@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VPrivacyEvents@Diagnostics@Microsoft@@U?$default_delete@VPrivacyEvents@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801F9A6C
 * Callers:
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FB184 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??R?$default_delete@VPrivacyEvents@Diagnostics@Microsoft@@@std@@QEBAXPEAVPrivacyEvents@Diagnostics@Microsoft@@@Z @ 0x1801FBD80 (--R-$default_delete@VPrivacyEvents@Diagnostics@Microsoft@@@std@@QEBAXPEAVPrivacyEvents@Diagnosti.c)
 */

__int64 *__fastcall std::unique_ptr<Microsoft::Diagnostics::PrivacyEvents>::operator=<std::default_delete<Microsoft::Diagnostics::PrivacyEvents>,0>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
    std::default_delete<Microsoft::Diagnostics::PrivacyEvents>::operator()();
  return a1;
}
