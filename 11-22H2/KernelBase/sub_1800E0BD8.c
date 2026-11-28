/*
 * XREFs of sub_1800E0BD8 @ 0x1800E0BD8
 * Callers:
 *     sub_18008AA20 @ 0x18008AA20 (sub_18008AA20.c)
 *     sub_1800E3050 @ 0x1800E3050 (sub_1800E3050.c)
 * Callees:
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     RegGetValueA @ 0x180057740 (RegGetValueA.c)
 *     sub_180089D50 @ 0x180089D50 (sub_180089D50.c)
 *     sub_1800BBAD0 @ 0x1800BBAD0 (sub_1800BBAD0.c)
 *     sub_1800D7A34 @ 0x1800D7A34 (sub_1800D7A34.c)
 *     sub_1800D7E38 @ 0x1800D7E38 (sub_1800D7E38.c)
 *     sub_1800D8508 @ 0x1800D8508 (sub_1800D8508.c)
 *     sub_1800D959C @ 0x1800D959C (sub_1800D959C.c)
 *     sub_1800DF180 @ 0x1800DF180 (sub_1800DF180.c)
 *     sub_1800E077C @ 0x1800E077C (sub_1800E077C.c)
 *     sub_1800E2BC8 @ 0x1800E2BC8 (sub_1800E2BC8.c)
 *     sub_1800E5490 @ 0x1800E5490 (sub_1800E5490.c)
 *     sub_1800E5E6C @ 0x1800E5E6C (sub_1800E5E6C.c)
 *     sub_1800E6C14 @ 0x1800E6C14 (sub_1800E6C14.c)
 *     sub_1800E6C9C @ 0x1800E6C9C (sub_1800E6C9C.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

int __fastcall sub_1800E0BD8(__int64 a1)
{
  __int64 v1; // rdi
  signed __int64 v2; // rbx
  int result; // eax
  _QWORD *v4; // rax
  signed __int64 v5; // rcx
  int v6; // ebx
  PVOID P[3]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v8[32]; // [rsp+58h] [rbp-11h] BYREF
  void *v9; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v10; // [rsp+80h] [rbp+17h]
  __int64 v11; // [rsp+88h] [rbp+1Fh]
  __int64 v12; // [rsp+90h] [rbp+27h]
  __int64 pcbData; // [rsp+D0h] [rbp+67h] BYREF
  DWORD pdwType; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 pvData; // [rsp+E0h] [rbp+77h] BYREF
  HKEY hkey; // [rsp+E8h] [rbp+7Fh] BYREF

  pcbData = a1;
  sub_1800E2BC8();
  sub_1800E5490(&hkey);
  pvData = -1LL;
  pdwType = 3;
  LODWORD(pcbData) = 8;
  RegGetValueA(hkey, 0LL, "timestamp", 8u, &pdwType, &pvData, (LPDWORD)&pcbData);
  v1 = pvData;
  if ( hkey )
    RegCloseKey(hkey);
  v2 = sub_180089D50();
  if ( v1 == -1 )
  {
    v1 = (__int64)(v2 + (-(__int64)sub_1800DF180(0LL, 0x200000000000LL) & 0xFFFFFF9F9BAD5400uLL) + 432000000000LL)
       / 10000000;
    sub_1800E6C9C(v1);
  }
  result = 10000000 * v1;
  if ( v2 >= 10000000 * v1 )
  {
    sub_1800D7E38((__int64 *)&v9);
    if ( v10 )
    {
      if ( v12 != v11 )
      {
        v4 = (_QWORD *)sub_1800E5E6C(&v9);
        if ( sub_1800E077C(v4) )
        {
          if ( v10 )
          {
            v12 = v11;
            sub_1800E6C14(&v9);
          }
        }
      }
    }
    v5 = v2 + (-(__int64)sub_1800DF180(0LL, 0x200000000000LL) & 0xFFFFFF3F375AA800uLL) + 864000000000LL;
    sub_1800E6C9C(v5 / 10000000 + v5);
    if ( qword_180383D58 )
    {
      sub_1800D7A34((__int64)v8);
      v6 = qword_180383D58;
      sub_1800D959C(qword_180383D58, (__int64 *)P, (__int64)v8);
      sub_1800BBAD0(v6, 16406, P);
      if ( P[0] )
        sub_1800E7764(P[0]);
    }
    return sub_1800D8508(&v9);
  }
  return result;
}
