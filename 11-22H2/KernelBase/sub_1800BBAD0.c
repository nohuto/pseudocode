/*
 * XREFs of sub_1800BBAD0 @ 0x1800BBAD0
 * Callers:
 *     sub_1800E0BD8 @ 0x1800E0BD8 (sub_1800E0BD8.c)
 *     sub_1800E3050 @ 0x1800E3050 (sub_1800E3050.c)
 * Callees:
 *     TestReport @ 0x180078C80 (TestReport.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800E3224 @ 0x1800E3224 (sub_1800E3224.c)
 *     sub_1800E3668 @ 0x1800E3668 (sub_1800E3668.c)
 *     sub_1800E5418 @ 0x1800E5418 (sub_1800E5418.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

void __fastcall sub_1800BBAD0(int a1, __int16 a2, _QWORD *a3)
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
  __int128 v15; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v16; // [rsp+40h] [rbp-C0h]
  __int128 v17; // [rsp+50h] [rbp-B0h]
  __int128 v18; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v19[16]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v20[16]; // [rsp+F0h] [rbp-10h] BYREF

  v3 = (_DWORD *)a3[1];
  v5 = (_DWORD *)*a3;
  if ( (_DWORD *)*a3 != v3 )
  {
    v7 = (__int128 *)(v5 + 1);
    do
    {
      v18 = *v7;
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      v8 = sub_1800E5418(&unk_180384538);
      v9 = *v5;
      if ( v8 )
      {
        v10 = sub_1800E3224(a1, v9, 0x200000, (unsigned int)&v18, (__int64)&v15);
        if ( !v10 || !(unsigned int)sub_1800E3668(a1, v10, 2, v16, (__int64)&v15) )
          goto LABEL_11;
        memset(v19, 0, 0x78uLL);
        v11 = v19;
        v12 = *v7;
        LODWORD(v19[0]) = *v5;
        HIDWORD(v19[4]) = DWORD1(v16);
        LODWORD(v19[2]) = HIDWORD(v17);
        v19[7] = v17;
        LODWORD(v19[8]) = DWORD2(v17);
        v19[9] = *((_QWORD *)&v16 + 1);
        *(_OWORD *)((char *)&v19[2] + 4) = v12;
        LOBYTE(v19[5]) = 3;
        WORD1(v19[5]) = a2;
      }
      else
      {
        v13 = sub_1800E3224(a1, v9, 0, (unsigned int)&v18, (__int64)&v15);
        if ( !v13 || !(unsigned int)sub_1800E3668(a1, v13, 2, v16, (__int64)&v15) )
          goto LABEL_11;
        memset(v20, 0, 0x78uLL);
        v11 = v20;
        v14 = *v7;
        LODWORD(v20[0]) = *v5;
        HIDWORD(v20[4]) = DWORD1(v16);
        v20[7] = v17;
        LODWORD(v20[8]) = DWORD2(v17);
        v20[9] = *((_QWORD *)&v16 + 1);
        *(_OWORD *)((char *)&v20[2] + 4) = v14;
        LOBYTE(v20[5]) = 3;
        WORD1(v20[5]) = a2;
      }
      TestReport(v11);
LABEL_11:
      v5 += 5;
      v7 = (__int128 *)((char *)v7 + 20);
    }
    while ( v5 != v3 );
  }
}
