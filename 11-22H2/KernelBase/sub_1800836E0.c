/*
 * XREFs of sub_1800836E0 @ 0x1800836E0
 * Callers:
 *     LoadStringByReference @ 0x18003F300 (LoadStringByReference.c)
 *     _AddMUIStringToCache @ 0x1800AB750 (_AddMUIStringToCache.c)
 *     sub_18013F510 @ 0x18013F510 (sub_18013F510.c)
 *     sub_18013F598 @ 0x18013F598 (sub_18013F598.c)
 *     sub_180140418 @ 0x180140418 (sub_180140418.c)
 *     sub_180140BD8 @ 0x180140BD8 (sub_180140BD8.c)
 *     sub_18014A548 @ 0x18014A548 (sub_18014A548.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_1800836E0(HANDLE KeyHandle, const WCHAR *a2, void *a3, ULONG a4)
{
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, a2);
  return NtSetValueKey(KeyHandle, &DestinationString, 0, 1u, a3, a4);
}
