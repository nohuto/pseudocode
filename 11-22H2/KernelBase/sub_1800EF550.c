/*
 * XREFs of sub_1800EF550 @ 0x1800EF550
 * Callers:
 *     __FC_Query_Config @ 0x1800F20E0 (__FC_Query_Config.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800681C8 @ 0x1800681C8 (sub_1800681C8.c)
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_18006D300 @ 0x18006D300 (sub_18006D300.c)
 *     sub_1800E6030 @ 0x1800E6030 (sub_1800E6030.c)
 *     sub_1800E8528 @ 0x1800E8528 (sub_1800E8528.c)
 *     sub_1800E8848 @ 0x1800E8848 (sub_1800E8848.c)
 *     sub_1800E88A0 @ 0x1800E88A0 (sub_1800E88A0.c)
 *     sub_1800E88C8 @ 0x1800E88C8 (sub_1800E88C8.c)
 *     sub_1800EACFC @ 0x1800EACFC (sub_1800EACFC.c)
 *     sub_1800EADDC @ 0x1800EADDC (sub_1800EADDC.c)
 *     sub_1800EAF10 @ 0x1800EAF10 (sub_1800EAF10.c)
 *     sub_1800EDBAC @ 0x1800EDBAC (sub_1800EDBAC.c)
 *     sub_1800EDD84 @ 0x1800EDD84 (sub_1800EDD84.c)
 *     sub_1800EDE2C @ 0x1800EDE2C (sub_1800EDE2C.c)
 *     sub_1800EE4BC @ 0x1800EE4BC (sub_1800EE4BC.c)
 *     sub_1800EF424 @ 0x1800EF424 (sub_1800EF424.c)
 *     sub_1800EF47C @ 0x1800EF47C (sub_1800EF47C.c)
 *     sub_1800EF4E8 @ 0x1800EF4E8 (sub_1800EF4E8.c)
 *     sub_1800F0518 @ 0x1800F0518 (sub_1800F0518.c)
 *     sub_1800F0C58 @ 0x1800F0C58 (sub_1800F0C58.c)
 *     sub_1800F12F0 @ 0x1800F12F0 (sub_1800F12F0.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     sub_180138300 @ 0x180138300 (sub_180138300.c)
 *     sub_180138778 @ 0x180138778 (sub_180138778.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 */

__int64 __fastcall sub_1800EF550(void *a1, unsigned int a2, int a3, __int64 a4)
{
  _RTL_SRWLOCK *v4; // r15
  unsigned int v6; // edi
  char v9; // bl
  int v10; // edx
  _DWORD *v11; // rax
  void *v12; // rbx
  _BYTE *v13; // r14
  _QWORD *v14; // rax
  void **v15; // rcx
  _QWORD *v16; // rax
  __int64 v18; // rdx
  _DWORD *Ptr; // rax
  _DWORD *v20; // rcx
  PVOID v21; // rcx
  __int64 v22; // rdx
  int v23; // eax
  unsigned int v24; // ebx
  __int64 v25; // rcx
  int v26; // eax
  _QWORD *v27; // rcx
  _DWORD *v28; // r12
  bool v29; // bl
  int v30; // edx
  _DWORD *v31; // rax
  int v32; // eax
  void *v33; // r14
  _BYTE *v34; // rbx
  _QWORD *v35; // rax
  void **v36; // rcx
  _QWORD *v37; // rax
  _DWORD *v38; // rax
  __int64 *v39; // rcx
  int v40; // eax
  size_t Size; // [rsp+20h] [rbp-50h] BYREF
  _RTL_SRWLOCK *v42; // [rsp+28h] [rbp-48h] BYREF
  __int64 v43; // [rsp+30h] [rbp-40h] BYREF
  __int64 v44; // [rsp+38h] [rbp-38h] BYREF
  void *v45; // [rsp+40h] [rbp-30h] BYREF
  __int64 v46; // [rsp+48h] [rbp-28h]
  __int128 v47; // [rsp+50h] [rbp-20h] BYREF
  __int64 v48; // [rsp+60h] [rbp-10h]
  void *retaddr; // [rsp+A8h] [rbp+38h]
  void *v50; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v51; // [rsp+B8h] [rbp+48h] BYREF

  v51 = a2;
  v50 = a1;
  v4 = (_RTL_SRWLOCK *)qword_180383DC8;
  v6 = 0;
  v9 = 0;
  sub_180138778(&v42, qword_180383DC8 + 80);
  if ( sub_1800E8848((__int64)&v4[3], a2) )
  {
    if ( (a3 & 8) == 0 )
    {
      *(_OWORD *)a4 = 0LL;
      v48 = 0LL;
      *(_QWORD *)(a4 + 16) = 0LL;
      *(_DWORD *)a4 = -1;
      goto LABEL_13;
    }
  }
  else
  {
    v11 = sub_1800E88A0((__int64)v4, v10);
    if ( !v11 )
      goto LABEL_16;
    if ( (a3 & 8) == 0 )
    {
      v12 = 0LL;
      *(_DWORD *)a4 = v11[1];
      v13 = (_BYTE *)*((_QWORD *)v11 + 1);
      v50 = 0LL;
      if ( v13 )
      {
        Size = 0LL;
        if ( sub_1800E6030(v13, &Size) )
        {
          v14 = sub_1800E88C8(&v43, 0LL, Size);
          sub_1800EAF10(&v50, v14);
          v15 = (void **)&v43;
        }
        else
        {
          v16 = sub_1800E88C8(&v44, 0LL, Size);
          sub_1800EAF10(&v50, v16);
          v15 = (void **)&v44;
        }
        sub_1800EACFC(v15);
        v12 = v50;
        if ( !v50 )
        {
          *(_DWORD *)(a4 + 16) = 2401;
          sub_180013598((int)retaddr, 190, (int)"FC\\fc_store_api.h", -2147024882);
          sub_1800EACFC(&v50);
          v6 = -2147024882;
          goto LABEL_13;
        }
        memcpy(v50, v13, Size);
      }
      v50 = 0LL;
      *(_QWORD *)(a4 + 8) = v12;
      sub_1800EACFC(&v50);
LABEL_13:
      sub_180138300(&v42);
      return v6;
    }
  }
  v9 = 1;
LABEL_16:
  sub_180138300(&v42);
  if ( !v9 && (a3 & 0x6000000) != 0 )
  {
    sub_1800F0C58(v4[9].Ptr, a2);
    if ( (a3 & 0x4000000) != 0 )
    {
      Ptr = v4[6].Ptr;
      v20 = &Ptr[4 * (__int64)v4[8].Ptr];
      while ( Ptr != v20 )
      {
        if ( *Ptr == a2 )
        {
          if ( Ptr )
            goto LABEL_34;
          break;
        }
        Ptr += 4;
      }
      if ( !sub_1800EDBAC(a2, v18) )
      {
        v21 = v4[9].Ptr;
        v45 = 0LL;
        LODWORD(v44) = a2;
        sub_1800F12F0(v21, a2);
        v23 = sub_1800E8528((__int64 *)&v45, v22, a2);
        if ( v23 < 0 )
        {
          sub_180013598((int)retaddr, 81, (int)"FC\\fc_store_api.h", v23);
          *(_DWORD *)(a4 + 16) = 2402;
          v24 = sub_180139DD0(retaddr, 219LL, "FC\\fc_store_api.h");
          goto LABEL_28;
        }
        if ( !sub_1800EF4E8(&v4[6].Ptr, (__int64)&v44) )
        {
          v24 = -2147024882;
          sub_180013598((int)retaddr, 222, (int)"FC\\fc_store_api.h", -2147024882);
LABEL_28:
          if ( v45 )
            sub_1800681C8(v45);
          return v24;
        }
        if ( v45 )
          sub_1800681C8(v45);
      }
    }
  }
LABEL_34:
  v25 = (__int64)v4[9].Ptr;
  v47 = 0LL;
  LODWORD(v47) = -1;
  v46 = 0LL;
  v48 = 0LL;
  v26 = sub_1800EE4BC(v25, a2, a3, &v47);
  v24 = v26;
  if ( v26 >= 0 )
  {
    if ( (a3 & 1) == 0 )
    {
      *(_DWORD *)a4 = v47;
LABEL_61:
      v24 = 0;
      goto LABEL_62;
    }
    sub_18006D300(v4 + 10, &v42);
    if ( *((_QWORD *)&v47 + 1) )
    {
      v28 = sub_1800E88A0((__int64)v4, a2);
      if ( !v28 )
      {
        v44 = 0LL;
        v45 = 0LL;
        v29 = sub_1800EF47C(v27, (__int64)&v44) == 0;
        sub_1800EACFC(&v45);
        if ( v29 )
        {
          v30 = 244;
LABEL_42:
          v24 = -2147024882;
          sub_180013598((int)retaddr, v30, (int)"FC\\fc_store_api.h", -2147024882);
LABEL_43:
          sub_180068324(&v42);
          goto LABEL_62;
        }
        v28 = (char *)v4->Ptr + 16 * (__int64)v4[2].Ptr - 16;
        *v28 = a2;
        v31 = sub_1800E8848((__int64)&v4[3], a2);
        if ( v31 )
          sub_1800EDD84(&v4[3].Ptr, (__int64)v31);
      }
      sub_1800F0518(v28 + 2, *((_QWORD *)&v47 + 1));
      v32 = v47;
      v33 = 0LL;
      v28[1] = v47;
      *(_DWORD *)a4 = v32;
      v34 = (_BYTE *)*((_QWORD *)v28 + 1);
      *((_QWORD *)&v47 + 1) = 0LL;
      v50 = 0LL;
      if ( v34 )
      {
        Size = 0LL;
        if ( sub_1800E6030(v34, &Size) )
        {
          v35 = sub_1800E88C8(&v44, 0LL, Size);
          sub_1800EAF10(&v50, v35);
          v36 = (void **)&v44;
        }
        else
        {
          v37 = sub_1800E88C8(&v43, 0LL, Size);
          sub_1800EAF10(&v50, v37);
          v36 = (void **)&v43;
        }
        sub_1800EACFC(v36);
        v33 = v50;
        if ( !v50 )
        {
          v24 = -2147024882;
          *(_DWORD *)(a4 + 16) = 2404;
          sub_180013598((int)retaddr, 260, (int)"FC\\fc_store_api.h", -2147024882);
          sub_1800EACFC(&v50);
          goto LABEL_43;
        }
        memcpy(v50, v34, Size);
      }
      v50 = 0LL;
      *(_QWORD *)(a4 + 8) = v33;
      sub_1800EACFC(&v50);
    }
    else
    {
      if ( !sub_1800E8848((__int64)&v4[3], a2) )
      {
        if ( !sub_1800EF424(&v4[3].Ptr, &v51) )
        {
          v30 = 268;
          goto LABEL_42;
        }
        v38 = sub_1800E88A0((__int64)v4, a2);
        if ( v38 )
          sub_1800EDE2C(v39, (__int64)v38);
      }
      *(_OWORD *)a4 = 0LL;
      v46 = 0LL;
      v40 = v47;
      *(_QWORD *)(a4 + 16) = 0LL;
      *(_DWORD *)a4 = v40;
    }
    sub_180068324(&v42);
    goto LABEL_61;
  }
  *(_DWORD *)(a4 + 16) = 2403;
  sub_180013598((int)retaddr, 229, (int)"FC\\fc_store_api.h", v26);
LABEL_62:
  sub_1800EADDC((__int64)&v47);
  return v24;
}
