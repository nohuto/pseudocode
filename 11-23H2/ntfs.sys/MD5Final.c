/*
 * XREFs of MD5Final
 * Callers:
 *     desexpand128to192
 * Callees:
 *     __security_check_cookie
 *     MD5Update
 */

__int64 __fastcall MD5Final(unsigned int *a1)
{
  _DWORD *v1; // rdi
  unsigned int v2; // edx
  _QWORD *v4; // rcx
  unsigned int v5; // edx
  unsigned int v6; // r8d
  unsigned int v7; // eax
  unsigned __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 result; // rax
  _DWORD v11[20]; // [rsp+20h] [rbp-68h] BYREF

  v1 = a1 + 22;
  v2 = *a1;
  a1[23] = a1[1];
  a1[22] = v2;
  v4 = v11;
  v5 = (v2 >> 3) & 0x3F;
  v6 = 56 - v5;
  if ( v5 >= 0x38 )
  {
    v6 = 120 - v5;
  }
  v7 = v6;
  if ( v6 >= 8 )
  {
    v8 = (unsigned __int64)v6 >> 3;
    do
    {
      *v4 = 0LL;
      v7 -= 8;
      ++v4;
      --v8;
    }
    while ( v8 );
  }
  for ( ; v7; --v7 )
  {
    *(_BYTE *)v4 = 0;
    v4 = (_QWORD *)((char *)v4 + 1);
  }
  LOBYTE(v11[0]) = 0x80;
  MD5Update(a1, v11, v6);
  MD5Update(a1, v1, 8u);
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
