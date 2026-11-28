/*
 * XREFs of EnumTableGetKeyState @ 0x180048964
 * Callers:
 *     EnumTableGetNextEnum @ 0x1800484D8 (EnumTableGetNextEnum.c)
 * Callees:
 *     StateObjectListFind @ 0x180048A10 (StateObjectListFind.c)
 *     EnumTableAddKey @ 0x18006F1C4 (EnumTableAddKey.c)
 *     EnumTableGetRootState @ 0x18006F84C (EnumTableGetRootState.c)
 */

__int64 __fastcall EnumTableGetKeyState(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4, _QWORD *a5, _DWORD *a6)
{
  __int64 v9; // rax
  __int64 v10; // r11
  __int64 v11; // rax
  __int64 v12; // r10
  __int64 *v13; // r9
  unsigned int v14; // ecx
  __int64 result; // rax

  if ( a5 )
    *a5 = 0LL;
  v9 = StateObjectListFind(a1 + 48, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
  if ( v9 )
  {
    v11 = StateObjectListFind(v9, a2);
    *v13 = v11;
    if ( v11 )
    {
      v14 = 0;
      if ( (*(_BYTE *)(v11 + 24) & 8) != 0 )
        return (unsigned int)EnumTableGetRootState(v10, v12);
      return v14;
    }
  }
  result = EnumTableAddKey(v10, a2, a3);
  v14 = result;
  if ( (int)result >= 0 )
  {
    if ( !*a4 )
      *a6 = 0;
    return v14;
  }
  return result;
}
