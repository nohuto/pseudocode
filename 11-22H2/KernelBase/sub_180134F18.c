/*
 * XREFs of sub_180134F18 @ 0x180134F18
 * Callers:
 *     sub_18005B910 @ 0x18005B910 (sub_18005B910.c)
 * Callees:
 *     sub_180022CAC @ 0x180022CAC (sub_180022CAC.c)
 *     sub_180135B38 @ 0x180135B38 (sub_180135B38.c)
 */

LPCWSTR __fastcall sub_180134F18(__int64 a1)
{
  LPCWSTR result; // rax
  WCHAR *v3; // rbx
  unsigned int v4; // ebp
  WCHAR *v5; // rsi
  int v6; // [rsp+40h] [rbp+8h] BYREF

  result = (LPCWSTR)sub_180135B38(*(LPCWSTR *)(a1 + 32));
  v3 = *(WCHAR **)(a1 + 48);
  v4 = *(_DWORD *)(a1 + 56);
  v5 = (WCHAR *)result;
  v6 = 0;
  if ( !v3 || *v3 == 8 )
    goto LABEL_9;
  do
  {
    if ( *v3 != 46 || v3[1] != 46 || v3[2] )
      break;
    if ( v5 )
      *v5 = 8;
    *v3 = 8;
    v5 = (WCHAR *)sub_180135B38(*(LPCWSTR *)(a1 + 32));
LABEL_9:
    result = sub_180022CAC(v3, &v6, v4);
    v3 = (WCHAR *)result;
  }
  while ( result );
  return result;
}
