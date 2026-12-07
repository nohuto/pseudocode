/*
 * XREFs of ?DpiBrightnessHandleIoctls@@YAJPEAU_DEVICE_OBJECT@@KKKPEAXK1PEA_K@Z
 * Callers:
 *     DpiPdoDispatchIoctl
 * Callees:
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memset
 */

__int64 __fastcall DpiBrightnessHandleIoctls(
        struct _DEVICE_OBJECT *a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        int *a5,
        unsigned int a6,
        char *a7,
        unsigned __int64 *a8)
{
  unsigned int v10; // ebx
  __int64 (__fastcall **DeviceExtension)(struct _DEVICE_OBJECT *, __int64, PVOID *); // r14
  int v13; // r8d
  unsigned int v14; // esi
  int v15; // r8d
  int v16; // r8d
  int v17; // r8d
  int v18; // r8d
  int v19; // r8d
  __int64 v20; // r12
  _DWORD *Pool2; // rsi
  __int64 v22; // rdx
  __int64 v23; // rbx
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rcx
  _WORD *v27; // rdi
  __int64 v28; // rdx
  int v29; // eax
  ULONG TimeIncrement; // eax
  __int64 (__fastcall *v31)(struct _DEVICE_OBJECT *, __int64, PVOID *); // rax
  unsigned int v32; // esi
  __int64 v33; // rdx
  int v34; // ecx
  int v35; // eax
  _DWORD *v36; // rax
  _DWORD *v37; // rdi
  __int64 v38; // rcx
  PVOID *v39; // r8
  __int128 v40; // xmm0
  int v41; // eax
  __int64 (__fastcall *v42)(struct _DEVICE_OBJECT *, __int64, PVOID *); // rax
  int v43; // eax
  unsigned __int8 v44; // cl
  int v45; // eax
  __int64 (__fastcall *v46)(struct _DEVICE_OBJECT *, __int64, PVOID *); // rax
  int v47; // eax
  int v48; // esi
  int v49; // eax
  unsigned int v50; // r8d
  _DWORD *v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // r9
  int v54; // esi
  int v55; // eax
  int v56; // eax
  PVOID P; // [rsp+30h] [rbp-79h] BYREF
  int *v58; // [rsp+38h] [rbp-71h]
  _QWORD v59[12]; // [rsp+40h] [rbp-69h] BYREF

  v10 = a2;
  LODWORD(P) = a2;
  DeviceExtension = (__int64 (__fastcall **)(struct _DEVICE_OBJECT *, __int64, PVOID *))a1->DeviceExtension;
  *a8 = 0LL;
  v58 = a5;
  if ( *((_BYTE *)DeviceExtension + 1162) )
  {
    return 3221226166LL;
  }
  v13 = a3 - 2296832;
  if ( !v13 )
  {
    if ( a6 < 8 )
    {
      LODWORD(v23) = -1073741789;
      return (unsigned int)v23;
    }
    LODWORD(P) = 0;
    *(_QWORD *)a7 = 0LL;
    *a8 = 8LL;
    if ( *((_WORD *)DeviceExtension + 2232) )
    {
      *(_DWORD *)a7 = 3;
      v55 = DeviceExtension[564](a1, a2, &P);
      v23 = v55;
      if ( v55 >= 0 )
      {
        *((_DWORD *)a7 + 1) ^= ((unsigned __int8)P ^ (unsigned __int8)(a7[4] ^ (a7[4] ^ (unsigned __int8)P) & 1)) & 2 ^ (*((_DWORD *)a7 + 1) ^ (unsigned int)P) & 1 ^ ((unsigned __int8)P ^ ((unsigned __int8)P ^ (unsigned __int8)(a7[4] ^ (a7[4] ^ (unsigned __int8)P) & 1)) & 2 ^ (unsigned __int8)(a7[4] ^ (a7[4] ^ (unsigned __int8)P) & 1)) & 4;
        return (unsigned int)v23;
      }
    }
    else
    {
      if ( !*((_WORD *)DeviceExtension + 2268) )
      {
        if ( *((_WORD *)DeviceExtension + 2312) )
        {
          *(_DWORD *)a7 = 1;
          LODWORD(v23) = 0;
          return (unsigned int)v23;
        }
        goto LABEL_98;
      }
      *(_DWORD *)a7 = 2;
      v56 = ((__int64 (__fastcall *)(struct _DEVICE_OBJECT *, PVOID *))DeviceExtension[574])(a1, &P);
      v23 = v56;
      if ( v56 >= 0 )
      {
        *((_DWORD *)a7 + 1) ^= (*((_DWORD *)a7 + 1) ^ (unsigned int)P) & 1 ^ ((unsigned int)P ^ *((_DWORD *)a7 + 1) ^ (*((_DWORD *)a7 + 1) ^ (unsigned int)P) & 1) & 2;
        return (unsigned int)v23;
      }
    }
    goto LABEL_32;
  }
  v14 = 4;
  v15 = v13 - 4;
  if ( !v15 )
  {
    if ( a6 >= 0xD0 )
    {
      *a8 = 208LL;
      memset(a7, 0, 0xD0uLL);
      if ( *((_WORD *)DeviceExtension + 2232) )
      {
        *(_DWORD *)a7 = 3;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xCCuLL, 'trpD');
        if ( !Pool2 )
        {
          goto LABEL_13;
        }
        v49 = DeviceExtension[565](a1, v10, (PVOID *)Pool2);
        v23 = v49;
        if ( v49 >= 0 )
        {
          v50 = Pool2[1];
          *((_DWORD *)a7 + 1) = *Pool2;
          *((_DWORD *)a7 + 3) = Pool2[2];
          *((_DWORD *)a7 + 2) = v50;
          if ( v50 )
          {
            v51 = a7 + 20;
            v52 = (char *)(Pool2 + 3) - (a7 + 16);
            v53 = v50;
            do
            {
              *(v51 - 1) = *(_DWORD *)((char *)v51 + v52 - 4);
              *v51 = *(_DWORD *)((char *)v51 + v52);
              v51[1] = *(_DWORD *)((char *)v51 + v52 + 4);
              v51 += 3;
              --v53;
            }
            while ( v53 );
          }
          goto LABEL_82;
        }
        goto LABEL_81;
      }
      if ( *((_WORD *)DeviceExtension + 2268) )
      {
        v54 = 2;
      }
      else
      {
        if ( !*((_WORD *)DeviceExtension + 2312) )
        {
          goto LABEL_98;
        }
        v54 = 1;
      }
      *(_DWORD *)a7 = v54;
      v29 = ((__int64 (__fastcall *)(struct _DEVICE_OBJECT *, __int64, char *, char *))DeviceExtension[582])(
              a1,
              103LL,
              a7 + 4,
              a7 + 5);
      goto LABEL_31;
    }
    goto LABEL_63;
  }
  v16 = v15 - 4;
  if ( !v16 )
  {
    if ( a6 < 0xC )
    {
      goto LABEL_63;
    }
    *a8 = 12LL;
    *(_QWORD *)a7 = 0LL;
    *((_DWORD *)a7 + 2) = 0;
    if ( !*((_WORD *)DeviceExtension + 2232) )
    {
      if ( *((_WORD *)DeviceExtension + 2268) )
      {
        v48 = 2;
      }
      else
      {
        if ( !*((_WORD *)DeviceExtension + 2312) )
        {
          LODWORD(v23) = -1073741637;
          v22 = 0LL;
          goto LABEL_33;
        }
        v48 = 1;
      }
      *(_DWORD *)a7 = v48;
      v29 = ((__int64 (__fastcall *)(struct _DEVICE_OBJECT *, char *))DeviceExtension[584])(a1, a7 + 4);
      goto LABEL_31;
    }
    *(_DWORD *)a7 = 3;
    v46 = DeviceExtension[563];
    P = 0LL;
    v47 = v46(a1, a2, &P);
    v23 = v47;
    if ( v47 >= 0 )
    {
      *(_QWORD *)(a7 + 4) = P;
      return (unsigned int)v23;
    }
LABEL_32:
    v22 = v23;
LABEL_33:
    v24 = 3LL;
    goto LABEL_99;
  }
  v17 = v16 - 4;
  if ( !v17 )
  {
    memset(v59, 0, sizeof(v59));
    v59[0] = 0x6000000028LL;
    memset(&v59[1], 0, 36);
    TimeIncrement = KeQueryTimeIncrement();
    LODWORD(v59[8]) = 1;
    v59[6] = SharedUserData.TickCountQuad * TimeIncrement;
    v31 = DeviceExtension[489];
    if ( v31 )
    {
      v59[7] = *(_QWORD *)((char *)v31 + 404);
    }
    v32 = (unsigned int)P;
    HIDWORD(v59[8]) = (_DWORD)P;
    if ( a4 < 0x20 )
    {
      LODWORD(v23) = -1073741306;
LABEL_43:
      HIDWORD(v59[10]) = v23;
      DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v59, 0x200000000LL);
      return (unsigned int)v23;
    }
    v23 = (__int64)v58;
    LODWORD(v59[9]) = *v58;
    v33 = SLODWORD(v59[9]);
    if ( LODWORD(v59[9]) == 1 || LODWORD(v59[9]) == 2 )
    {
      LODWORD(v59[11]) |= 1u;
      v44 = *((_BYTE *)v58 + 4);
      *(_QWORD *)((char *)&v59[9] + 4) = v44;
      if ( *((_WORD *)DeviceExtension + 2312) )
      {
        LOBYTE(v33) = v44;
        v45 = ((__int64 (__fastcall *)(struct _DEVICE_OBJECT *, __int64))DeviceExtension[583])(a1, v33);
        LODWORD(v23) = v45;
        if ( v45 >= 0 )
        {
          goto LABEL_43;
        }
        v33 = v45;
        goto LABEL_60;
      }
    }
    else
    {
      if ( LODWORD(v59[9]) != 3 )
      {
        LODWORD(v59[11]) |= 1u;
        LODWORD(v23) = -1073741637;
        *(_QWORD *)((char *)&v59[9] + 4) = 0LL;
LABEL_60:
        v38 = 3LL;
LABEL_61:
        WdLogSingleEntry1(v38, v33);
        goto LABEL_43;
      }
      if ( *((_WORD *)DeviceExtension + 2232) )
      {
        HIDWORD(v59[9]) = v58[1];
        v34 = LODWORD(v59[11]) | 1;
        LODWORD(v59[10]) = v58[2];
        v35 = v58[3];
        LODWORD(v59[11]) |= 1u;
        if ( (v35 & 7) != 0 )
        {
          LODWORD(v59[11]) = v34 & 0xFFFFFFFE;
        }
        v36 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'trpD');
        v37 = v36;
        if ( v36 )
        {
          v39 = (PVOID *)v36;
          v40 = *(_OWORD *)(v58 + 3);
          *v36 = v58[1];
          v36[1] = *(_DWORD *)(v23 + 8);
          v41 = *(_DWORD *)(v23 + 28);
          *(_OWORD *)(v37 + 3) = v40;
          v37[7] = v41;
          v42 = DeviceExtension[562];
          v37[2] = 24;
          v43 = v42(a1, v32, v39);
          LODWORD(v23) = v43;
          if ( v43 < 0 )
          {
            WdLogSingleEntry1(3LL, v43);
          }
          ExFreePoolWithTag(v37, 'trpD');
          goto LABEL_43;
        }
        v33 = -1073741801LL;
        LODWORD(v23) = -1073741801;
        v38 = 6LL;
        goto LABEL_61;
      }
    }
    LODWORD(v23) = -1073741637;
    v33 = -1073741637LL;
    goto LABEL_60;
  }
  v18 = v17 - 4;
  if ( !v18 )
  {
    if ( a4 >= 4 )
    {
      if ( !*((_WORD *)DeviceExtension + 2268) )
      {
        goto LABEL_98;
      }
      LODWORD(P) = *a5 & 1;
      v29 = ((__int64 (__fastcall *)(struct _DEVICE_OBJECT *, PVOID *))DeviceExtension[575])(a1, &P);
      goto LABEL_31;
    }
LABEL_63:
    LODWORD(v23) = -1073741306;
    return (unsigned int)v23;
  }
  v19 = v18 - 4;
  if ( v19 )
  {
    if ( v19 != 4 )
    {
      goto LABEL_98;
    }
    if ( a6 >= 0x604 )
    {
      *a8 = 1540LL;
      memset(a7, 0, 0x604uLL);
      if ( *((_WORD *)DeviceExtension + 2268) )
      {
        v20 = 256LL;
        P = ExAllocatePool2(POOL_FLAG_PAGED, 0x604uLL, 'trpD');
        Pool2 = P;
        if ( !P )
        {
LABEL_13:
          v22 = -1073741801LL;
          LODWORD(v23) = -1073741801;
          v24 = 6LL;
LABEL_99:
          WdLogSingleEntry1(v24, v22);
          return (unsigned int)v23;
        }
        v25 = ((__int64 (__fastcall *)(struct _DEVICE_OBJECT *, PVOID))DeviceExtension[577])(a1, P);
        v23 = v25;
        if ( v25 >= 0 )
        {
          *(_WORD *)a7 = *(_WORD *)P;
          *((_WORD *)a7 + 1) = *((_WORD *)Pool2 + 1);
          v26 = (char *)Pool2 - a7;
          v27 = a7 + 516;
          do
          {
            *(v27 - 256) = *(_WORD *)((char *)v27 + v26 - 512);
            *v27 = *(_WORD *)((char *)v27 + v26);
            v27[256] = *(_WORD *)((char *)v27 + v26 + 512);
            ++v27;
            --v20;
          }
          while ( v20 );
          Pool2 = P;
          goto LABEL_82;
        }
LABEL_81:
        WdLogSingleEntry1(3LL, v23);
LABEL_82:
        ExFreePoolWithTag(Pool2, 'trpD');
        return (unsigned int)v23;
      }
LABEL_98:
      LODWORD(v23) = -1073741637;
      v24 = 3LL;
      v22 = -1073741637LL;
      goto LABEL_99;
    }
    goto LABEL_63;
  }
  if ( a4 < 4 )
  {
    goto LABEL_63;
  }
  v28 = *a5;
  switch ( (_DWORD)v28 )
  {
    case 0:
      v14 = 0;
LABEL_29:
      if ( *((_WORD *)DeviceExtension + 2232) )
      {
        v29 = DeviceExtension[566](a1, v10, (PVOID *)v14);
      }
      else
      {
        if ( !*((_WORD *)DeviceExtension + 2268) )
        {
          goto LABEL_98;
        }
        v29 = ((__int64 (__fastcall *)(struct _DEVICE_OBJECT *, _QWORD))DeviceExtension[576])(a1, v14);
      }
LABEL_31:
      v23 = v29;
      if ( v29 >= 0 )
      {
        return (unsigned int)v23;
      }
      goto LABEL_32;
    case 1:
      v14 = 1;
      goto LABEL_29;
    case 2:
      v14 = 2;
      goto LABEL_29;
    case 3:
      v14 = 3;
      goto LABEL_29;
    case 4:
      goto LABEL_29;
  }
  WdLogSingleEntry1(3LL, v28);
  LODWORD(v23) = -1073741637;
  return (unsigned int)v23;
}
