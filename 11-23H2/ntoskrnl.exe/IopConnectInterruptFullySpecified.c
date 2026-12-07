/*
 * XREFs of IopConnectInterruptFullySpecified
 * Callers:
 *     IoConnectInterrupt
 *     IoConnectInterruptEx
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HalGetVectorInput
 *     IopConnectInterrupt
 *     KeVerifyGroupAffinity
 *     memset
 */

__int64 __fastcall IopConnectInterruptFullySpecified(
        _QWORD *a1,
        ULONG_PTR a2,
        __int64 (__fastcall *a3)(),
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned __int8 a7,
        unsigned __int8 a8,
        int a9,
        char a10,
        __int128 *a11)
{
  char v15; // bl
  __int128 v16; // xmm0
  char v17; // di
  __int64 result; // rax
  char v19; // al
  int v20; // ecx
  unsigned int v21; // eax
  __int64 v22; // [rsp+48h] [rbp-91h]
  unsigned int v23; // [rsp+60h] [rbp-79h] BYREF
  int v24; // [rsp+64h] [rbp-75h] BYREF
  __int64 v25; // [rsp+68h] [rbp-71h] BYREF
  _OWORD v26[6]; // [rsp+70h] [rbp-69h] BYREF

  memset(v26, 0, 0x5CuLL);
  v23 = 0;
  v25 = 0LL;
  v24 = 0;
  if ( !a3 || !KeVerifyGroupAffinity((__int64)a11, 0) )
  {
    return 3221225485LL;
  }
  v15 = a8;
  if ( a8 )
  {
    if ( a8 >= a7 )
    {
      goto LABEL_5;
    }
    return 3221225485LL;
  }
  v15 = a7;
LABEL_5:
  v16 = *a11;
  DWORD2(v26[0]) = 0;
  LOBYTE(v26[1]) = a7;
  v17 = 1;
  DWORD2(v26[1]) = a9;
  LODWORD(v26[0]) = 1;
  HIDWORD(v26[0]) = a6;
  v26[2] = v16;
  result = HalGetVectorInput(a6, (__int64)&v26[2], (__int64)&v23, (__int64)&v24, (__int64)&v26[3]);
  if ( (int)result >= 0 )
  {
    v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD))off_140C01B90[0])(0LL, v23);
    v20 = v24;
    if ( v19 || (unsigned int)(v24 - 3) > 1 )
    {
      v21 = v23;
      *a1 = 0LL;
      LODWORD(v26[4]) = v21;
      if ( (BYTE4(v26[4]) & 1) == 0 )
      {
        v17 = a10;
      }
      DWORD1(v26[1]) = v20;
      result = IopConnectInterrupt(&v25, a2, a3, 0LL, a4, 0, a5, v15, v17, v22, (__int64)v26);
      if ( (int)result >= 0 )
      {
        *a1 = v25 + 112;
      }
    }
    else
    {
      return 3221225659LL;
    }
  }
  return result;
}
