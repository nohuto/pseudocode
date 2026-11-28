/*
 * XREFs of OpenCombinedClassesRoot @ 0x18005E498
 * Callers:
 *     OpenClassesRootInternal @ 0x18005E360 (OpenClassesRootInternal.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18005E860 (Wow64NtOpenKey.c)
 */

NTSTATUS __fastcall OpenCombinedClassesRoot(unsigned int a1, _QWORD *a2, __int64 a3)
{
  NTSTATUS result; // eax
  int v7; // edi
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  _UNICODE_STRING KeyPath; // [rsp+40h] [rbp-40h] BYREF
  int v10; // [rsp+50h] [rbp-30h] BYREF
  __int64 v11; // [rsp+58h] [rbp-28h]
  _UNICODE_STRING *p_DestinationString; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+68h] [rbp-18h]
  __int128 v14; // [rsp+70h] [rbp-10h]

  result = RtlFormatCurrentUserKeyPath(&KeyPath);
  if ( result >= 0 )
  {
    DestinationString.MaximumLength = KeyPath.MaximumLength + 18;
    DestinationString.Buffer = (PWCH)RtlAllocateHeap(
                                       NtCurrentPeb()->ProcessHeap,
                                       0,
                                       (unsigned __int16)(KeyPath.MaximumLength + 18));
    if ( DestinationString.Buffer )
    {
      RtlCopyUnicodeString(&DestinationString, &KeyPath);
      RtlAppendUnicodeToString(&DestinationString, L"_Classes");
      v11 = 0LL;
      p_DestinationString = &DestinationString;
      v10 = 48;
      v13 = 64;
      v14 = 0LL;
      v7 = Wow64NtOpenKey(a2, a1, &v10, 0LL, a3 & -(__int64)(a3 != 0));
      RtlFreeUnicodeString(&DestinationString);
      RtlFreeUnicodeString(&KeyPath);
      if ( v7 >= 0 )
        *a2 |= 2uLL;
      return v7;
    }
    else
    {
      RtlFreeUnicodeString(&KeyPath);
      return -1073741670;
    }
  }
  return result;
}
