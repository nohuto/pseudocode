/*
 * XREFs of ResetThreadUIPreferredLanguage @ 0x18005E8D8
 * Callers:
 *     SetThreadUILanguage @ 0x18005E7B0 (SetThreadUILanguage.c)
 * Callees:
 *     GetConsoleOutputCP @ 0x18005E9F0 (GetConsoleOutputCP.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 ResetThreadUIPreferredLanguage()
{
  WCHAR *v0; // rbx
  NTSTATUS ThreadPreferredUILanguages; // eax
  unsigned int v2; // edi
  ULONG v4; // esi
  WCHAR *Heap; // rax
  ULONG NumberOfLanguages; // [rsp+28h] [rbp-E0h] BYREF
  ULONG ReturnLength; // [rsp+2Ch] [rbp-DCh] BYREF
  ULONG v8; // [rsp+30h] [rbp-D8h] BYREF
  UINT ConsoleOutputCP; // [rsp+34h] [rbp-D4h] BYREF
  WCHAR Languages[264]; // [rsp+38h] [rbp-D0h] BYREF

  v8 = 0;
  NumberOfLanguages = 0;
  ConsoleOutputCP = 0;
  ReturnLength = 260;
  v0 = Languages;
  ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x40u, &NumberOfLanguages, Languages, &ReturnLength);
  v2 = ThreadPreferredUILanguages;
  if ( ThreadPreferredUILanguages != -1073741789 )
  {
    if ( ThreadPreferredUILanguages >= 0 )
    {
      v0 = Languages;
      goto LABEL_4;
    }
LABEL_9:
    if ( (v2 & 0x80000000) != 0 )
    {
LABEL_5:
      if ( v0 != Languages )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v0);
      return v2;
    }
LABEL_4:
    ConsoleOutputCP = GetConsoleOutputCP();
    RtlSetThreadPreferredUILanguages(33024LL, 0LL, &ConsoleOutputCP);
    v2 = RtlSetThreadPreferredUILanguages(8LL, v0, &NumberOfLanguages);
    goto LABEL_5;
  }
  v4 = ReturnLength;
  if ( ReturnLength > 0x104 )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * ReturnLength);
    v0 = Heap;
    if ( !Heap )
      return v2;
    v8 = v4;
    v2 = RtlGetThreadPreferredUILanguages(0x40u, &NumberOfLanguages, Heap, &v8);
  }
  if ( v0 )
    goto LABEL_9;
  return v2;
}
