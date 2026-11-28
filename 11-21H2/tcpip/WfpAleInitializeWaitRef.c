/*
 * XREFs of WfpAleInitializeWaitRef @ 0x1C00B689C
 * Callers:
 *     WfpAleInsertProcessInformation @ 0x1C00B6728 (WfpAleInsertProcessInformation.c)
 *     WfpAleInsertUserTokenInformation @ 0x1C00C7FE0 (WfpAleInsertUserTokenInformation.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 */

__int64 __fastcall WfpAleInitializeWaitRef(__int64 a1, char a2, char a3, __int64 a4, __int64 a5)
{
  bool v5; // zf
  _QWORD *v6; // rbx
  __int64 result; // rax

  v5 = gAleDebugEnabled == 0;
  v6 = (_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 16) = a5;
  *(_DWORD *)a1 = 1;
  *(_BYTE *)(a1 + 4) = a2;
  *(_BYTE *)(a1 + 5) = a3;
  *(_QWORD *)(a1 + 8) = a4;
  if ( v5 || (result = WfpPoolAllocNonPaged(80LL, 0x72656641u, (__int64 *)(a1 + 24))) != 0 )
  {
    result = 0xBADBADFABADBADFAuLL;
    *v6 = 0xBADBADFABADBADFAuLL;
  }
  return result;
}
