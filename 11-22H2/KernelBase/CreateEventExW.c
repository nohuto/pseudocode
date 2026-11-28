/*
 * XREFs of CreateEventExW @ 0x1800448F0
 * Callers:
 *     CreateEventExA @ 0x180087B40 (CreateEventExA.c)
 *     sub_1800EE8D8 @ 0x1800EE8D8 (sub_1800EE8D8.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     BaseFormatObjectAttributes @ 0x180044ED0 (BaseFormatObjectAttributes.c)
 */

HANDLE __stdcall CreateEventExW(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        LPCWSTR lpName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  char v5; // bl
  _UNICODE_STRING *p_DestinationString; // r8
  NTSTATUS v8; // eax
  ULONG v9; // ecx
  NTSTATUS v11; // ecx
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-58h] BYREF
  HANDLE EventHandle; // [rsp+38h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v15[48]; // [rsp+50h] [rbp-38h] BYREF

  v5 = dwFlags;
  if ( (dwFlags & 0xFFFFFFFC) != 0 )
  {
    v11 = -1073741583;
    goto LABEL_13;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    p_DestinationString = &DestinationString;
  }
  else
  {
    p_DestinationString = 0LL;
  }
  v8 = BaseFormatObjectAttributes(v15, lpEventAttributes, p_DestinationString, &ObjectAttributes);
  if ( v8 < 0
    || (v8 = NtCreateEvent(&EventHandle, dwDesiredAccess, ObjectAttributes, (EVENT_TYPE)((v5 & 1) == 0), (v5 & 2) != 0),
        v8 < 0) )
  {
    v11 = v8;
LABEL_13:
    sub_18002BF60(v11);
    return 0LL;
  }
  if ( v8 == 0x40000000 )
    v9 = 183;
  else
    v9 = 0;
  RtlSetLastWin32Error(v9);
  return EventHandle;
}
