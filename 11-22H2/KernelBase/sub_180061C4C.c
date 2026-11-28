/*
 * XREFs of sub_180061C4C @ 0x180061C4C
 * Callers:
 *     GetPackageVolumeSisPath @ 0x180061AD0 (GetPackageVolumeSisPath.c)
 *     sub_18015EB78 @ 0x18015EB78 (sub_18015EB78.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180061C4C(unsigned int a1, _WORD *a2, __int64 a3, unsigned int *a4)
{
  unsigned int v4; // r8d
  char *v5; // r11
  unsigned int i; // r10d
  char *v8; // r11
  int v9; // esp
  unsigned int v10; // edx
  int v11; // esp
  __int64 v12; // rax
  _BYTE v14[10]; // [rsp+0h] [rbp-28h]
  char v15; // [rsp+Ah] [rbp-1Eh] BYREF

  v4 = 0;
  v5 = &v15;
  v15 = 0;
  for ( i = a1; i >= 0xA; i /= 0xAu )
    *--v5 = i % 0xA + 48;
  v8 = v5 - 1;
  v10 = v9 + 11 - (_DWORD)v8;
  *v8 = i + 48;
  if ( v10 > 0xB )
    return 2147942522LL;
  if ( v10 )
  {
    do
    {
      v12 = (_DWORD)v8 - v11 + v4++;
      *a2++ = (unsigned __int8)v14[v12];
    }
    while ( v4 < v10 );
  }
  *a4 = v10;
  return 0LL;
}
