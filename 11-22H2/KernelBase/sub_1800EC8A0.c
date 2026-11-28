/*
 * XREFs of sub_1800EC8A0 @ 0x1800EC8A0
 * Callers:
 *     sub_1800EE820 @ 0x1800EE820 (sub_1800EE820.c)
 * Callees:
 *     sub_1800017DC @ 0x1800017DC (sub_1800017DC.c)
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180015BBC @ 0x180015BBC (sub_180015BBC.c)
 *     GetCurrentThreadId @ 0x1800167E0 (GetCurrentThreadId.c)
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800EC2CC @ 0x1800EC2CC (sub_1800EC2CC.c)
 *     sub_1800F1C64 @ 0x1800F1C64 (sub_1800F1C64.c)
 */

char __fastcall sub_1800EC8A0(__int64 a1, char a2, int a3)
{
  int *v3; // rax
  int v7; // ecx
  int *v8; // rdi
  __int64 v9; // rcx
  _DWORD *v10; // rax
  int v11; // ecx
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v17; // r8
  _BYTE v19[4]; // [rsp+B0h] [rbp-80h] BYREF
  int v20; // [rsp+B4h] [rbp-7Ch] BYREF
  DWORD v21; // [rsp+B8h] [rbp-78h] BYREF
  int v22; // [rsp+BCh] [rbp-74h] BYREF
  int v23; // [rsp+C0h] [rbp-70h] BYREF
  int v24; // [rsp+C4h] [rbp-6Ch] BYREF
  int v25; // [rsp+C8h] [rbp-68h] BYREF
  int v26; // [rsp+CCh] [rbp-64h] BYREF
  __int64 v27; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v28; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v29; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v30; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v32; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v33; // [rsp+100h] [rbp-30h] BYREF
  __int64 v34; // [rsp+108h] [rbp-28h] BYREF
  __int64 v35; // [rsp+110h] [rbp-20h] BYREF
  __int64 v36; // [rsp+118h] [rbp-18h] BYREF
  char v37[32]; // [rsp+120h] [rbp-10h] BYREF
  __int64 *v38; // [rsp+140h] [rbp+10h]
  int v39; // [rsp+148h] [rbp+18h]
  int v40; // [rsp+14Ch] [rbp+1Ch]
  int *v41; // [rsp+150h] [rbp+20h]
  int v42; // [rsp+158h] [rbp+28h]
  int v43; // [rsp+15Ch] [rbp+2Ch]
  DWORD *v44; // [rsp+160h] [rbp+30h]
  int v45; // [rsp+168h] [rbp+38h]
  int v46; // [rsp+16Ch] [rbp+3Ch]
  _BYTE *v47; // [rsp+170h] [rbp+40h]
  int v48; // [rsp+178h] [rbp+48h]
  int v49; // [rsp+17Ch] [rbp+4Ch]
  int *v50; // [rsp+180h] [rbp+50h]
  int v51; // [rsp+188h] [rbp+58h]
  int v52; // [rsp+18Ch] [rbp+5Ch]

  v3 = *(int **)(a1 + 48);
  v7 = v3[19];
  if ( v7 >= 0 || v7 != v3[22] || (v8 = v3 + 20, v3 == (int *)-80LL) )
  {
    sub_1800F1C64(a1);
    v10 = (_DWORD *)sub_1800EC2CC(v14);
    v15 = (__int64)v10;
    if ( *v10 > 5u )
    {
      LOBYTE(v10) = sub_18000AE20((__int64)v10, 0x400000000000LL);
      if ( (_BYTE)v10 )
      {
        v22 = a3;
        v19[0] = a2;
        CurrentThreadId = GetCurrentThreadId();
        v17 = *(_QWORD *)(a1 + 48);
        v52 = 0;
        v49 = 0;
        v46 = 0;
        v43 = 0;
        v40 = 0;
        v21 = CurrentThreadId;
        v20 = *(_DWORD *)(v17 + 76);
        v27 = 0x1000000LL;
        v50 = &v22;
        v47 = v19;
        v44 = &v21;
        v41 = &v20;
        v38 = &v27;
        v51 = 4;
        v45 = 4;
        v42 = 4;
        v48 = 1;
        v39 = 8;
        LOBYTE(v10) = sub_180018604(
                        v15,
                        (unsigned __int8 *)dword_18034AC06,
                        (const GUID *)(v17 + 8),
                        0LL,
                        7u,
                        (PEVENT_DATA_DESCRIPTOR)v37);
      }
    }
  }
  else
  {
    sub_1800F1C64(a1);
    v10 = (_DWORD *)sub_1800EC2CC(v9);
    if ( *v10 > 5u )
    {
      LOBYTE(v10) = sub_18000AE20((__int64)v10, 0x400000000000LL);
      if ( (_BYTE)v10 )
      {
        v28 = *((_QWORD *)v8 + 15);
        v29 = *((_QWORD *)v8 + 14);
        v13 = *(_QWORD *)(a1 + 48);
        v24 = v8[26];
        v30 = *((_QWORD *)v8 + 12);
        v31 = *((_QWORD *)v8 + 11);
        v25 = v8[20];
        v32 = *((_QWORD *)v8 + 9);
        v26 = v8[8];
        v33 = *((_QWORD *)v8 + 3);
        v20 = *v8;
        v34 = *((_QWORD *)v8 + 16);
        v21 = v8[16];
        v35 = *((_QWORD *)v8 + 7);
        v22 = v8[2];
        v36 = 0x1000000LL;
        v27 = 0x1000000LL;
        v23 = a3;
        v19[0] = a2;
        LOBYTE(v10) = sub_1800017DC(
                        v11,
                        (int)&dword_18034AE2D,
                        (int)v13 + 8,
                        v12,
                        (__int64)&v27,
                        (__int64)&v36,
                        (__int64)&v22,
                        (const CHAR **)&v35,
                        (__int64)&v21,
                        (const CHAR **)&v34,
                        (__int64)&v20,
                        (const WCHAR **)&v33,
                        (__int64)&v26,
                        (const CHAR **)&v32,
                        (__int64)&v25,
                        (const CHAR **)&v31,
                        (const WCHAR **)&v30,
                        (__int64)&v24,
                        (const CHAR **)&v29,
                        (const WCHAR **)&v28,
                        (__int64)v19,
                        (__int64)&v23);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LOBYTE(v10) = sub_180015BBC(a1 + 8);
  return (char)v10;
}
