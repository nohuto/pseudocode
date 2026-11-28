/*
 * XREFs of sub_1800437F0 @ 0x1800437F0
 * Callers:
 *     sub_180016A54 @ 0x180016A54 (sub_180016A54.c)
 *     sub_1800437B4 @ 0x1800437B4 (sub_1800437B4.c)
 *     sub_18007562C @ 0x18007562C (sub_18007562C.c)
 *     sub_180138E08 @ 0x180138E08 (sub_180138E08.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800437F0(wchar_t *a1, __int64 a2, __int64 a3, const wchar_t *a4, va_list Args)
{
  unsigned __int64 v5; // rdi
  unsigned int v7; // ebx
  int v8; // eax

  v5 = a2 - 1;
  v7 = 0;
  v8 = vsnwprintf(a1, a2 - 1, a4, Args);
  if ( v8 < 0 || v8 > v5 )
  {
    a1[v5] = 0;
    return (unsigned int)-2147024774;
  }
  else if ( v8 == v5 )
  {
    a1[v5] = 0;
  }
  return v7;
}
