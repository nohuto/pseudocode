/*
 * XREFs of GetThreadUILanguage @ 0x180064530
 * Callers:
 *     SetThreadUILanguage @ 0x18003C100 (SetThreadUILanguage.c)
 * Callees:
 *     GetUserDefaultUILanguage @ 0x18000D560 (GetUserDefaultUILanguage.c)
 *     NlsStrLenW @ 0x1800367DC (NlsStrLenW.c)
 *     NlsConvertStringToIntegerW @ 0x180064640 (NlsConvertStringToIntegerW.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

LANGID __stdcall GetThreadUILanguage()
{
  WCHAR *v0; // rbx
  NTSTATUS ThreadPreferredUILanguages; // edi
  unsigned int v2; // eax
  LANGID UserDefaultUILanguage; // di
  ULONG v5; // esi
  WCHAR *Heap; // rax
  int v7; // [rsp+28h] [rbp-E0h] BYREF
  ULONG NumberOfLanguages; // [rsp+2Ch] [rbp-DCh] BYREF
  ULONG ReturnLength; // [rsp+30h] [rbp-D8h] BYREF
  ULONG v10; // [rsp+34h] [rbp-D4h] BYREF
  WCHAR Languages[264]; // [rsp+38h] [rbp-D0h] BYREF

  v10 = 0;
  NumberOfLanguages = 0;
  v7 = 0;
  ReturnLength = 260;
  v0 = Languages;
  ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x34u, &NumberOfLanguages, Languages, &ReturnLength);
  if ( ThreadPreferredUILanguages == -1073741789 )
  {
    v5 = ReturnLength;
    if ( ReturnLength > 0x104 )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * ReturnLength);
      v0 = Heap;
      if ( Heap )
      {
        v10 = v5;
        ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x34u, &NumberOfLanguages, Heap, &v10);
      }
    }
  }
  else
  {
    v0 = Languages;
  }
  if ( NumberOfLanguages && v0 && ThreadPreferredUILanguages >= 0 )
  {
    v2 = NlsStrLenW(v0);
    if ( (unsigned int)NlsConvertStringToIntegerW(v0, 16LL, v2, &v7) )
      UserDefaultUILanguage = v7;
    else
      UserDefaultUILanguage = GetUserDefaultUILanguage();
  }
  else
  {
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    if ( !v0 )
      return UserDefaultUILanguage;
  }
  if ( v0 != Languages )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v0);
  return UserDefaultUILanguage;
}
