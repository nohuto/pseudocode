/*
 * XREFs of DestroyWindowStation
 * Callers:
 *     <none>
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 */

__int64 __fastcall DestroyWindowStation(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 *i; // rdi
  __int64 v9; // rax
  char v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(a1 + 20) == 1 )
  {
    ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v10, a2);
    for ( i = (__int64 *)grpWinStaList; ; i = (__int64 *)(v9 + 8) )
    {
      v9 = *i;
      if ( !*i )
      {
        break;
      }
      if ( v2 == v9 )
      {
        UnlockObjectAssignment((__int64)i);
        *i = *(_QWORD *)(v2 + 8);
        *(_QWORD *)(v2 + 8) = 0LL;
        break;
      }
    }
    *(_DWORD *)(v2 + 64) |= 0x100u;
    if ( !v10 )
    {
      UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
    }
  }
  return 0LL;
}
