/*
 * XREFs of AppXPreCreationExtension @ 0x180007EB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800080C4 @ 0x1800080C4 (sub_1800080C4.c)
 *     sub_180009AA0 @ 0x180009AA0 (sub_180009AA0.c)
 *     sub_180009B3C @ 0x180009B3C (sub_180009B3C.c)
 *     sub_18000F580 @ 0x18000F580 (sub_18000F580.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180086AEC @ 0x180086AEC (sub_180086AEC.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 *     sub_1800B54E8 @ 0x1800B54E8 (sub_1800B54E8.c)
 *     sub_1800B58B4 @ 0x1800B58B4 (sub_1800B58B4.c)
 *     sub_1801661A4 @ 0x1801661A4 (sub_1801661A4.c)
 *     sub_1801661C4 @ 0x1801661C4 (sub_1801661C4.c)
 *     sub_180166514 @ 0x180166514 (sub_180166514.c)
 *     sub_180166620 @ 0x180166620 (sub_180166620.c)
 */

__int64 __fastcall AppXPreCreationExtension(
        HANDLE TokenHandle,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 v8; // r9
  __int64 v9; // r10
  signed int v10; // ebx
  __int64 v11; // r8
  signed int v12; // eax
  _WORD *v13; // rcx
  unsigned int v14; // eax
  char v15; // di
  int v16; // eax
  PVOID v17; // rdx
  PVOID v18; // rcx
  unsigned int v19; // ebx
  char v21; // al
  int v22; // eax
  __int64 v23; // [rsp+40h] [rbp-29h] BYREF
  PVOID v24; // [rsp+48h] [rbp-21h] BYREF
  __int128 v25; // [rsp+50h] [rbp-19h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-9h] BYREF
  int v27; // [rsp+70h] [rbp+7h]
  _QWORD v28[4]; // [rsp+78h] [rbp+Fh] BYREF
  int v29; // [rsp+C0h] [rbp+57h] BYREF

  v24 = 0LL;
  v27 = 0;
  v23 = 0LL;
  v8 = 0LL;
  v29 = 0;
  *(_OWORD *)P = 0LL;
  if ( !a2 )
  {
    sub_180088AD4(P);
    sub_1801661A4(&v24);
    return 2147942487LL;
  }
  v9 = *a2;
  v10 = 0;
  if ( !(_WORD)v9 )
  {
    *((_QWORD *)&v25 + 1) = 0LL;
    LODWORD(v25) = 0;
LABEL_32:
    v15 = 1;
    goto LABEL_7;
  }
  if ( v9 + 2 > (unsigned __int64)a2[1] || (v13 = (_WORD *)*((_QWORD *)a2 + 1), v13[(unsigned __int64)*a2 >> 1]) )
  {
    v11 = *((_QWORD *)a2 + 1);
    v28[1] = P;
    v28[0] = off_180284F80;
    v28[2] = P;
    v12 = sub_18000F580(v28, LODWORD(P[0]), v11, (unsigned int)v9 >> 1);
    v8 = HIDWORD(v23);
    v10 = v12;
    v25 = *(_OWORD *)P;
    v13 = P[1];
    v14 = (unsigned int)P[0];
  }
  else
  {
    *((_QWORD *)&v25 + 1) = *((_QWORD *)a2 + 1);
    v14 = (unsigned int)v9 >> 1;
    LODWORD(v25) = (unsigned int)v9 >> 1;
  }
  if ( !v14 )
    goto LABEL_32;
  v15 = 0;
  if ( !v13 )
    goto LABEL_32;
LABEL_7:
  if ( v10 >= 0 )
  {
    if ( !v15 )
    {
      if ( a5 )
        LODWORD(v8) = 100;
      HIDWORD(v23) = v8;
    }
    v10 = sub_1800080C4(TokenHandle, (__int64)&v24);
    if ( v10 >= 0 )
    {
      if ( !(unsigned __int8)sub_1800B54E8() || v15 || !v24 || (HIDWORD(v23) = 700, v10 = sub_180009B3C(), v10 >= 0) )
      {
        if ( !(unsigned __int8)sub_1800B58B4() || v15 )
          goto LABEL_23;
        HIDWORD(v23) = 800;
        v16 = sub_180009AA0(&v29);
        v10 = v16;
        if ( v16 > 0 )
          v10 = (unsigned __int16)v16 | 0x80070000;
        if ( v10 >= 0 )
        {
          if ( !v29 )
          {
LABEL_23:
            v17 = v24;
            v18 = 0LL;
            v24 = 0LL;
            *a6 = v17;
            goto LABEL_24;
          }
          v21 = 0;
          LOBYTE(v29) = 0;
          if ( !TokenHandle )
          {
LABEL_41:
            if ( !v21 )
              sub_1801661C4(&v25);
            goto LABEL_23;
          }
          v22 = sub_180166514(TokenHandle);
          v10 = v22;
          if ( v22 == -2147024846 )
          {
            v21 = 0;
            v10 = 0;
            goto LABEL_41;
          }
          if ( v22 >= 0 )
          {
            v21 = v29;
            goto LABEL_41;
          }
        }
      }
    }
  }
  sub_180166620(&v23, (unsigned int)v10, &v25, v8);
  v18 = v24;
LABEL_24:
  if ( v10 < 0 )
  {
    if ( v10 > -2147009284 )
    {
      switch ( v10 )
      {
        case -2147009280:
          v19 = -1073740695;
          goto LABEL_26;
        case -2147009265:
          v19 = -1073740663;
          goto LABEL_26;
        case -2147009190:
          v19 = -1073740649;
          goto LABEL_26;
      }
      if ( v10 != -805264767 && v10 != -805264766 && v10 != -805264765 && v10 != -805264764 )
        goto LABEL_67;
    }
    else if ( v10 != -2147009284 )
    {
      switch ( v10 )
      {
        case -2147024894:
          v19 = -1073741809;
          goto LABEL_26;
        case -2147024893:
          v19 = -1073741766;
          goto LABEL_26;
        case -2147024891:
          v19 = -1073741790;
          goto LABEL_26;
        case -2147024882:
          v19 = -1073741670;
          goto LABEL_26;
        case -2147024846:
          v19 = -1073741637;
          goto LABEL_26;
        case -2147024809:
          v19 = -1073741811;
          goto LABEL_26;
        case -2147023559:
          v19 = -1073741492;
          goto LABEL_26;
      }
LABEL_67:
      v19 = -1073741499;
      goto LABEL_26;
    }
    v19 = -1073740702;
    goto LABEL_26;
  }
  v19 = 0;
  *a7 = 0LL;
LABEL_26:
  if ( P[1] )
  {
    AppXFreeMemory_0(P[1]);
    v18 = v24;
  }
  if ( v18 )
    sub_180086AEC(v18);
  return v19;
}
