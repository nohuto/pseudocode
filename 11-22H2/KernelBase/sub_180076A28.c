/*
 * XREFs of sub_180076A28 @ 0x180076A28
 * Callers:
 *     DisablePredefinedHandleTableInternal @ 0x180076970 (DisablePredefinedHandleTableInternal.c)
 * Callees:
 *     sub_180076BB4 @ 0x180076BB4 (sub_180076BB4.c)
 */

__int64 __fastcall sub_180076A28(int a1)
{
  __int64 v1; // r11
  __int64 v2; // r9
  _BYTE *v3; // r10
  __int64 v4; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax

  v1 = 0LL;
  v2 = 32LL * a1;
  v3 = &unk_180380000;
  v4 = 0LL;
  if ( *((_BYTE *)&unk_180380000 + v2 + 24) != 1 )
  {
    if ( *(_QWORD *)((char *)&unk_180380000 + v2) )
    {
      v6 = *(_QWORD *)((char *)&unk_180380000 + v2 + 8);
      if ( !*(_DWORD *)(v6 + 8) )
      {
        v7 = sub_180076BB4(v6, *(_QWORD *)((char *)&unk_180380000 + v2 + 8));
        *(_QWORD *)&v3[v2 + 8] = v7;
      }
    }
    *(_QWORD *)&v3[v2] = v1;
    v3[v2 + 24] = 1;
  }
  return v4;
}
