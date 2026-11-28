/*
 * XREFs of sub_1800BBCA0 @ 0x1800BBCA0
 * Callers:
 *     sub_1800E3050 @ 0x1800E3050 (sub_1800E3050.c)
 *     sub_1800E3158 @ 0x1800E3158 (sub_1800E3158.c)
 * Callees:
 *     TestReport @ 0x180078C80 (TestReport.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800E34FC @ 0x1800E34FC (sub_1800E34FC.c)
 *     sub_1800E3834 @ 0x1800E3834 (sub_1800E3834.c)
 *     sub_1800E5418 @ 0x1800E5418 (sub_1800E5418.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

void __fastcall sub_1800BBCA0(int a1, __int16 a2, _QWORD *a3)
{
  _DWORD *v3; // r14
  _DWORD *v5; // rbx
  __int128 *v7; // rdi
  char v8; // al
  int v9; // edx
  __int64 v10; // rax
  _QWORD *v11; // rcx
  __int128 v12; // xmm0
  __int64 v13; // rax
  __int128 v14; // xmm0
  _BYTE v15[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v16; // [rsp+40h] [rbp-C0h]
  __int128 v17; // [rsp+50h] [rbp-B0h]
  _QWORD v18[16]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v19[16]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v20; // [rsp+160h] [rbp+60h] BYREF

  v3 = (_DWORD *)a3[1];
  v5 = (_DWORD *)*a3;
  if ( (_DWORD *)*a3 != v3 )
  {
    v7 = (__int128 *)(v5 + 1);
    do
    {
      v20 = *v7;
      v16 = 0LL;
      v17 = 0LL;
      v8 = sub_1800E5418(&unk_180384538);
      v9 = *v5;
      if ( v8 )
      {
        v10 = sub_1800E34FC(a1, v9, 0x200000, (unsigned int)&v20, (__int64)v15);
        if ( a2 == 16407 && (HIDWORD(v17) & 0x80000) != 0
          || !v10
          || !(unsigned int)sub_1800E3834(a1, v10, 2, v16, (__int64)v15) )
        {
          goto LABEL_13;
        }
        memset(v18, 0, 0x78uLL);
        v11 = v18;
        v12 = *v7;
        LODWORD(v18[0]) = *v5;
        HIDWORD(v18[4]) = DWORD1(v16);
        LODWORD(v18[2]) = HIDWORD(v17);
        v18[7] = v17;
        LODWORD(v18[8]) = DWORD2(v17);
        v18[9] = *((_QWORD *)&v16 + 1);
        *(_OWORD *)((char *)&v18[2] + 4) = v12;
        LOBYTE(v18[5]) = 3;
        WORD1(v18[5]) = a2;
      }
      else
      {
        v13 = sub_1800E34FC(a1, v9, 0, (unsigned int)&v20, (__int64)v15);
        if ( !v13 || !(unsigned int)sub_1800E3834(a1, v13, 2, v16, (__int64)v15) )
          goto LABEL_13;
        memset(v19, 0, 0x78uLL);
        v11 = v19;
        v14 = *v7;
        LODWORD(v19[0]) = *v5;
        HIDWORD(v19[4]) = DWORD1(v16);
        v19[7] = v17;
        LODWORD(v19[8]) = DWORD2(v17);
        v19[9] = *((_QWORD *)&v16 + 1);
        *(_OWORD *)((char *)&v19[2] + 4) = v14;
        LOBYTE(v19[5]) = 3;
        WORD1(v19[5]) = a2;
      }
      TestReport(v11);
LABEL_13:
      v5 += 5;
      v7 = (__int128 *)((char *)v7 + 20);
    }
    while ( v5 != v3 );
  }
}
