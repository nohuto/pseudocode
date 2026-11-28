/*
 * XREFs of ?_HasEditControl@@YA_NPEAUIPropertyDescriptionPriv@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x180480288
 * Callers:
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x18001A0C4 (-InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall _HasEditControl(__int64 a1)
{
  _BYTE v2[16]; // [rsp+20h] [rbp-28h] BYREF

  return (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)a1 + 24LL))(a1, 1LL, v2) >= 0;
}
