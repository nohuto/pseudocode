/*
 * XREFs of ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1802E82DC
 * Callers:
 *     ?_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z @ 0x1802E8BE8 (-_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z.c)
 *     ?_ConvertResolvedListToResolvedNames@@YAJPEAU_RESOLVED_USERNAME_LIST@@PEAGK@Z @ 0x1803906C4 (-_ConvertResolvedListToResolvedNames@@YAJPEAU_RESOLVED_USERNAME_LIST@@PEAGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     StringCopyWorkerW_1 @ 0x18010BFD0 (StringCopyWorkerW_1.c)
 *     StringExHandleFillBehindNullW @ 0x18010C04C (StringExHandleFillBehindNullW.c)
 *     StringExValidateSrcW @ 0x18010C138 (StringExValidateSrcW.c)
 *     StringExHandleOtherFlagsW_1 @ 0x1801104B8 (StringExHandleOtherFlagsW_1.c)
 *     StringLengthWorkerW @ 0x180110584 (StringLengthWorkerW.c)
 */

__int64 __fastcall StringCchCatExW(
        STRSAFE_LPWSTR pszDest,
        size_t a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5,
        DWORD dwFlags)
{
  HRESULT v8; // ebx
  size_t v9; // r12
  HRESULT v10; // eax
  size_t v11; // r14
  wchar_t *v12; // r10
  unsigned __int64 *v13; // r11
  size_t v15; // rax
  size_t *pcchRemaining; // [rsp+20h] [rbp-48h]
  size_t pcchLength; // [rsp+30h] [rbp-38h] BYREF
  size_t pcchNewDestLength; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int64 *v19; // [rsp+40h] [rbp-28h]
  unsigned __int16 **v20; // [rsp+48h] [rbp-20h]
  STRSAFE_PCNZWCH ppszSrc; // [rsp+50h] [rbp-18h] BYREF

  v20 = a4;
  ppszSrc = a3;
  v19 = a5;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && a2 || a2 > 0x7FFFFFFF )
      goto LABEL_5;
    v8 = 0;
    if ( !a2 )
      goto LABEL_7;
  }
  else if ( a2 - 1 > 0x7FFFFFFE )
  {
LABEL_5:
    v8 = -2147024809;
LABEL_7:
    v9 = 0LL;
    goto LABEL_10;
  }
  v10 = StringLengthWorkerW(pszDest, a2, &pcchLength);
  v9 = pcchLength;
  v8 = v10;
LABEL_10:
  if ( v8 < 0 )
    return (unsigned int)v8;
  v11 = a2 - v9;
  pcchLength = (size_t)&pszDest[v9];
  pcchNewDestLength = a2 - v9;
  v8 = StringExValidateSrcW(&ppszSrc, (size_t *)a2, (const size_t)a3, dwFlags);
  if ( v8 >= 0 )
  {
    if ( (dwFlags & 0xFFFFE000) != 0 )
    {
LABEL_13:
      v8 = -2147024809;
      goto LABEL_14;
    }
    if ( v11 > 1 )
    {
      pcchNewDestLength = 0LL;
      v8 = StringCopyWorkerW_1(v12, a2 - v9, &pcchNewDestLength, ppszSrc, (size_t)pcchRemaining);
      v15 = pcchNewDestLength;
      v11 -= pcchNewDestLength;
      pcchNewDestLength = v11;
      v12 = (wchar_t *)(pcchLength + 2 * v15);
      pcchLength = (size_t)v12;
      if ( v8 >= 0 )
      {
        if ( (dwFlags & 0x200) == 0 || v11 <= 1 )
          goto LABEL_20;
        StringExHandleFillBehindNullW(v12, 2 * v11, dwFlags);
LABEL_19:
        v12 = (wchar_t *)pcchLength;
LABEL_20:
        v13 = v19;
LABEL_21:
        if ( v20 )
          *v20 = v12;
        if ( v13 )
          *v13 = v11;
        return (unsigned int)v8;
      }
    }
    else
    {
      if ( *ppszSrc )
      {
        if ( !pszDest )
          goto LABEL_13;
        v8 = -2147024774;
      }
      if ( v8 >= 0 )
        goto LABEL_21;
    }
  }
LABEL_14:
  if ( (dwFlags & 0x1C00) != 0 && a2 )
  {
    StringExHandleOtherFlagsW_1(pszDest, 2 * a2, v9, (STRSAFE_LPWSTR *)&pcchLength, &pcchNewDestLength, dwFlags);
    v11 = pcchNewDestLength;
  }
  if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024774 )
    goto LABEL_19;
  return (unsigned int)v8;
}
