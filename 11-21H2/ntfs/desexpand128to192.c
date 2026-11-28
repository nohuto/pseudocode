/*
 * XREFs of desexpand128to192 @ 0x1C006D750
 * Callers:
 *     SetKeyTable @ 0x1C02960D8 (SetKeyTable.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     MD5Final @ 0x1C006EC70 (MD5Final.c)
 *     MD5Update @ 0x1C006ED58 (MD5Update.c)
 */

__int64 __fastcall desexpand128to192(__int64 a1, __int64 a2)
{
  __int128 v4; // xmm0
  __int64 result; // rax
  __int128 v6; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD v7[6]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v8[5]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v9[24]; // [rsp+E0h] [rbp-20h]
  _DWORD v10[4]; // [rsp+100h] [rbp+0h] BYREF

  memset((char *)v7 + 8, 0, 0x50uLL);
  *(_QWORD *)&v6 = 0LL;
  *((_QWORD *)&v6 + 1) = 0xEFCDAB8967452301uLL;
  *(_QWORD *)&v7[0] = 0x1032547698BADCFELL;
  MD5Update(&v6, a1, 16LL);
  v8[0] = v6;
  v8[2] = v7[1];
  v8[1] = v7[0];
  v8[4] = v7[3];
  v8[3] = v7[2];
  *(_QWORD *)&v9[16] = *(_QWORD *)&v7[5];
  *(_OWORD *)v9 = v7[4];
  strcpy((char *)v10, "Dan Simon  ");
  MD5Update(&v6, v10, 12LL);
  MD5Final(&v6);
  strcpy((char *)v10, "Scott Field");
  MD5Update(v8, v10, 12LL);
  v10[0] = 0;
  v10[1] = 0;
  v10[2] = 0;
  MD5Final(v8);
  v4 = *(_OWORD *)&v9[8];
  *(_DWORD *)a2 = DWORD2(v7[4]) ^ HIDWORD(v7[4]);
  result = (unsigned int)(LODWORD(v7[5]) ^ DWORD1(v7[5]));
  *(_DWORD *)(a2 + 4) = result;
  *(_OWORD *)(a2 + 8) = v4;
  return result;
}
