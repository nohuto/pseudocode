/*
 * XREFs of sub_1800FFD12 @ 0x1800FFD12
 * Callers:
 *     sub_180030940 @ 0x180030940 (sub_180030940.c)
 * Callees:
 *     sub_1800FFAD0 @ 0x1800FFAD0 (sub_1800FFAD0.c)
 *     sub_1800FFC18 @ 0x1800FFC18 (sub_1800FFC18.c)
 *     sub_18010002E @ 0x18010002E (sub_18010002E.c)
 *     sub_18010008A @ 0x18010008A (sub_18010008A.c)
 *     sub_180100178 @ 0x180100178 (sub_180100178.c)
 */

__int64 __fastcall sub_1800FFD12(void *a1, const UNICODE_STRING *a2, HANDLE *a3)
{
  __int64 result; // rax
  unsigned __int64 v6; // rbx
  PCWCH v7; // rsi
  int v8; // ecx
  int v9; // r14d
  char v10; // al
  __int16 v11; // cx
  const UNICODE_STRING *v12; // r8
  unsigned __int16 v13; // r9
  NTSTATUS v14; // ebx
  PVOID v15[2]; // [rsp+40h] [rbp-29h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-19h] BYREF
  PCWCH String2[2]; // [rsp+60h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+7h] BYREF

  *(_OWORD *)v15 = 0LL;
  *(_OWORD *)String2 = 0LL;
  result = sub_18010008A(a1);
  if ( (int)result >= 0 )
  {
    v6 = LOWORD(String2[0]);
    v7 = String2[1];
    if ( LOWORD(String2[0]) == 34LL
      && !RtlCompareUnicodeStrings(L"\\Registry\\Machine\\", 0x11uLL, String2[1], 0x11uLL, 1u)
      || (unsigned __int8)sub_180100178(L"\\Registry\\Machine\\", 36LL, String2[1], LOWORD(String2[0])) )
    {
      if ( byte_180383782 )
      {
        v14 = sub_18010002E(v8, (unsigned int)L"$&", (unsigned int)String2, (_DWORD)a2, (__int64)v15);
        if ( v14 >= 0 )
        {
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.ObjectName = (PUNICODE_STRING)v15;
          ObjectAttributes.Length = 48;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v14 = NtOpenKey(a3, 0x80000100, &ObjectAttributes);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15[1]);
        }
        goto LABEL_23;
      }
    }
    else if ( (unsigned __int8)sub_180100178(L"\\Registry\\User\\", 30LL, String2[1], LOWORD(String2[0]))
           && byte_180383783 )
    {
      UnicodeString = 0LL;
      v9 = sub_1800FFC18(&UnicodeString);
      if ( v9 < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
        return (unsigned int)v9;
      }
      if ( v6 >= (unsigned __int64)((unsigned int)UnicodeString.Length + 30) + 16 )
      {
        v10 = sub_180100178(
                L"_Classes",
                16LL,
                &v7[(unsigned __int64)((unsigned int)UnicodeString.Length + 30) >> 1],
                16LL);
        v11 = 140;
        if ( v10 )
        {
LABEL_13:
          v12 = (const UNICODE_STRING *)&unk_180229AA8;
          if ( !v10 )
            v12 = &stru_180229AB8;
          v13 = UnicodeString.Length + 32;
          if ( (unsigned __int16)v6 > (unsigned __int16)(UnicodeString.Length + 32) )
            v11 += v6 - v13 + 2;
          v14 = sub_1800FFAD0(
                  a2->Length + v11 + 2,
                  (const UNICODE_STRING *)L"xz",
                  v12,
                  v13,
                  (unsigned __int16 *)String2,
                  a2,
                  (PUNICODE_STRING)v15);
          if ( v14 >= 0 )
          {
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.ObjectName = (PUNICODE_STRING)v15;
            ObjectAttributes.Length = 48;
            ObjectAttributes.Attributes = 64;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v14 = NtOpenKey(a3, 0x80000100, &ObjectAttributes);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15[1]);
          }
          RtlFreeUnicodeString(&UnicodeString);
LABEL_23:
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
          return (unsigned int)v14;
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
