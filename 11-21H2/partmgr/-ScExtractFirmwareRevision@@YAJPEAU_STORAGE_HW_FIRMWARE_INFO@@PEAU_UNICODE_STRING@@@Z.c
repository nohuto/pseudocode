/*
 * XREFs of ?ScExtractFirmwareRevision@@YAJPEAU_STORAGE_HW_FIRMWARE_INFO@@PEAU_UNICODE_STRING@@@Z @ 0x1C000A2B0
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1C0008A4C (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z @ 0x1C000A3F8 (-ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z.c)
 *     __security_check_cookie @ 0x1C000B5E0 (__security_check_cookie.c)
 */

__int64 __fastcall ScExtractFirmwareRevision(struct _STORAGE_HW_FIRMWARE_INFO *a1, struct _UNICODE_STRING *a2)
{
  unsigned int SlotCount; // r11d
  unsigned int v3; // r9d
  int v5; // edx
  CHAR SourceString[16]; // [rsp+20h] [rbp-28h] BYREF
  char v8; // [rsp+30h] [rbp-18h]

  SlotCount = a1->SlotCount;
  v3 = 0;
  v8 = 0;
  v5 = 0;
  *(_OWORD *)SourceString = 0LL;
  if ( SlotCount )
  {
    while ( a1->Slot[v5].SlotNumber != a1->ActiveSlot )
    {
      if ( ++v5 >= SlotCount )
        return v3;
    }
    *(_OWORD *)SourceString = *(_OWORD *)a1->Slot[v5].Revision;
    return (unsigned int)ScAnsiToUnicodeString(SourceString, a2);
  }
  return v3;
}
