/*
 * XREFs of sub_180170B20 @ 0x180170B20
 * Callers:
 *     sub_1801701DC @ 0x1801701DC (sub_1801701DC.c)
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_18016FCD0 @ 0x18016FCD0 (sub_18016FCD0.c)
 *     sub_18016FD50 @ 0x18016FD50 (sub_18016FD50.c)
 */

__int64 sub_180170B20()
{
  unsigned int v0; // ebx
  int v1; // esi
  NTSTATUS InformationProcess; // ecx
  __int64 v3; // r9
  const CHAR *v4; // r8
  unsigned __int16 *v5; // rdi
  _UNICODE_STRING *v6; // rax
  PULONG ReturnLength; // [rsp+28h] [rbp-E0h]
  HANDLE hObject; // [rsp+38h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 ProcessInformation[68]; // [rsp+88h] [rbp-80h] BYREF
  __int128 KeyValueInformation; // [rsp+2A8h] [rbp+1A0h] BYREF
  int v15; // [rsp+2B8h] [rbp+1B0h]

  v0 = 0;
  hObject = 0LL;
  memset(ProcessInformation, 0, sizeof(ProcessInformation));
  ResultLength = 0;
  KeyValueInformation = 0LL;
  v15 = 0;
  v1 = sub_18016FCD0();
  InformationProcess = NtQueryInformationProcess(
                         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                         ProcessImageFileNameWin32,
                         ProcessInformation,
                         0x218u,
                         0LL);
  if ( (InformationProcess & 0xC0000000) == 0xC0000000 )
  {
    v3 = 4273LL;
    v4 = "WER/CrashAPI:%u: ERROR NtQueryInformationProcess failed 0x%x\n";
LABEL_3:
    LODWORD(ReturnLength) = InformationProcess;
    DbgPrintEx(0x96u, 0, v4, v3, ReturnLength);
    goto LABEL_17;
  }
  v5 = sub_18016FD50(ProcessInformation[1]);
  if ( v5 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    v6 = (_UNICODE_STRING *)&unk_180285940;
    ObjectAttributes.Attributes = 64;
    if ( !v1 )
      v6 = (_UNICODE_STRING *)&unk_180285950;
    ObjectAttributes.ObjectName = v6;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( (unsigned __int64)hObject + 1 > 1 )
      CloseHandle(hObject);
    if ( NtOpenKey(&hObject, 1u, &ObjectAttributes) >= 0 )
    {
      InformationProcess = RtlInitUnicodeStringEx(&DestinationString, v5);
      if ( (InformationProcess & 0xC0000000) == 0xC0000000 )
      {
        v3 = 4307LL;
        v4 = "WER/CrashAPI:%u: ERROR RtlInitUnicodeStringEx returned 0x%x\n";
        goto LABEL_3;
      }
      if ( NtQueryValueKey(
             hObject,
             &DestinationString,
             KeyValuePartialInformation,
             &KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && DWORD1(KeyValueInformation) == 4
        && HIDWORD(KeyValueInformation) )
      {
        v0 = 1;
      }
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpPathTail returned NULL\n", 4281);
  }
LABEL_17:
  if ( (unsigned __int64)hObject + 1 > 1 )
    CloseHandle(hObject);
  return v0;
}
