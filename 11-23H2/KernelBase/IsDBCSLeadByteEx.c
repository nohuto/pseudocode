/*
 * XREFs of IsDBCSLeadByteEx @ 0x180003D00
 * Callers:
 *     CharNextExA @ 0x1800F4290 (CharNextExA.c)
 *     CharPrevExA @ 0x180124810 (CharPrevExA.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GET_CP_HASH_NODE @ 0x180058784 (GET_CP_HASH_NODE.c)
 */

BOOL __stdcall IsDBCSLeadByteEx(UINT CodePage, BYTE TestChar)
{
  __int64 v2; // rbx
  UINT v3; // r8d
  __int64 v4; // rax
  __int64 v5; // rdx
  BOOL result; // eax
  __int64 v7; // r8
  UINT v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h]

  v8 = CodePage;
  v2 = TestChar;
  v3 = CodePage;
  if ( CodePage > 0x4AF && CodePage - 12002 > 0xBB7D && CodePage - 1202 > 0x2A2D )
  {
    v5 = v9;
  }
  else
  {
    v4 = GET_CP_HASH_NODE(&v8, TestChar, CodePage);
    v3 = v8;
    v5 = v4;
  }
  if ( v3 >= 0xEA60 || v3 - 1200 <= 1 || v3 - 12000 <= 1 )
  {
    if ( v3 - 65000 <= 1 )
      return 0;
LABEL_15:
    SetLastError_0(0x57u);
    return 0;
  }
  result = 0;
  if ( !v5 )
    goto LABEL_15;
  v7 = *(_QWORD *)(v5 + 48);
  if ( !v7 )
    return 0;
  LOBYTE(result) = *(_WORD *)(v7 + 2 * v2) != 0;
  return result;
}
