/*
 * XREFs of AppXGetApplicationData @ 0x180162DA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000E7F0 @ 0x18000E7F0 (sub_18000E7F0.c)
 *     sub_18000EBC8 @ 0x18000EBC8 (sub_18000EBC8.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180162C78 @ 0x180162C78 (sub_180162C78.c)
 *     sub_180164BDC @ 0x180164BDC (sub_180164BDC.c)
 */

__int64 __fastcall AppXGetApplicationData(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        PVOID *a7,
        _DWORD *a8)
{
  _QWORD *v10; // rsi
  _QWORD *v11; // r14
  PVOID *v12; // r15
  _DWORD *v13; // r12
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // edx
  __int64 v17; // rdx
  PVOID *v18; // rbx
  int v19; // eax
  unsigned int v20; // edi
  PVOID v21; // rcx
  HKEY v22; // rcx
  PVOID P; // [rsp+50h] [rbp-69h] BYREF
  PVOID v25; // [rsp+58h] [rbp-61h] BYREF
  _DWORD v26[4]; // [rsp+60h] [rbp-59h] BYREF
  _DWORD v27[4]; // [rsp+70h] [rbp-49h] BYREF
  char v28; // [rsp+80h] [rbp-39h] BYREF
  __int64 v29; // [rsp+88h] [rbp-31h]
  char v30[8]; // [rsp+90h] [rbp-29h] BYREF
  __int64 v31; // [rsp+98h] [rbp-21h]
  char v32[8]; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v33; // [rsp+A8h] [rbp-11h]
  char v34[8]; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v35; // [rsp+B8h] [rbp-1h]
  _UNKNOWN *retaddr; // [rsp+F8h] [rbp+3Fh]
  int v37; // [rsp+100h] [rbp+47h] BYREF
  _QWORD *v38; // [rsp+110h] [rbp+57h]

  v38 = a3;
  v25 = 0LL;
  P = 0LL;
  v37 = 0;
  if ( !a1 || !a2 || !a3 || !a4 || (v10 = a5) == 0LL || (v11 = a6) == 0LL || (v12 = a7) == 0LL || (v13 = a8) == 0LL )
  {
    AppXFreeMemory_0(0LL);
    v15 = -2147024809;
    goto LABEL_24;
  }
  v14 = sub_18000E7F0(a1, v27);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 491;
LABEL_11:
    sub_180015C60((int)retaddr, v16, (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp", v14);
    AppXFreeMemory_0(P);
LABEL_24:
    sub_180162C78(&v25);
    return v15;
  }
  v14 = sub_18000E7F0(a2, v26);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 492;
    goto LABEL_11;
  }
  v14 = sub_18000EBC8(0LL, v17, (__int64)&v25);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 494;
    goto LABEL_11;
  }
  v18 = (PVOID *)v25;
  v19 = sub_180164BDC(
          (_DWORD)v25,
          (unsigned int)v27,
          (unsigned int)v26,
          (unsigned int)&v28,
          (__int64)v30,
          (__int64)v32,
          (__int64)v34,
          (__int64)&P,
          (__int64)&v37);
  v20 = v19;
  if ( v19 < 0 )
  {
    sub_180015C60((int)retaddr, 503, (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp", v19);
    AppXFreeMemory_0(P);
    v15 = v20;
    goto LABEL_24;
  }
  *v38 = v29;
  *a4 = v31;
  *v10 = v33;
  *v11 = v35;
  *v12 = P;
  *v13 = v37;
  P = 0LL;
  AppXFreeMemory_0(0LL);
  if ( v18 )
  {
    AppXFreeMemory_0(v18[1]);
    v21 = v18[3];
    v18[1] = 0LL;
    AppXFreeMemory_0(v21);
    v22 = (HKEY)*v18;
    v18[3] = 0LL;
    *((_DWORD *)v18 + 4) = 0;
    if ( (unsigned __int64)v22 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v22);
    AppXFreeMemory_0(v18);
  }
  return 0LL;
}
