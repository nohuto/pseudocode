/*
 * XREFs of GetPackageTargetPlatformProperty @ 0x18007D470
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall GetPackageTargetPlatformProperty(__int128 *a1, int a2, unsigned int *a3, void *a4)
{
  __int128 v5; // xmm1
  int v6; // edx
  int v7; // edx
  __int64 result; // rax
  __int128 v9; // xmm1
  char *p_Src; // rdx
  unsigned int v11; // ebx
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  __int128 Src; // [rsp+30h] [rbp-28h] BYREF

  if ( !a1 || !a3 || *a3 && !a4 )
    return 87LL;
  if ( (unsigned int)(a2 - 1) > 1 )
  {
    if ( a2 != 3 )
      return 87LL;
    v9 = a1[1];
    v12 = *a1;
    Src = v9;
    goto LABEL_12;
  }
  v5 = a1[1];
  v12 = *a1;
  Src = v5;
  v6 = a2 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( !v7 )
    {
      p_Src = (char *)&Src;
      goto LABEL_13;
    }
    if ( v7 != 1 )
      return 87LL;
LABEL_12:
    p_Src = (char *)&Src + 8;
LABEL_13:
    v11 = 8;
    goto LABEL_14;
  }
  p_Src = (char *)&v12 + 12;
  v11 = 4;
LABEL_14:
  if ( *a3 < v11 )
  {
    *a3 = v11;
    return 122LL;
  }
  else
  {
    memcpy_0(a4, p_Src, v11);
    result = 0LL;
    *a3 = v11;
  }
  return result;
}
