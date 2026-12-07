/*
 * XREFs of SHCreateAssocHandler
 * Callers:
 *     ?ClearPromptCountForApp@@YAJPEBG0@Z
 * Callees:
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z
 */

__int64 __fastcall SHCreateAssocHandler(int a1, const unsigned __int16 *a2, WCHAR *a3, _QWORD *a4)
{
  char *v4; // rbx
  __int64 result; // rax
  CAssocHandler *v7; // [rsp+48h] [rbp+20h] BYREF

  v4 = 0LL;
  *a4 = 0LL;
  v7 = 0LL;
  result = SHCreateCAssocHandler(a1, a2, a3, &v7);
  if ( (int)result >= 0 )
  {
    if ( v7 )
    {
      v4 = (char *)v7 + 16;
    }
    *a4 = v4;
  }
  return result;
}
