/*
 * XREFs of CmpCheckCreateAccessOnKcbStack
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     CmpCheckCreateAccess
 *     CmpGetSecurityCacheEntryForKcbStack
 *     CmpSetAccessStateForBackupRestore
 */

BOOLEAN __fastcall CmpCheckCreateAccessOnKcbStack(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _ACCESS_STATE *a4,
        KPROCESSOR_MODE a5,
        int a6,
        char a7,
        __int64 a8,
        void *a9,
        int a10,
        NTSTATUS *a11)
{
  __int64 SecurityCacheEntryForKcbStack; // rax
  __int64 v14; // rsi
  char v15; // bl
  __int64 v16; // rcx

  SecurityCacheEntryForKcbStack = CmpGetSecurityCacheEntryForKcbStack(a2, a8, 0LL);
  v14 = SecurityCacheEntryForKcbStack;
  v15 = 1;
  if ( a7 && (int)CmpSetAccessStateForBackupRestore((__int64)a4, a5, SecurityCacheEntryForKcbStack + 32, 1) < 0
    || (v16 = a4->OriginalDesiredAccess | a6 | 4, ((unsigned int)v16 & *(_DWORD *)(a3 + 96)) != (_DWORD)v16) )
  {
    v15 = 0;
    *a11 = STATUS_ACCESS_DENIED;
  }
  else if ( !a7 || a4->RemainingDesiredAccess )
  {
    return CmpCheckCreateAccess(v16, (void *)(v14 + 32), a4, a5, a6, a8, a9, a10, a11);
  }
  else
  {
    *a11 = 0;
  }
  return v15;
}
