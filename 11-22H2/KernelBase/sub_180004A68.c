/*
 * XREFs of sub_180004A68 @ 0x180004A68
 * Callers:
 *     sub_1800049D0 @ 0x1800049D0 (sub_1800049D0.c)
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 * Callees:
 *     sub_18007312C @ 0x18007312C (sub_18007312C.c)
 */

__int64 __fastcall sub_180004A68(_WORD *a1, unsigned __int64 a2, const WCHAR *a3)
{
  unsigned __int64 v3; // rbx
  const WCHAR *v6; // r9
  __int64 result; // rax
  char v8; // [rsp+58h] [rbp+20h] BYREF

  v3 = a2 >> 1;
  if ( !a1 && v3 || v3 > 0x7FFFFFFF )
  {
    result = 2147942487LL;
    *a1 = 0;
  }
  else
  {
    v6 = &localAppDataRelativePath;
    result = 0LL;
    if ( a3 )
      v6 = a3;
    if ( v3 )
    {
      result = sub_18007312C(a1, a2 >> 1, &v8, v6);
      if ( (int)result >= 0 )
        return result;
    }
    else
    {
      if ( !*v6 )
        return result;
      result = a1 != 0LL ? -2147024774 : -2147024809;
    }
    if ( a2 )
    {
      if ( v3 )
        *a1 = 0;
    }
  }
  return result;
}
