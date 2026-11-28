/*
 * XREFs of ??$_Uninitialized_move@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801AD06C
 * Callers:
 *     ??$_Emplace_reallocate@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1801ACBF4 (--$_Emplace_reallocate@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USession.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801AC734 (--$_Destroy_range@V-$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std.c)
 */

_DWORD *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::UserManager::SessionInformation *>(
        _QWORD *a1,
        _QWORD *a2,
        _DWORD *a3)
{
  _DWORD *v3; // rbx
  _QWORD *v5; // r9
  char *v6; // r10
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx

  v3 = a3;
  if ( a1 != a2 )
  {
    v5 = a1 + 2;
    v6 = (char *)((char *)a3 - (char *)a1);
    do
    {
      *v3 = *((_DWORD *)v5 - 4);
      v3 += 8;
      v7 = v5[1];
      v5[1] = 0LL;
      v8 = *v5;
      *v5 = 0LL;
      v9 = *(v5 - 1);
      *(v5 - 1) = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v6 - 8) = v9;
      *(_QWORD *)&v6[(_QWORD)v5] = v8;
      *(_QWORD *)((char *)v5 + (_QWORD)v6 + 8) = v7;
      v5 += 4;
    }
    while ( v5 - 2 != a2 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::SessionInformation>>((__int64)v3, (__int64)v3);
  return v3;
}
