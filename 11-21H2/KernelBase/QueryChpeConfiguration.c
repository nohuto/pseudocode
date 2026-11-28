/*
 * XREFs of QueryChpeConfiguration @ 0x180075DB0
 * Callers:
 *     CreateProcessInternalW @ 0x180054AE0 (CreateProcessInternalW.c)
 * Callees:
 *     QueryChpeGlobalOptions @ 0x180075E10 (QueryChpeGlobalOptions.c)
 */

__int64 __fastcall QueryChpeConfiguration(_UNICODE_STRING *a1, unsigned int a2)
{
  int v4; // [rsp+60h] [rbp+18h] BYREF

  if ( LdrQueryImageFileExecutionOptionsEx(a1, L"LoadCHPEBinaries", 4u, &v4, 4u, 0LL, 0) >= 0
    || (int)QueryChpeGlobalOptions(&v4) >= 0 )
  {
    return v4 & 1;
  }
  else
  {
    return a2;
  }
}
