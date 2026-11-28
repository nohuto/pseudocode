/*
 * XREFs of GetThreadUILanguage @ 0x1800BADC0
 * Callers:
 *     SetThreadUILanguage @ 0x1800BAC50 (SetThreadUILanguage.c)
 * Callees:
 *     GetUserDefaultUILanguage @ 0x1800BB0A0 (GetUserDefaultUILanguage.c)
 *     AltGetSystemDefaultUILanguage @ 0x180136F60 (AltGetSystemDefaultUILanguage.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

LANGID __stdcall GetThreadUILanguage()
{
  unsigned int v0; // ebx
  WCHAR *v1; // rdi
  NTSTATUS ThreadPreferredUILanguages; // esi
  WCHAR *i; // rax
  WCHAR *v4; // r9
  __int64 v5; // rax
  int v6; // r8d
  __int16 v7; // dx
  unsigned __int16 v8; // cx
  unsigned int v9; // edx
  ULONG v11; // ebp
  WCHAR *Heap; // rax
  __int16 SystemDefaultUILanguage; // ax
  _WORD v14[2]; // [rsp+20h] [rbp-238h] BYREF
  ULONG NumberOfLanguages; // [rsp+24h] [rbp-234h] BYREF
  ULONG ReturnLength; // [rsp+28h] [rbp-230h] BYREF
  ULONG v17; // [rsp+2Ch] [rbp-22Ch] BYREF
  WCHAR Languages[264]; // [rsp+30h] [rbp-228h] BYREF

  v0 = 0;
  v17 = 0;
  NumberOfLanguages = 0;
  ReturnLength = 260;
  v1 = Languages;
  ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x34u, &NumberOfLanguages, Languages, &ReturnLength);
  if ( ThreadPreferredUILanguages == -1073741789 )
  {
    v11 = ReturnLength;
    if ( ReturnLength > 0x104 )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * ReturnLength);
      v1 = Heap;
      if ( Heap )
      {
        v17 = v11;
        ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x34u, &NumberOfLanguages, Heap, &v17);
      }
    }
  }
  else
  {
    v1 = Languages;
  }
  if ( NumberOfLanguages && v1 && ThreadPreferredUILanguages >= 0 )
  {
    for ( i = v1; *i; ++i )
    {
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
    }
    v4 = v1;
    v5 = i - v1;
    if ( (_DWORD)v5 && *v1 )
    {
      v6 = 0;
      if ( (_DWORD)v5 == -1 )
        LODWORD(v5) = 11;
      while ( v6 < (int)v5 )
      {
        v7 = *v4++;
        v8 = v7 - 48;
        if ( (unsigned __int16)(v7 - 48) > 9u )
        {
          if ( (unsigned __int16)(v7 - 65) > 5u )
          {
            if ( (unsigned __int16)(v7 - 97) > 5u )
            {
              if ( v7 )
                goto LABEL_42;
              goto LABEL_38;
            }
            v8 = v7 - 87;
          }
          else
          {
            v8 = v7 - 55;
          }
        }
        v9 = v0;
        v0 = v8 | (16 * v0);
        if ( v0 < v9 )
          goto LABEL_42;
        ++v6;
      }
    }
    else
    {
LABEL_42:
      LOWORD(v0) = GetUserDefaultUILanguage();
    }
    goto LABEL_38;
  }
  v14[0] = 0;
  if ( (unsigned int)RtlpQueryDefaultUILanguage(v14, 0LL) )
  {
    SystemDefaultUILanguage = AltGetSystemDefaultUILanguage();
    if ( SystemDefaultUILanguage )
      LOWORD(v0) = SystemDefaultUILanguage;
    else
      LOWORD(v0) = 1033;
  }
  else
  {
    LOWORD(v0) = v14[0];
  }
  if ( v1 )
  {
LABEL_38:
    if ( v1 != Languages )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
  }
  return v0;
}
