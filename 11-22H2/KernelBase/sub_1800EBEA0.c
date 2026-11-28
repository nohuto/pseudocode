/*
 * XREFs of sub_1800EBEA0 @ 0x1800EBEA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_1800EBE10 @ 0x1800EBE10 (sub_1800EBE10.c)
 *     sub_1800EC2CC @ 0x1800EC2CC (sub_1800EC2CC.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_180137BB0 @ 0x180137BB0 (sub_180137BB0.c)
 *     sub_180137E68 @ 0x180137E68 (sub_180137E68.c)
 *     sub_18016BDE0 @ 0x18016BDE0 (sub_18016BDE0.c)
 */

char __fastcall sub_1800EBEA0(_QWORD *a1, int *a2)
{
  _DWORD *v4; // rax
  int v5; // r9d
  __int64 v6; // rcx
  __int64 v7; // r8
  _DWORD *v8; // rax
  int v9; // r9d
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  int v13; // eax
  int v15; // [rsp+B0h] [rbp-80h] BYREF
  int v16; // [rsp+B4h] [rbp-7Ch] BYREF
  __int64 v17; // [rsp+B8h] [rbp-78h] BYREF
  __int64 v18; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v19; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v20; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v21; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v24; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v25; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v26; // [rsp+100h] [rbp-30h] BYREF
  __int64 v27; // [rsp+108h] [rbp-28h] BYREF
  __int64 v28[4]; // [rsp+110h] [rbp-20h] BYREF
  __int64 v29; // [rsp+140h] [rbp+10h] BYREF
  __int64 v30; // [rsp+148h] [rbp+18h] BYREF
  __int64 v31; // [rsp+150h] [rbp+20h] BYREF
  __int64 v32; // [rsp+158h] [rbp+28h] BYREF

  if ( (a2[1] & 2) == 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 16LL))(a1, (unsigned int)a2[4]) )
    {
      v8 = (_DWORD *)sub_1800EC2CC();
      if ( *v8 > 2u && sub_18000AE20((__int64)v8, 0x400000000000LL) )
      {
        v10 = *((_QWORD *)a2 + 6);
        LODWORD(v30) = a2[4];
        v24 = *((_QWORD *)a2 + 15);
        v11 = a1[6];
        v23 = *((_QWORD *)a2 + 14);
        LODWORD(v31) = a2[26];
        v22 = *((_QWORD *)a2 + 12);
        v21 = *((_QWORD *)a2 + 11);
        LODWORD(v32) = a2[20];
        v20 = *((_QWORD *)a2 + 9);
        v16 = a2[8];
        v19 = *((_QWORD *)a2 + 3);
        v15 = *a2;
        v26 = *((_QWORD *)a2 + 16);
        LODWORD(v17) = a2[16];
        v27 = *((_QWORD *)a2 + 7);
        LODWORD(v18) = a2[2];
        v25 = v10;
        LODWORD(v29) = a2[17];
        v28[0] = 0x1000000LL;
        sub_180137E68(
          v9,
          (int)&dword_18034A832,
          v11 + 8,
          (__int64)v28,
          (__int64)&v18,
          (__int64)&v27,
          (__int64)&v17,
          (__int64)&v26,
          (__int64)&v15,
          (__int64)&v19,
          (__int64)&v16,
          (__int64)&v20,
          (__int64)&v32,
          (__int64)&v21,
          (__int64)&v22,
          (__int64)&v31,
          (__int64)&v23,
          (__int64)&v24,
          (__int64)&v30,
          (__int64)&v29,
          (__int64)&v25);
      }
    }
    else
    {
      v4 = (_DWORD *)sub_1800EC2CC();
      if ( *v4 > 2u && sub_18000AE20((__int64)v4, 0x600000000000LL) )
      {
        v6 = *((_QWORD *)a2 + 15);
        v7 = a1[6];
        LODWORD(v29) = a2[26];
        v19 = *((_QWORD *)a2 + 12);
        v20 = *((_QWORD *)a2 + 11);
        LODWORD(v30) = a2[20];
        v21 = *((_QWORD *)a2 + 9);
        LODWORD(v31) = a2[8];
        v22 = *((_QWORD *)a2 + 3);
        LODWORD(v32) = *a2;
        v23 = *((_QWORD *)a2 + 16);
        v15 = a2[16];
        v24 = *((_QWORD *)a2 + 7);
        v16 = a2[2];
        v18 = v6;
        v17 = *((_QWORD *)a2 + 14);
        v25 = 0x1000000LL;
        sub_180137BB0(
          v5,
          (int)&dword_18034AA15,
          v7 + 8,
          (__int64)&v25,
          (__int64)&v16,
          (__int64)&v24,
          (__int64)&v15,
          (__int64)&v23,
          (__int64)&v32,
          (__int64)&v22,
          (__int64)&v31,
          (__int64)&v21,
          (__int64)&v30,
          (__int64)&v20,
          (__int64)&v19,
          (__int64)&v29,
          (__int64)&v17,
          (__int64)&v18);
      }
    }
  }
  sub_1800EBE10((__int64)a1, (_RTL_SRWLOCK **)&v29);
  v12 = a1[6];
  v13 = a2[2];
  if ( v13 != *(_DWORD *)(v12 + 88) && (v13 != *(_DWORD *)(v12 + 76) || *(int *)(v12 + 76) >= 0) )
    sub_18016BDE0(v12 + 80, a2);
  sub_180068324((_RTL_SRWLOCK **)&v29);
  return 1;
}
