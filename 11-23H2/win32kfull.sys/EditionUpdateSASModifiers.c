/*
 * XREFs of EditionUpdateSASModifiers
 * Callers:
 *     <none>
 * Callees:
 *     ?VKTOMODIFIERS@@YAIE@Z
 */

void __fastcall EditionUpdateSASModifiers(int a1, char a2, __int16 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // r8
  int v7; // r9d
  __int64 v8; // rax
  __int64 v9; // rax

  if ( (!a1 || gProtocolType && gptiCurrent == gptiRit) && (a3 & 0x200) == 0 )
  {
    v5 = VKTOMODIFIERS(a2);
    if ( v7 )
    {
      v8 = SGDGetUserSessionState(v4, v3, v6);
      *(_DWORD *)(v8 + 13804) &= ~v5;
    }
    else
    {
      v9 = SGDGetUserSessionState(v4, v3, v6);
      *(_DWORD *)(v9 + 13804) |= v5;
    }
  }
}
