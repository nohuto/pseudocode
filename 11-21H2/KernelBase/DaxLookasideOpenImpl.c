/*
 * XREFs of DaxLookasideOpenImpl @ 0x18015035C
 * Callers:
 *     DaxLookasideOpen @ 0x180047E98 (DaxLookasideOpen.c)
 * Callees:
 *     DaxLookasideGetCurrentUserSid @ 0x180150268 (DaxLookasideGetCurrentUserSid.c)
 *     GetLookasidePathMachine @ 0x180150678 (GetLookasidePathMachine.c)
 *     GetLookasidePathUser @ 0x1801506D8 (GetLookasidePathUser.c)
 *     GetParentPath @ 0x180150738 (GetParentPath.c)
 *     StringStartsWith @ 0x18015082C (StringStartsWith.c)
 */

__int64 __fastcall DaxLookasideOpenImpl(void *a1, __int64 a2, HANDLE *a3)
{
  __int64 result; // rax
  wchar_t v6; // ax
  unsigned __int64 v7; // rbx
  PCWCH v8; // rcx
  PCWCH v9; // rdi
  unsigned __int64 v10; // rdx
  int v11; // edx
  int v12; // ecx
  NTSTATUS CurrentUserSid; // esi
  unsigned __int64 v14; // rdx
  int v15; // eax
  void *v16; // r8
  NTSTATUS LookasidePathUser; // ebx
  PVOID v18[2]; // [rsp+48h] [rbp-19h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-9h] BYREF
  PCWCH String2[2]; // [rsp+68h] [rbp+7h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp+17h] BYREF

  *(_OWORD *)v18 = 0LL;
  *(_OWORD *)String2 = 0LL;
  result = GetParentPath(a1);
  if ( (int)result >= 0 )
  {
    v6 = registryMachineKey[0];
    v7 = LOWORD(String2[0]);
    v8 = off_180337F48;
    v9 = String2[1];
    v10 = registryMachineKey[0] - 2LL;
    if ( v10 == LOWORD(String2[0]) )
    {
      if ( !RtlCompareUnicodeStrings(off_180337F48, v10 >> 1, String2[1], (unsigned __int64)LOWORD(String2[0]) >> 1, 1u) )
        goto LABEL_18;
      v8 = off_180337F48;
      v6 = registryMachineKey[0];
    }
    if ( !(unsigned int)StringStartsWith(v8, v6, String2[1], LOWORD(String2[0])) )
    {
      if ( !(unsigned int)StringStartsWith(
                            off_180337F08,
                            (unsigned __int16)registryUserKey,
                            String2[1],
                            LOWORD(String2[0])) )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
        return 3221225524LL;
      }
      UnicodeString = 0LL;
      CurrentUserSid = DaxLookasideGetCurrentUserSid(&UnicodeString);
      if ( CurrentUserSid < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
        return (unsigned int)CurrentUserSid;
      }
      v14 = UnicodeString.Length + (unsigned int)(unsigned __int16)registryUserKey;
      if ( v7 >= (unsigned __int16)underscoreClasses + v14 )
        v15 = StringStartsWith(
                off_180337EF8,
                (unsigned __int16)underscoreClasses,
                &v9[v14 >> 1],
                (unsigned __int16)underscoreClasses);
      else
        v15 = 0;
      v16 = &userClassesSeparator;
      if ( !v15 )
        v16 = &userSeparator;
      LookasidePathUser = GetLookasidePathUser(
                            (unsigned int)&userSeparator,
                            (unsigned int)&UnicodeString,
                            (_DWORD)v16,
                            (unsigned int)&registryUserKey,
                            (__int64)String2,
                            a2);
      if ( LookasidePathUser >= 0 )
      {
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)v18;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        LookasidePathUser = NtOpenKey(a3, 0x80000100, &ObjectAttributes);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18[1]);
      }
      RtlFreeUnicodeString(&UnicodeString);
      goto LABEL_20;
    }
LABEL_18:
    LookasidePathUser = GetLookasidePathMachine(
                          v12,
                          v11,
                          (unsigned int)registryMachineKey,
                          (unsigned int)String2,
                          a2,
                          (__int64)v18);
    if ( LookasidePathUser >= 0 )
    {
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)v18;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      LookasidePathUser = NtOpenKey(a3, 0x80000100, &ObjectAttributes);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18[1]);
    }
LABEL_20:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
    return (unsigned int)LookasidePathUser;
  }
  return result;
}
