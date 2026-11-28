/*
 * XREFs of TestReport @ 0x180078C80
 * Callers:
 *     sub_1800BBAD0 @ 0x1800BBAD0 (sub_1800BBAD0.c)
 *     sub_1800BBCA0 @ 0x1800BBCA0 (sub_1800BBCA0.c)
 *     sub_1800E666C @ 0x1800E666C (sub_1800E666C.c)
 * Callees:
 *     TestControlReporting @ 0x18008B360 (TestControlReporting.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800DEE80 @ 0x1800DEE80 (sub_1800DEE80.c)
 *     sub_1800DEEC4 @ 0x1800DEEC4 (sub_1800DEEC4.c)
 *     sub_1800E0EEC @ 0x1800E0EEC (sub_1800E0EEC.c)
 *     sub_1800E3BDC @ 0x1800E3BDC (sub_1800E3BDC.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall TestReport(_OWORD *a1)
{
  char v1; // di
  _OWORD *v2; // rbx
  int v4; // eax
  LARGE_INTEGER v5; // rcx
  unsigned int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r10
  __int64 v9; // r11
  bool v10; // cf
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  LARGE_INTEGER PerformanceCounter; // [rsp+20h] [rbp-49h] BYREF
  _OWORD v18[8]; // [rsp+30h] [rbp-39h] BYREF

  v1 = 0;
  v2 = a1;
  if ( !a1 )
    return TestControlReporting();
  PerformanceCounter.QuadPart = 0LL;
  RtlQueryPerformanceCounter(&PerformanceCounter);
  v4 = sub_1800DEEC4(v2);
  v5 = PerformanceCounter;
  *((_DWORD *)v2 + 26) = v4;
  v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))sub_1800DEE80)(pv, (LARGE_INTEGER)v5.QuadPart);
  if ( v6 < v8 )
    v8 -= v6;
  if ( v9 >= v8 )
    LODWORD(v9) = v8;
  v10 = *((_DWORD *)v2 + 27) < 0x100u;
  *((_DWORD *)v2 + 25) = v8 - v9;
  if ( !v10 && (v2[1] & 0x600) == 0x200 )
    *((_DWORD *)v2 + 27) = *((unsigned __int8 *)v2 + 108);
  if ( (*((_DWORD *)v2 + 9) & 0x200000) == 0 )
  {
    memset(v18, 0, 0x78uLL);
    v11 = v2[1];
    v18[0] = *v2;
    v12 = v2[2];
    v18[1] = v11;
    v13 = v2[3];
    v18[2] = v12;
    v14 = v2[4];
    v18[3] = v13;
    v15 = v2[5];
    v18[4] = v14;
    v16 = v2[6];
    v2 = v18;
    v18[5] = v15;
    v18[6] = v16;
  }
  if ( dword_180383D50 )
    *((_DWORD *)v2 + 9) |= 0x400000u;
  else
    v1 = sub_1800E3BDC(v7, v2);
  LOBYTE(v7) = v1;
  return sub_1800E0EEC(v7, v2);
}
