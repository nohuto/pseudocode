/*
 * XREFs of ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C00224A0
 * Callers:
 *     PmDecrementPendingPartitionsCount @ 0x1C0002560 (PmDecrementPendingPartitionsCount.c)
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0007580 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C000B5E0 (__security_check_cookie.c)
 *     PmSendDeviceControl @ 0x1C0021964 (PmSendDeviceControl.c)
 */

void __fastcall PmCheckDrt(struct _DEVICE_EXTENSION *a1)
{
  _DEVICE_OBJECT *v1; // rcx
  __int64 v2; // rcx
  _DWORD v3[3]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v4; // [rsp+4Ch] [rbp-4Ch]
  _OWORD v5[2]; // [rsp+60h] [rbp-38h] BYREF
  int v6; // [rsp+80h] [rbp-18h]

  v1 = (_DEVICE_OBJECT *)*((_QWORD *)a1 + 2);
  memset(v5, 0, sizeof(v5));
  v6 = 0;
  v4 = 0LL;
  v3[0] = 28;
  v3[1] = -2147483640;
  v3[2] = 1;
  if ( PmSendDeviceControl(v1, 0x2D9404u, v3, 0x1Cu, v5, 0x24u, 0) >= 0 && HIDWORD(v5[0]) )
    ZwUpdateWnfStateData(&WNF_DISK_SCRUB_REQUIRED, 0LL, 0, 0LL, 0LL, 0, 0);
  if ( (Microsoft_Windows_PartitionEnableBits & 1) != 0 )
    McTemplateK0qqq_EtwWriteTransfer(v2);
}
