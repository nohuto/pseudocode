/*
 * XREFs of EnumTableGetKeyState @ 0x18017C638
 * Callers:
 *     EnumTableGetNextEnum @ 0x18017C6E8 (EnumTableGetNextEnum.c)
 * Callees:
 *     EnumTableAddKey @ 0x18005D5D8 (EnumTableAddKey.c)
 *     StateObjectListFind @ 0x18005DA24 (StateObjectListFind.c)
 *     EnumTableGetRootState @ 0x18017C820 (EnumTableGetRootState.c)
 */

__int64 __fastcall EnumTableGetKeyState(__int64 a1, void *a2, int a3, _QWORD *a4, _QWORD *a5, _DWORD *a6)
{
  _QWORD *v9; // rax
  _QWORD *v10; // r9
  _QWORD *v11; // r10
  __int64 v12; // r11
  _QWORD *v13; // rax
  unsigned int v14; // ecx
  __int64 result; // rax

  if ( a5 )
    *a5 = 0LL;
  v9 = StateObjectListFind(a1 + 48, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
  if ( v9 && (v13 = StateObjectListFind((__int64)v9, (__int64)a2), (*v10 = v13) != 0LL) )
  {
    v14 = 0;
    if ( (v13[3] & 8) != 0 )
      return (unsigned int)EnumTableGetRootState(v12, v11);
  }
  else
  {
    result = EnumTableAddKey(v12, a2, a3, v10, v11);
    v14 = result;
    if ( (int)result < 0 )
      return result;
    if ( !*a4 )
      *a6 = 0;
  }
  return v14;
}
