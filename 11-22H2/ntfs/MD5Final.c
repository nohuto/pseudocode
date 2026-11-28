/*
 * XREFs of MD5Final @ 0x1C00716A0
 * Callers:
 *     desexpand128to192 @ 0x1C007059C (desexpand128to192.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     MD5Update @ 0x1C0071788 (MD5Update.c)
 */

__int64 __fastcall MD5Final(unsigned int *a1)
{
  _DWORD *v1; // rdi
  unsigned int v2; // edx
  _BYTE *v4; // rcx
  unsigned int v5; // edx
  __int64 v6; // r8
  int v7; // eax
  unsigned __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 result; // rax
  _BYTE v11[80]; // [rsp+20h] [rbp-68h] BYREF

  v1 = a1 + 22;
  v2 = *a1;
  a1[23] = a1[1];
  a1[22] = v2;
  v4 = v11;
  v5 = (v2 >> 3) & 0x3F;
  v6 = 56 - v5;
  if ( v5 >= 0x38 )
    v6 = 120 - v5;
  v7 = v6;
  if ( (unsigned int)v6 >= 8 )
  {
    v8 = (unsigned __int64)(unsigned int)v6 >> 3;
    do
    {
      *(_QWORD *)v4 = 0LL;
      v7 -= 8;
      v4 += 8;
      --v8;
    }
    while ( v8 );
  }
  for ( ; v7; --v7 )
    *v4++ = 0;
  v11[0] = 0x80;
  MD5Update(a1, v11, v6);
  MD5Update(a1, v1, 8LL);
  v9 = 4LL;
  do
  {
    *v1 = *(v1 - 20);
    ++v1;
    --v9;
  }
  while ( v9 );
  result = 0LL;
  memset(a1 + 6, 0, 0x40uLL);
  return result;
}
