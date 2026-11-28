/*
 * XREFs of SetThreadPreferredUILanguages2 @ 0x180056990
 * Callers:
 *     SetThreadPreferredUILanguages @ 0x180056980 (SetThreadPreferredUILanguages.c)
 * Callees:
 *     GetConsoleOutputCP @ 0x180056A20 (GetConsoleOutputCP.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __cdecl SetThreadPreferredUILanguages2(
        ULONG flags,
        PCZZWSTR languages,
        PULONG numLanguagesSet,
        HSAVEDUILANGUAGES *snapshot)
{
  const WCHAR *v5; // rsi
  ULONG v6; // ebx
  __int64 v7; // r9
  NTSTATUS v8; // eax
  ULONG v10; // eax
  UINT ConsoleOutputCP; // [rsp+30h] [rbp+8h] BYREF

  ConsoleOutputCP = 0;
  v5 = languages;
  v6 = flags;
  if ( (flags & 0x300) == 0 || numLanguagesSet )
  {
    v7 = -(__int64)(snapshot != 0LL);
  }
  else
  {
    ConsoleOutputCP = GetConsoleOutputCP();
    numLanguagesSet = &ConsoleOutputCP;
    languages = v5;
    v7 = -(__int64)(snapshot != 0LL);
    *(_QWORD *)&flags = v6 | 0x8000;
  }
  v8 = RtlSetThreadPreferredUILanguages2(*(_QWORD *)&flags, languages, numLanguagesSet, (unsigned __int64)snapshot & v7);
  if ( v8 >= 0 )
    return 1;
  v10 = RtlNtStatusToDosError(v8);
  RtlSetLastWin32Error(v10);
  return 0;
}
