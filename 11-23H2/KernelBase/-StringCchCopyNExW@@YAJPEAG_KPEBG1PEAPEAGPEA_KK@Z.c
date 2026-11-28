/*
 * XREFs of ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18012CB18
 * Callers:
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180028AA0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 * Callees:
 *     StringCopyWorkerW_1 @ 0x18006D174 (StringCopyWorkerW_1.c)
 */

__int64 __fastcall StringCchCopyNExW(
        unsigned __int16 *a1,
        size_t a2,
        const unsigned __int16 *a3,
        size_t cchToCopy,
        unsigned __int16 **a5,
        unsigned __int64 *a6)
{
  HRESULT v8; // edx
  unsigned __int64 v9; // rdi
  size_t pcchNewDestLength[7]; // [rsp+30h] [rbp-38h] BYREF

  if ( a2 - 1 <= 0x7FFFFFFE )
  {
    if ( cchToCopy >= 0x7FFFFFFF )
    {
      v8 = -2147024809;
LABEL_6:
      *a1 = 0;
      return (unsigned int)v8;
    }
    pcchNewDestLength[0] = 0LL;
    v8 = StringCopyWorkerW_1(a1, a2, pcchNewDestLength, a3, cchToCopy);
    v9 = a2 - pcchNewDestLength[0];
    if ( v8 >= 0 || v8 == -2147024774 )
    {
      if ( a5 )
        *a5 = &a1[pcchNewDestLength[0]];
      if ( a6 )
        *a6 = v9;
    }
  }
  else
  {
    v8 = -2147024809;
    if ( a2 )
      goto LABEL_6;
  }
  return (unsigned int)v8;
}
