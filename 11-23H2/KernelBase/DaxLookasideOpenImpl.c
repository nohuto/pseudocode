/*
 * XREFs of DaxLookasideOpenImpl @ 0x1800F8642
 * Callers:
 *     LocalBaseRegOpenKey @ 0x180030940 (LocalBaseRegOpenKey.c)
 * Callees:
 *     CreateLookasidePath @ 0x1800F8400 (CreateLookasidePath.c)
 *     DaxLookasideGetCurrentUserSid @ 0x1800F8548 (DaxLookasideGetCurrentUserSid.c)
 *     GetLookasidePathMachine @ 0x1800F895E (GetLookasidePathMachine.c)
 *     GetParentPath @ 0x1800F89BA (GetParentPath.c)
 *     StringStartsWith @ 0x1800F8AA8 (StringStartsWith.c)
 */

__int64 __fastcall DaxLookasideOpenImpl(void *a1, const UNICODE_STRING *a2, HANDLE *a3)
{
  __int64 result; // rax
  unsigned __int64 v6; // rbx
  PCWCH v7; // rsi
  int v8; // ecx
  int CurrentUserSid; // r14d
  char v10; // al
  __int16 v11; // cx
  const UNICODE_STRING *v12; // r8
  unsigned __int16 v13; // r9
  NTSTATUS LookasidePathMachine; // ebx
  PVOID v15[2]; // [rsp+40h] [rbp-29h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-19h] BYREF
  PCWCH String2[2]; // [rsp+60h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+7h] BYREF

  *(_OWORD *)v15 = 0LL;
  *(_OWORD *)String2 = 0LL;
  result = GetParentPath(a1);
  if ( (int)result >= 0 )
  {
    v6 = LOWORD(String2[0]);
    v7 = String2[1];
    if ( LOWORD(String2[0]) == 34LL
      && !RtlCompareUnicodeStrings(L"\\Registry\\Machine\\", 0x11uLL, String2[1], 0x11uLL, 1u)
      || (unsigned __int8)StringStartsWith(L"\\Registry\\Machine\\", 36LL, String2[1], LOWORD(String2[0])) )
    {
      if ( byte_1803787C3 )
      {
        LookasidePathMachine = GetLookasidePathMachine(
                                 v8,
                                 (unsigned int)L"$&",
                                 (unsigned int)String2,
                                 (_DWORD)a2,
                                 (__int64)v15);
        if ( LookasidePathMachine >= 0 )
        {
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.ObjectName = (PUNICODE_STRING)v15;
          ObjectAttributes.Length = 48;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          LookasidePathMachine = NtOpenKey(a3, 0x80000100, &ObjectAttributes);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15[1]);
        }
        goto LABEL_23;
      }
    }
    else if ( (unsigned __int8)StringStartsWith(L"\\Registry\\User\\", 30LL, String2[1], LOWORD(String2[0]))
           && byte_1803787C1 )
    {
      UnicodeString = 0LL;
      CurrentUserSid = DaxLookasideGetCurrentUserSid(&UnicodeString);
      if ( CurrentUserSid < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
        return (unsigned int)CurrentUserSid;
      }
      if ( v6 >= (unsigned __int64)((unsigned int)UnicodeString.Length + 30) + 16 )
      {
        v10 = StringStartsWith(
                L"_Classes",
                16LL,
                &v7[(unsigned __int64)((unsigned int)UnicodeString.Length + 30) >> 1],
                16LL);
        v11 = 140;
        if ( v10 )
        {
LABEL_13:
          v12 = (const UNICODE_STRING *)&unk_180221AB8;
          if ( !v10 )
            v12 = &stru_180221AA8;
          v13 = UnicodeString.Length + 32;
          if ( (unsigned __int16)v6 > (unsigned __int16)(UnicodeString.Length + 32) )
            v11 += v6 - v13 + 2;
          LookasidePathMachine = CreateLookasidePath(
                                   a2->Length + v11 + 2,
                                   (const UNICODE_STRING *)L"xz",
                                   v12,
                                   v13,
                                   (unsigned __int16 *)String2,
                                   a2,
                                   (PUNICODE_STRING)v15);
          if ( LookasidePathMachine >= 0 )
          {
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.ObjectName = (PUNICODE_STRING)v15;
            ObjectAttributes.Length = 48;
            ObjectAttributes.Attributes = 64;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            LookasidePathMachine = NtOpenKey(a3, 0x80000100, &ObjectAttributes);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15[1]);
          }
          RtlFreeUnicodeString(&UnicodeString);
LABEL_23:
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
          return (unsigned int)LookasidePathMachine;
        }
      }
      else
      {
        v10 = 0;
      }
      v11 = 122;
      goto LABEL_13;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
    return 3221225524LL;
  }
  return result;
}
