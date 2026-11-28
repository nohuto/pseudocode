/*
 * XREFs of GetThreadUILanguage @ 0x180049780
 * Callers:
 *     SetThreadUILanguage @ 0x18005E7B0 (SetThreadUILanguage.c)
 * Callees:
 *     NlsStrLenW @ 0x18004A5C8 (NlsStrLenW.c)
 *     GetUserDefaultUILanguage @ 0x18008AFF0 (GetUserDefaultUILanguage.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

LANGID __stdcall GetThreadUILanguage()
{
  WCHAR *v0; // rbx
  NTSTATUS ThreadPreferredUILanguages; // edi
  int v2; // eax
  int v3; // r9d
  WCHAR *v4; // r8
  unsigned int v5; // edi
  int v6; // edx
  __int16 v7; // cx
  unsigned __int16 v8; // ax
  unsigned int v9; // ecx
  ULONG v11; // esi
  WCHAR *Heap; // rax
  ULONG NumberOfLanguages; // [rsp+28h] [rbp-E0h] BYREF
  ULONG ReturnLength; // [rsp+2Ch] [rbp-DCh] BYREF
  ULONG v15; // [rsp+30h] [rbp-D8h] BYREF
  WCHAR Languages[264]; // [rsp+38h] [rbp-D0h] BYREF

  ReturnLength = 260;
  v15 = 0;
  NumberOfLanguages = 0;
  v0 = Languages;
  ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x34u, &NumberOfLanguages, Languages, &ReturnLength);
  if ( ThreadPreferredUILanguages == -1073741789 )
  {
    v11 = ReturnLength;
    if ( ReturnLength > 0x104 )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * ReturnLength);
      v0 = Heap;
      if ( Heap )
      {
        v15 = v11;
        ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x34u, &NumberOfLanguages, Heap, &v15);
      }
    }
  }
  else
  {
    v0 = Languages;
  }
  if ( !NumberOfLanguages || !v0 || ThreadPreferredUILanguages < 0 )
  {
    LOWORD(v5) = GetUserDefaultUILanguage();
    if ( v0 )
      goto LABEL_14;
    return v5;
  }
  v2 = NlsStrLenW(v0);
  v3 = v2;
  v4 = v0;
  if ( !v2 || !*v0 )
  {
LABEL_28:
    LOWORD(v5) = GetUserDefaultUILanguage();
    goto LABEL_14;
  }
  v5 = 0;
  if ( v2 == -1 )
  {
    v3 = 11;
  }
  else if ( v2 <= 0 )
  {
    goto LABEL_14;
  }
  v6 = 0;
  while ( 1 )
  {
    v7 = *v4++;
    v8 = v7 - 48;
    if ( (unsigned __int16)(v7 - 48) > 9u )
      break;
LABEL_12:
    v9 = v5;
    v5 = v8 | (16 * v5);
    if ( v5 < v9 )
      goto LABEL_28;
    if ( ++v6 >= v3 )
      goto LABEL_14;
  }
  if ( (unsigned __int16)(v7 - 65) <= 5u )
  {
    v8 = v7 - 55;
    goto LABEL_12;
  }
  if ( (unsigned __int16)(v7 - 97) <= 5u )
  {
    v8 = v7 - 87;
    goto LABEL_12;
  }
  if ( v7 )
    goto LABEL_28;
LABEL_14:
  if ( v0 != Languages )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v0);
  return v5;
}
