/*
 * XREFs of sub_18007DD20 @ 0x18007DD20
 * Callers:
 *     DelayLoadFailureHook @ 0x18007DB90 (DelayLoadFailureHook.c)
 *     DelayLoadFailureHookLookup @ 0x180150210 (DelayLoadFailureHookLookup.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18007DD20(char *a1, __int64 a2)
{
  __int64 v2; // r8
  int v3; // r9d
  int v5; // r10d
  __int64 v6; // rbx
  int v7; // r11d
  char *v8; // rax
  __int64 v9; // rdi
  char v10; // cl
  int v11; // eax

  v2 = 0LL;
  v3 = *(_DWORD *)a2 - 1;
  v5 = 0;
  if ( v3 >= 0 )
  {
    v6 = *(_QWORD *)(a2 + 8);
    do
    {
      v7 = (v3 + v5) / 2;
      v8 = a1;
      v9 = *(_QWORD *)(v6 + 16LL * v7) - (_QWORD)a1;
      while ( 1 )
      {
        v10 = *v8;
        if ( *v8 != v8[v9] )
          break;
        ++v8;
        if ( !v10 )
        {
          v11 = 0;
          goto LABEL_7;
        }
      }
      v11 = (unsigned __int8)*v8 < (unsigned __int8)v8[v9] ? -1 : 1;
LABEL_7:
      if ( v11 < 0 )
      {
        v3 = v7 - 1;
      }
      else
      {
        if ( v11 <= 0 )
          return *(_QWORD *)(v6 + 16LL * ((v3 + v5) / 2) + 8);
        v5 = v7 + 1;
      }
    }
    while ( v3 >= v5 );
  }
  return v2;
}
