/*
 * XREFs of EnumTableClear @ 0x18006E6F8
 * Callers:
 *     RegKrnInitialize @ 0x1800341C4 (RegKrnInitialize.c)
 * Callees:
 *     KeyStateListDestroy @ 0x18006E6B0 (KeyStateListDestroy.c)
 *     StateObjectListClear @ 0x18006E7F0 (StateObjectListClear.c)
 *     StateObjectListRemove @ 0x18006E8F4 (StateObjectListRemove.c)
 */

__int64 __fastcall EnumTableClear(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  int v4; // esi
  __int64 v6; // rax
  int v7; // ecx

  v3 = 0;
  if ( a2 != 2 )
  {
    v4 = 1;
    v3 = RtlEnterCriticalSection(&stru_18033AD78);
    if ( a2 == 1 )
    {
      v6 = StateObjectListRemove(&xmmword_18033ADA0, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
      v7 = dword_18033AD60;
      if ( !qword_18033ADB8 )
        v7 = 0;
      dword_18033AD60 = v7;
      if ( v6 )
        KeyStateListDestroy(v6);
      goto LABEL_12;
    }
  }
  v4 = 0;
  StateObjectListClear(&xmmword_18033ADA0, KeyStateListDestroy);
  dword_18033AD60 = 0;
  if ( a2 != 2 )
LABEL_12:
    v3 = RtlLeaveCriticalSection(&stru_18033AD78);
  if ( gClassesEnumTable && !v4 )
    return (unsigned int)RtlDeleteCriticalSection(&stru_18033AD78);
  return v3;
}
