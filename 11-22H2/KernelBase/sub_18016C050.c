/*
 * XREFs of sub_18016C050 @ 0x18016C050
 * Callers:
 *     Callback @ 0x18016C150 (Callback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016C050(const wchar_t *a1, int a2)
{
  __int64 result; // rax
  __int64 v5; // rdi
  _DWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF
  const wchar_t *v7; // [rsp+38h] [rbp-20h]
  int v8; // [rsp+40h] [rbp-18h]
  int v9; // [rsp+44h] [rbp-14h]
  int v10; // [rsp+48h] [rbp-10h]

  result = WinSqmIsOptedIn();
  if ( (_DWORD)result )
  {
    result = WinSqmStartSession(&unk_180352F10, 101457950LL, 0LL);
    v5 = result;
    if ( result != -1 )
    {
      v6[0] = 16;
      if ( !a1 || !*a1 )
        a1 = L"(null)";
      v7 = a1;
      v6[1] = 2;
      v8 = 16;
      v10 = a2;
      v9 = 1;
      WinSqmAddToStreamEx(result, 12348LL, 2LL, v6, 0);
      return WinSqmEndSession(v5);
    }
  }
  return result;
}
