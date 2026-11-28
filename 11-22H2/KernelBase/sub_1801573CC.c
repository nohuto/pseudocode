/*
 * XREFs of sub_1801573CC @ 0x1801573CC
 * Callers:
 *     sub_180156AD4 @ 0x180156AD4 (sub_180156AD4.c)
 *     sub_180156BD8 @ 0x180156BD8 (sub_180156BD8.c)
 *     sub_180156D7C @ 0x180156D7C (sub_180156D7C.c)
 *     sub_180156F28 @ 0x180156F28 (sub_180156F28.c)
 *     sub_180157024 @ 0x180157024 (sub_180157024.c)
 *     sub_180157100 @ 0x180157100 (sub_180157100.c)
 *     sub_18015E388 @ 0x18015E388 (sub_18015E388.c)
 *     sub_18016085C @ 0x18016085C (sub_18016085C.c)
 *     sub_180160904 @ 0x180160904 (sub_180160904.c)
 * Callees:
 *     sub_180027FE4 @ 0x180027FE4 (sub_180027FE4.c)
 */

__int64 __fastcall sub_1801573CC(__int64 a1, wchar_t *a2)
{
  const wchar_t *v2; // rbx
  __int64 v3; // r11
  __int64 result; // rax
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = a2;
  if ( (int)sub_180027FE4(a2, 0x7FFFFFFFLL, &v5) < 0 )
  {
    result = 34LL;
    v2 = L"<String too big>";
  }
  else
  {
    result = (unsigned int)(2 * v5 + 2);
  }
  *(_QWORD *)v3 = v2;
  *(_DWORD *)(v3 + 8) = result;
  *(_DWORD *)(v3 + 12) = 0;
  return result;
}
