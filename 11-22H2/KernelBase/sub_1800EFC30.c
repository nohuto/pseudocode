/*
 * XREFs of sub_1800EFC30 @ 0x1800EFC30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180003074 @ 0x180003074 (sub_180003074.c)
 *     sub_18000C0BC @ 0x18000C0BC (sub_18000C0BC.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800E78D4 @ 0x1800E78D4 (sub_1800E78D4.c)
 *     sub_1800E7A00 @ 0x1800E7A00 (sub_1800E7A00.c)
 *     sub_1800E7ADC @ 0x1800E7ADC (sub_1800E7ADC.c)
 *     sub_1800E7BB8 @ 0x1800E7BB8 (sub_1800E7BB8.c)
 *     sub_1800E7C94 @ 0x1800E7C94 (sub_1800E7C94.c)
 *     sub_1800E7D40 @ 0x1800E7D40 (sub_1800E7D40.c)
 *     sub_1800E7DEC @ 0x1800E7DEC (sub_1800E7DEC.c)
 *     sub_1800E7E98 @ 0x1800E7E98 (sub_1800E7E98.c)
 *     sub_1800E8370 @ 0x1800E8370 (sub_1800E8370.c)
 *     sub_1800E8848 @ 0x1800E8848 (sub_1800E8848.c)
 *     sub_1800EACFC @ 0x1800EACFC (sub_1800EACFC.c)
 *     sub_1800EBDD0 @ 0x1800EBDD0 (sub_1800EBDD0.c)
 *     sub_1800ECDEC @ 0x1800ECDEC (sub_1800ECDEC.c)
 *     sub_1800EF424 @ 0x1800EF424 (sub_1800EF424.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800EFC30(
        int a1,
        int a2,
        int a3,
        _BYTE *a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  int v10; // ebx
  __int64 v12; // rdi
  int v15; // eax
  int v16; // edx
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  _QWORD *v20; // r9
  __int64 v21; // rcx
  int v22; // eax
  int v24; // [rsp+40h] [rbp-89h] BYREF
  int v25; // [rsp+48h] [rbp-81h] BYREF
  __int64 v26; // [rsp+50h] [rbp-79h] BYREF
  _BYTE *v27; // [rsp+58h] [rbp-71h] BYREF
  __int64 v28; // [rsp+60h] [rbp-69h] BYREF
  __int64 v29; // [rsp+68h] [rbp-61h] BYREF
  __int64 v30; // [rsp+70h] [rbp-59h] BYREF
  int v31; // [rsp+78h] [rbp-51h]
  _BYTE v32[64]; // [rsp+80h] [rbp-49h] BYREF
  _UNKNOWN *retaddr; // [rsp+108h] [rbp+3Fh]

  v10 = a2;
  v12 = a10;
  v25 = a2;
  v29 = a7;
  v24 = a1;
  v27 = a4;
  v28 = a8;
  memset(v32, 0, sizeof(v32));
  if ( qword_180384DF0 )
    qword_180384DF0(a9, 0LL, v32, 64LL);
  v30 = 0LL;
  v31 = 0;
  v15 = sub_18000C0BC((char *)&v30, 12LL, "%s:%8.8X", "FT", a3);
  if ( v15 < 0 )
    sub_180015C60((int)retaddr, 110, (int)"FC\\fc_reporting.h", v15);
  if ( a5 >= 0 || sub_1800EBDD0(v10) )
  {
    if ( sub_1800EBDD0(v10) && v16 >= 0 && v10 != 1102 )
    {
      sub_1800E7A00(&v24, (__int64)&v30, &v25, &a5, (__int64)v32);
      a5 = -2147467259;
    }
    if ( v10 == 1201 )
    {
      LODWORD(v26) = 0;
      sub_1800E78D4(&v24, (__int64)&v30, &v25, (int *)&v26, &a6, (__int64 *)&v27, &v29, &v28);
      return sub_180003074(v12);
    }
  }
  else
  {
    sub_1800E7A00(&v24, (__int64)&v30, &v25, &a5, (__int64)v32);
    v10 = 2400;
    v25 = 2400;
  }
  if ( (unsigned int)(v10 - 1001) > 0xC7 && (unsigned int)(v10 - 1301) > 3 )
  {
    if ( (unsigned int)(v10 - 2200) <= 0xB )
    {
      sub_1800E7ADC(&v24, (__int64)&v30, &v25, &a5, (__int64)v32);
      return sub_180003074(v12);
    }
    if ( (unsigned int)(v10 - 2400) <= 5 )
    {
      sub_1800E7E98(&v24, (__int64)&v30, &v25, &a5, (__int64)v32);
      return sub_180003074(v12);
    }
    v26 = 0LL;
    v17 = v10 - 100;
    if ( v17 )
    {
      v18 = v17 - 10;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( v19 )
        {
          if ( (unsigned int)(v19 - 9) <= 1 )
            sub_1800E8370(&v24, (__int64)&v30);
        }
        else
        {
          sub_1800ECDEC(a4, 111LL, &v26);
          v27 = (_BYTE *)v26;
          sub_1800E7D40(&v24, (__int64)v32, (__int64 *)&v27);
        }
      }
      else
      {
        sub_1800ECDEC(a4, 110LL, &v26);
        v27 = (_BYTE *)v26;
        sub_1800E7C94(&v24, (__int64)v32, (__int64 *)&v27);
      }
      goto LABEL_31;
    }
    if ( qword_180383DC0 )
    {
      if ( sub_1800E8848(qword_180383DC0, a1) )
      {
LABEL_31:
        sub_1800EACFC((void **)&v26);
        return sub_180003074(v12);
      }
      sub_1800EF424(v20, &v24);
    }
    sub_1800ECDEC(a4, 100LL, &v26);
    v27 = (_BYTE *)v26;
    sub_1800E7DEC(&v24, (__int64)v32, (__int64 *)&v27);
    goto LABEL_31;
  }
  sub_1800E7BB8(&v24, (__int64)&v30, &v25, &a5, (__int64)v32);
  v21 = *(_QWORD *)(v12 + 112);
  if ( v21 )
  {
    LODWORD(v26) = a1;
    v22 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 32LL))(v21, &v26);
    if ( v22 < 0 )
      sub_180015C60((int)retaddr, 134, (int)"FC\\fc_reporting.h", v22);
  }
  return sub_180003074(v12);
}
