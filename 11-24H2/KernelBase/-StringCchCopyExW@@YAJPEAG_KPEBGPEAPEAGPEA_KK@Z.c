/*
 * XREFs of ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800747D0
 * Callers:
 *     PathCchAddExtension @ 0x1800063E0 (PathCchAddExtension.c)
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x180074608 (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-Lo.c)
 *     PathCchRenameExtension @ 0x18012E310 (PathCchRenameExtension.c)
 * Callees:
 *     StringExHandleFillBehindNullW @ 0x18012E21C (StringExHandleFillBehindNullW.c)
 *     RtlStringExHandleOtherFlagsW @ 0x18012E248 (RtlStringExHandleOtherFlagsW.c)
 */

__int64 __fastcall StringCchCopyExW(
        char *a1,
        unsigned __int64 a2,
        char *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5,
        DWORD dwFlags)
{
  int v10; // ecx
  __int64 v11; // r8
  unsigned __int16 *v12; // rsi
  unsigned __int64 v13; // rdi
  unsigned int v14; // ebx
  unsigned __int64 v15; // rax
  signed __int64 v16; // r10
  char *v17; // rdx
  __int16 v18; // cx
  char *v19; // rcx
  __int64 v20; // rcx
  __int64 result; // rax
  const unsigned __int16 *v22; // rax
  char *v23; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v24; // [rsp+38h] [rbp-40h] BYREF

  v10 = 0;
  v11 = 2147942487LL;
  if ( (dwFlags & 0x100) == 0 )
  {
    if ( a2 - 1 <= 0x7FFFFFFE )
      goto LABEL_3;
    goto LABEL_26;
  }
  if ( !a1 && a2 || a2 > 0x7FFFFFFF )
LABEL_26:
    v10 = -2147024809;
LABEL_3:
  if ( v10 >= 0 )
  {
    v12 = (unsigned __int16 *)a1;
    v13 = a2;
    v23 = a1;
    v24 = a2;
    if ( (dwFlags & 0x100) != 0 )
    {
      v22 = &word_1802A37D8;
      if ( a3 )
        v22 = (const unsigned __int16 *)a3;
      a3 = (char *)v22;
    }
    v14 = 0;
    if ( (dwFlags & 0xFFFFE000) != 0 )
    {
      v14 = -2147024809;
      if ( a2 )
        *(_WORD *)a1 = 0;
    }
    else if ( a2 )
    {
      v15 = a2;
      v16 = a3 - a1;
      v17 = a1;
      v11 = 0LL;
      do
      {
        if ( !(2147483646 - a2 + v15) )
          break;
        v18 = *(_WORD *)&v17[v16];
        if ( !v18 )
          break;
        *(_WORD *)v17 = v18;
        ++v11;
        v17 += 2;
        --v15;
      }
      while ( v15 );
      v19 = v17 - 2;
      v14 = -2147024774;
      if ( v15 )
      {
        v19 = v17;
        v14 = 0;
      }
      *(_WORD *)v19 = 0;
      v20 = v11 - 1;
      if ( v15 )
        v20 = v11;
      v13 = a2 - v20;
      v24 = a2 - v20;
      v12 = (unsigned __int16 *)&a1[2 * v20];
      v23 = (char *)v12;
      if ( v15 )
      {
        if ( (dwFlags & 0x200) != 0 && v13 > 1 )
          StringExHandleFillBehindNullW((STRSAFE_LPWSTR)&a1[2 * v20], 2 * v13, dwFlags);
        goto LABEL_17;
      }
    }
    else
    {
      if ( !*(_WORD *)a3 )
      {
LABEL_17:
        if ( a4 )
          *a4 = v12;
        result = v14;
        if ( a5 )
          *a5 = v13;
        return result;
      }
      v14 = -2147024774;
      if ( !a1 )
        v14 = -2147024809;
    }
    if ( (dwFlags & 0x1C00) != 0 && a2 )
    {
      RtlStringExHandleOtherFlagsW(a1, 2 * a2, v11, &v23, &v24, dwFlags);
      v12 = (unsigned __int16 *)v23;
      v13 = v24;
    }
    if ( v14 != -2147024774 )
      return v14;
    goto LABEL_17;
  }
  result = (unsigned int)v10;
  if ( a2 )
    *(_WORD *)a1 = 0;
  return result;
}
