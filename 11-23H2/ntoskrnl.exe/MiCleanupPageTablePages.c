/*
 * XREFs of MiCleanupPageTablePages
 * Callers:
 *     MiMakeZeroedPageTablesEx
 *     MmCreateShadowMapping
 * Callees:
 *     MiFreeLargeZeroPages
 *     MiReturnCommit
 *     MiReturnSystemCharges
 */

unsigned __int64 __fastcall MiCleanupPageTablePages(__int64 a1)
{
  unsigned __int64 result; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rdi
  unsigned __int64 v6; // rdi

  result = MiFreeLargeZeroPages(*(_QWORD *)(a1 + 96), a1, 0);
  v5 = *(_QWORD *)(a1 + 104);
  if ( v5 )
  {
    result = *(_QWORD *)(a1 + 112);
    if ( result != v5 )
    {
      v6 = v5 - result;
      MiReturnCommit(*(_QWORD *)(a1 + 96), v6, v3, v4);
      result = MiReturnSystemCharges(*(_QWORD *)(a1 + 96), v6, *(_DWORD *)(a1 + 120));
    }
  }
  *(_QWORD *)(a1 + 104) = 0LL;
  return result;
}
