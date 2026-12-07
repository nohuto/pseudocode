/*
 * XREFs of PopCompressHiberBlocks
 * Callers:
 *     PopSaveHiberContext
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PopAddPagesToCompressedPageSet
 *     PopCountDataAsProduced
 *     PopGetNextTable
 */

__int64 __fastcall PopCompressHiberBlocks(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax
  int v7; // edi
  char *v8; // r9
  char *v9; // rax
  unsigned int v10[4]; // [rsp+40h] [rbp-168h] BYREF
  _QWORD v11[22]; // [rsp+50h] [rbp-158h] BYREF
  char v12[128]; // [rsp+100h] [rbp-A8h] BYREF

  memset(v11, 0, sizeof(v11));
  v10[0] = 0;
  while ( 1 )
  {
    result = PopGetNextTable(a1, v10, (__int64)v12, (__int64)v11, a3, *(_QWORD *)(a2 + 8));
    v7 = result;
    if ( !result )
    {
      break;
    }
    v8 = (char *)v11[3];
    *(_QWORD *)(a2 + 56) += result;
    v9 = PopAddPagesToCompressedPageSet(a1, a2, v10, v8, a3, result, 0LL);
    PopCountDataAsProduced(a2, v9, (char *)v10, v12, v7, 0);
  }
  return result;
}
