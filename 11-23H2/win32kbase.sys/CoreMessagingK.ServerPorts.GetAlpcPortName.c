/*
 * XREFs of ?GetAlpcPortName@ServerPorts@CoreMessagingK@@CAJPEBU_GUID@@PEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?CreatePort@ServerPorts@CoreMessagingK@@SAJDQEAXPEBGPEAPEAX@Z
 * Callees:
 *     ?RtlStringCbLengthW@@YAJPEBG_KPEA_K@Z
 *     ?RtlStringCbPrintfW@@YAJPEAG_KPEBGZZ
 */

__int64 __fastcall CoreMessagingK::ServerPorts::GetAlpcPortName(const struct _GUID *a1, struct _UNICODE_STRING *a2)
{
  NTSTATUS v3; // ebx
  UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0LL;
  UnicodeString = 0LL;
  v3 = RtlStringFromGUID(a1, &UnicodeString);
  if ( v3 >= 0 )
  {
    v3 = RtlStringCbPrintfW(a2->Buffer, a2->MaximumLength, L"\\BaseNamedObjects\\[CoreMsgK]-%s", UnicodeString.Buffer);
    if ( v3 >= 0 )
    {
      v3 = RtlStringCbLengthW(a2->Buffer, a2->MaximumLength, &v6);
      if ( v3 >= 0 )
      {
        v3 = 0;
        a2->Length = v6;
      }
    }
  }
  RtlFreeUnicodeString(&UnicodeString);
  return (unsigned int)v3;
}
