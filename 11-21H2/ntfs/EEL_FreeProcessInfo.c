/*
 * XREFs of EEL_FreeProcessInfo @ 0x1C02A42E8
 * Callers:
 *     EdpEnforcementLog_AutomaticEncryption @ 0x1C02A31D8 (EdpEnforcementLog_AutomaticEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C02A3740 (EdpEnforcementLog_FileAccessDenied.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x1C02A3D18 (EdpEnforcementLog_FileRequiresEncryption.c)
 * Callees:
 *     SrpDeleteEnterpriseId @ 0x1C003CB20 (SrpDeleteEnterpriseId.c)
 */

void __fastcall EEL_FreeProcessInfo(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = *(void **)a1;
  if ( v2 )
    ExFreePoolWithTag(v2, 0x65706445u);
  v3 = *(void **)(a1 + 24);
  if ( v3 )
    SrpDeleteEnterpriseId(v3);
  v4 = *(void **)(a1 + 32);
  if ( v4 )
    SrpDeleteEnterpriseId(v4);
  if ( *(_QWORD *)(a1 + 48) )
    RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 40));
  if ( *(_QWORD *)(a1 + 64) )
    RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 56));
}
