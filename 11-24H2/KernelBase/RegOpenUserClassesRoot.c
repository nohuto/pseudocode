/*
 * XREFs of RegOpenUserClassesRoot @ 0x1800DCD50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

LSTATUS __stdcall RegOpenUserClassesRoot(HANDLE hToken, DWORD dwOptions, REGSAM samDesired, PHKEY phkResult)
{
  PSID *Heap; // rsi
  int v8; // eax
  int inited; // ebx
  LSTATUS result; // eax
  int v11; // ebx
  ULONG TokenInformationLength; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING Destination; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  _BYTE TokenInformation[112]; // [rsp+A0h] [rbp-60h] BYREF

  Heap = (PSID *)TokenInformation;
  TokenInformationLength = 0;
  UnicodeString = 0LL;
  if ( !phkResult || !hToken || dwOptions )
    return 87;
  v8 = NtQueryInformationToken(hToken, TokenUser, TokenInformation, 0x64u, &TokenInformationLength);
  if ( v8 < 0 )
  {
    result = RtlNtStatusToDosError(v8);
    if ( result != 122 )
      return result;
    Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, TokenInformationLength);
    if ( !Heap )
      return 8;
    v11 = NtQueryInformationToken(hToken, TokenUser, Heap, TokenInformationLength, &TokenInformationLength);
    if ( v11 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      return RtlNtStatusToDosError(v11);
    }
  }
  inited = RtlConvertSidToUnicodeString(&UnicodeString, *Heap, 1u);
  if ( inited >= 0 )
  {
    Destination = 0LL;
    Destination.MaximumLength = UnicodeString.Length + 50;
    Destination.Buffer = (PWCH)RtlAllocateHeap(
                                 NtCurrentPeb()->ProcessHeap,
                                 0,
                                 (unsigned __int16)(UnicodeString.Length + 50));
    if ( Destination.Buffer )
    {
      DestinationString = 0LL;
      inited = RtlInitUnicodeStringEx(&DestinationString, L"\\Registry\\User\\");
      if ( inited >= 0 )
      {
        RtlCopyUnicodeString(&Destination, &DestinationString);
        inited = RtlAppendUnicodeStringToString(&Destination, &UnicodeString);
        if ( inited >= 0 )
        {
          inited = RtlAppendUnicodeToString(&Destination, L"_Classes");
          if ( inited >= 0 )
          {
            *(_QWORD *)&ObjectAttributes.Length = 48LL;
            ObjectAttributes.ObjectName = &Destination;
            *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
            ObjectAttributes.RootDirectory = 0LL;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            inited = NtOpenKey((PHANDLE)phkResult, samDesired, &ObjectAttributes);
          }
        }
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
    }
    else
    {
      inited = -1073741801;
    }
    RtlFreeUnicodeString(&UnicodeString);
  }
  if ( Heap != (PSID *)TokenInformation )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( inited >= 0 )
    *phkResult = (HKEY)((unsigned __int64)*phkResult | 2);
  return RtlNtStatusToDosError(inited);
}
