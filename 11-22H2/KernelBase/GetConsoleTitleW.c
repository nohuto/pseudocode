/*
 * XREFs of GetConsoleTitleW @ 0x180084BF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180084C44 @ 0x180084C44 (sub_180084C44.c)
 */

DWORD __stdcall GetConsoleTitleW(LPWSTR lpConsoleTitle, DWORD nSize)
{
  __int64 v2; // r8
  DWORD v6; // [rsp+48h] [rbp+10h]

  if ( (int)sub_180084C44((_DWORD)lpConsoleTitle, 2 * nSize, v2) < 0 )
    return 0;
  if ( v6 >= nSize )
  {
    if ( nSize )
      lpConsoleTitle[nSize - 1] = 0;
  }
  else
  {
    lpConsoleTitle[v6] = 0;
  }
  return v6;
}
