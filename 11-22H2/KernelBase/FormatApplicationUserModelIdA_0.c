/*
 * XREFs of FormatApplicationUserModelIdA_0 @ 0x180161324
 * Callers:
 *     FormatApplicationUserModelIdA @ 0x18015E520 (FormatApplicationUserModelIdA.c)
 *     VerifyPackageRelativeApplicationIdA @ 0x18015E900 (VerifyPackageRelativeApplicationIdA.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_180160C3C @ 0x180160C3C (sub_180160C3C.c)
 *     sub_180160CCC @ 0x180160CCC (sub_180160CCC.c)
 *     sub_180160D2C @ 0x180160D2C (sub_180160D2C.c)
 */

__int64 __fastcall FormatApplicationUserModelIdA_0(_BYTE *a1, char *a2, unsigned int *a3, void *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // r15
  unsigned int v12; // edx
  __int64 v13; // rdx
  int v14; // ebx
  unsigned int v15; // ecx
  unsigned int v16; // esi
  __int64 result; // rax
  __int64 v18; // rbx
  unsigned int v19[4]; // [rsp+20h] [rbp-89h] BYREF
  _BYTE Src[144]; // [rsp+30h] [rbp-79h] BYREF

  if ( !a1 || !a2 || !a3 || *a3 && !a4 )
    return 87LL;
  memset(Src, 0, 0x82uLL);
  v19[0] = 0;
  if ( !sub_180160C3C(a1, v8, v19) )
    return 87LL;
  v10 = v19[0];
  if ( a1[v19[0]] != 95 )
    return 87LL;
  v19[0] = 0;
  Src[v10] = 95;
  v11 = (unsigned int)(v10 + 1);
  if ( !sub_180160D2C(&a1[v11], v9, v19, &Src[v11]) )
    return 87LL;
  v12 = v19[0];
  v19[0] = 0;
  v13 = (unsigned int)v11 + v12;
  v14 = v13 + 1;
  Src[v13] = 33;
  if ( !sub_180160CCC(a2, v13, v19, &Src[(unsigned int)(v13 + 1)]) )
    return 87LL;
  v15 = v14 + v19[0];
  v16 = v14 + v19[0] + 1;
  if ( *a3 >= v16 )
  {
    v18 = v15;
    memcpy(a4, Src, v15);
    *((_BYTE *)a4 + v18) = 0;
    result = 0LL;
    *a3 = v16;
  }
  else
  {
    *a3 = v16;
    return 122LL;
  }
  return result;
}
