/*
 * XREFs of WerpIsProcessInAeDebugExclusionList @ 0x1801694D0
 * Callers:
 *     WerpGetDebugger @ 0x180168B8C (WerpGetDebugger.c)
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     ?WerpIsProtectedProcess@@YAHPEAX@Z @ 0x180168680 (-WerpIsProtectedProcess@@YAHPEAX@Z.c)
 *     WerpPathTail @ 0x180168700 (WerpPathTail.c)
 */

__int64 WerpIsProcessInAeDebugExclusionList()
{
  unsigned int v0; // ebx
  void *v1; // rcx
  int IsProtectedProcess; // esi
  NTSTATUS InformationProcess; // ecx
  __int64 v4; // r9
  const CHAR *v5; // r8
  unsigned __int16 *v6; // rdi
  _UNICODE_STRING *v7; // rax
  PULONG ReturnLength; // [rsp+28h] [rbp-E0h]
  HANDLE hObject; // [rsp+38h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE ProcessInformation[8]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v15; // [rsp+90h] [rbp-78h]
  __int128 KeyValueInformation; // [rsp+2A8h] [rbp+1A0h] BYREF
  int v17; // [rsp+2B8h] [rbp+1B0h]

  v0 = 0;
  hObject = 0LL;
  memset_0(ProcessInformation, 0, 0x220uLL);
  ResultLength = 0;
  KeyValueInformation = 0LL;
  v17 = 0;
  IsProtectedProcess = WerpIsProtectedProcess(v1);
  InformationProcess = NtQueryInformationProcess(
                         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                         ProcessImageFileNameWin32,
                         ProcessInformation,
                         0x218u,
                         0LL);
  if ( (InformationProcess & 0xC0000000) == 0xC0000000 )
  {
    v4 = 4273LL;
    v5 = "WER/CrashAPI:%u: ERROR NtQueryInformationProcess failed 0x%x\n";
LABEL_3:
    LODWORD(ReturnLength) = InformationProcess;
    DbgPrintEx(0x96u, 0, v5, v4, ReturnLength);
    goto LABEL_17;
  }
  v6 = WerpPathTail(v15);
  if ( v6 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    v7 = (_UNICODE_STRING *)&unk_18027DAF0;
    ObjectAttributes.Attributes = 64;
    if ( !IsProtectedProcess )
      v7 = (_UNICODE_STRING *)&unk_18027DB00;
    ObjectAttributes.ObjectName = v7;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( (unsigned __int64)hObject + 1 > 1 )
      CloseHandle(hObject);
    if ( NtOpenKey(&hObject, 1u, &ObjectAttributes) >= 0 )
    {
      InformationProcess = RtlInitUnicodeStringEx(&DestinationString, v6);
      if ( (InformationProcess & 0xC0000000) == 0xC0000000 )
      {
        v4 = 4307LL;
        v5 = "WER/CrashAPI:%u: ERROR RtlInitUnicodeStringEx returned 0x%x\n";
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
