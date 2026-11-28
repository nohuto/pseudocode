/*
 * XREFs of VerLanguageNameA @ 0x180141060
 * Callers:
 *     <none>
 * Callees:
 *     VerLanguageNameW @ 0x1800B0ED0 (VerLanguageNameW.c)
 *     sub_18013F364 @ 0x18013F364 (sub_18013F364.c)
 */

DWORD __stdcall VerLanguageNameA(DWORD wLang, LPSTR szLang, DWORD cchLang)
{
  WCHAR *Heap; // rax
  DWORD v7; // eax
  __int64 v8; // rdx
  DWORD Length; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  if ( !cchLang )
    return 0;
  if ( !szLang )
    return 0;
  if ( (int)sub_18013F364(cchLang, (__int64)szLang, (__int16 *)&UnicodeString.MaximumLength) < 0 )
    return 0;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * cchLang);
  UnicodeString.Buffer = Heap;
  if ( !Heap )
    return 0;
  v7 = VerLanguageNameW(wLang, Heap, cchLang);
  if ( (int)sub_18013F364(v7, v8, (__int16 *)&UnicodeString) < 0 )
  {
    RtlFreeUnicodeString(&UnicodeString);
    return 0;
  }
  DestinationString.Buffer = szLang;
  DestinationString.MaximumLength = cchLang;
  DestinationString.Length = cchLang;
  RtlUnicodeStringToAnsiString(&DestinationString, &UnicodeString, 0);
  Length = DestinationString.Length;
  RtlFreeUnicodeString(&UnicodeString);
  return Length;
}
