/*
 * XREFs of ?_HasEditControl@@YA_NPEAUIPropertyDescriptionPriv@@W4tagPROPDESC_CONTROL_TYPE@@@Z
 * Callers:
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall _HasEditControl(__int64 a1)
{
  _BYTE v2[16]; // [rsp+20h] [rbp-28h] BYREF

  return (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)a1 + 24LL))(a1, 1LL, v2) >= 0;
}
