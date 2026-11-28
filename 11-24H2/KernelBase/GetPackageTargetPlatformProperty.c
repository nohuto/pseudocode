/*
 * XREFs of GetPackageTargetPlatformProperty @ 0x1800F8420
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall GetPackageTargetPlatformProperty(__int128 *a1, int a2, unsigned int *a3, void *a4)
{
  __int128 v5; // xmm1
  int v6; // edx
  char *v7; // rdx
  unsigned int v8; // ebx
  __int64 result; // rax
  __int128 v10; // xmm1
  int v11; // edx
  __int128 Src; // [rsp+20h] [rbp-38h] BYREF
  __int128 v13; // [rsp+30h] [rbp-28h] BYREF

  if ( !a1 || !a3 || *a3 && !a4 )
    return 87LL;
  if ( (unsigned int)(a2 - 1) > 1 )
  {
    if ( a2 != 3 )
      return 87LL;
    v10 = a1[1];
    Src = *a1;
    v13 = v10;
  }
  else
  {
    v5 = a1[1];
    Src = *a1;
    v13 = v5;
    v6 = a2 - 1;
    if ( !v6 )
    {
      v7 = (char *)&Src + 12;
      v8 = 4;
      goto LABEL_8;
    }
    v11 = v6 - 1;
    if ( !v11 )
    {
      v7 = (char *)&v13;
      goto LABEL_13;
    }
    if ( v11 != 1 )
      return 87LL;
  }
  v7 = (char *)&v13 + 8;
LABEL_13:
  v8 = 8;
LABEL_8:
  if ( *a3 < v8 )
  {
    *a3 = v8;
    return 122LL;
  }
  else
  {
    memcpy_0(a4, v7, v8);
    result = 0LL;
    *a3 = v8;
  }
  return result;
}
