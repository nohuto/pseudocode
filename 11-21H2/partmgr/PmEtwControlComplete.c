/*
 * XREFs of PmEtwControlComplete @ 0x1C001EBB4
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0003E50 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0007580 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C000B5E0 (__security_check_cookie.c)
 */

__int64 __fastcall PmEtwControlComplete(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int128 v4; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0LL;
  result = IoGetActivityIdIrp(a2, &v4);
  if ( (int)result >= 0 && (Microsoft_Windows_PartitionEnableBits & 1) != 0 )
    return McTemplateK0qqq_EtwWriteTransfer(v3);
  return result;
}
