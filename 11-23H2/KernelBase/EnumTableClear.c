/*
 * XREFs of EnumTableClear @ 0x18005D800
 * Callers:
 *     RegKrnInitialize @ 0x180042620 (RegKrnInitialize.c)
 * Callees:
 *     KeyStateListDestroy @ 0x18005D370 (KeyStateListDestroy.c)
 *     StateObjectListClear @ 0x18005D8E8 (StateObjectListClear.c)
 *     StateObjectListRemove @ 0x18005D9EC (StateObjectListRemove.c)
 */

__int64 __fastcall EnumTableClear(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // edi
  __int64 v6; // rax

  v2 = 0;
  if ( a2 != 2 )
  {
    v4 = 1;
    v2 = RtlEnterCriticalSection(&stru_180378CB8);
    if ( a2 == 1 )
    {
      v6 = StateObjectListRemove(&xmmword_180378CE0, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
      if ( !qword_180378CF8 )
        dword_180378CA8 = 0;
      if ( v6 )
        KeyStateListDestroy(v6);
      goto LABEL_12;
    }
  }
  v4 = 0;
  StateObjectListClear(&xmmword_180378CE0, KeyStateListDestroy);
  dword_180378CA8 = 0;
  if ( a2 != 2 )
LABEL_12:
    v2 = RtlLeaveCriticalSection(&stru_180378CB8);
  if ( gClassesEnumTable && !v4 )
    return (unsigned int)RtlDeleteCriticalSection(&stru_180378CB8);
  return v2;
}
