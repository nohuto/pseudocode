/*
 * XREFs of ResetThreadUIPreferredLanguage @ 0x1800BB0EC
 * Callers:
 *     SetThreadUILanguage @ 0x1800BAC50 (SetThreadUILanguage.c)
 * Callees:
 *     GetConsoleOutputCP @ 0x1800BB280 (GetConsoleOutputCP.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 ResetThreadUIPreferredLanguage()
{
  WCHAR *v0; // rbx
  NTSTATUS ThreadPreferredUILanguages; // eax
  unsigned int v2; // edi
  ULONG v3; // esi
  WCHAR *Heap; // rax
  ULONG NumberOfLanguages; // [rsp+28h] [rbp-E0h] BYREF
  ULONG ReturnLength; // [rsp+2Ch] [rbp-DCh] BYREF
  ULONG v8; // [rsp+30h] [rbp-D8h] BYREF
  UINT v9[5]; // [rsp+34h] [rbp-D4h] BYREF
  WCHAR Languages[264]; // [rsp+48h] [rbp-C0h] BYREF

  v8 = 0;
  NumberOfLanguages = 0;
  v9[0] = 0;
  ReturnLength = 260;
  v0 = Languages;
  ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x40u, &NumberOfLanguages, Languages, &ReturnLength);
  v2 = ThreadPreferredUILanguages;
  if ( ThreadPreferredUILanguages != -1073741789 )
  {
    if ( ThreadPreferredUILanguages >= 0 )
    {
      v0 = Languages;
LABEL_5:
      v9[0] = GetConsoleOutputCP();
      RtlSetThreadPreferredUILanguages(33024LL, 0LL, v9);
      v2 = RtlSetThreadPreferredUILanguages(8LL, v0, &NumberOfLanguages);
LABEL_6:
      if ( v0 != Languages )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v0);
      return v2;
    }
LABEL_4:
    if ( (v2 & 0x80000000) != 0 )
      goto LABEL_6;
    goto LABEL_5;
  }
  v3 = ReturnLength;
  if ( ReturnLength > 0x104 )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * ReturnLength);
    v0 = Heap;
    if ( !Heap )
      return v2;
    v8 = v3;
    v2 = RtlGetThreadPreferredUILanguages(0x40u, &NumberOfLanguages, Heap, &v8);
  }
  if ( v0 )
    goto LABEL_4;
  return v2;
}
