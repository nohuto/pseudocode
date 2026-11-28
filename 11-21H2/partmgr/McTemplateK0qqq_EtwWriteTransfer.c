/*
 * XREFs of McTemplateK0qqq_EtwWriteTransfer @ 0x1C0007580
 * Callers:
 *     PmEtwControlComplete @ 0x1C001EBB4 (PmEtwControlComplete.c)
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C00224A0 (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00089C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C000B5E0 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateK0qqq_EtwWriteTransfer(__int64 a1)
{
  return McGenEventWrite_EtwWriteTransfer(a1);
}
