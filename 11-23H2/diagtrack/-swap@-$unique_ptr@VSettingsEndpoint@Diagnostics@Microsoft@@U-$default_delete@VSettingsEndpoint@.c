/*
 * XREFs of ?swap@?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAV12@@Z @ 0x18011A90C
 * Callers:
 *     ??$swap@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@$0A@@std@@YAXAEAV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@0@Z @ 0x180120A50 (--$swap@VSettingsEndpoint@Diagnostics@Microsoft@@U-$default_delete@VSettingsEndpoint@Diagnostics.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>::swap(__int64 *a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  result = *a2;
  v3 = *a1;
  *a1 = *a2;
  *a2 = v3;
  return result;
}
