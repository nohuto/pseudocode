/*
 * XREFs of sub_18007A4C4 @ 0x18007A4C4
 * Callers:
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 * Callees:
 *     sub_18007A524 @ 0x18007A524 (sub_18007A524.c)
 */

__int64 __fastcall sub_18007A4C4(_UNICODE_STRING *a1, unsigned int a2)
{
  int v4; // [rsp+60h] [rbp+18h] BYREF

  if ( LdrQueryImageFileExecutionOptionsEx(a1, L"LoadCHPEBinaries", 4u, &v4, 4u, 0LL, 0) >= 0
    || (int)sub_18007A524(&v4) >= 0 )
  {
    return v4 & 1;
  }
  else
  {
    return a2;
  }
}
