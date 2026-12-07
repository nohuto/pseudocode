/*
 * XREFs of WmipQueryAllDataMultiple
 * Callers:
 *     IoWMIQueryAllDataMultiple
 *     WmipIoControl
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_2528534843__private_IsEnabledDeviceUsage
 *     memset
 *     WmipQueryAllData
 */

__int64 __fastcall WmipQueryAllDataMultiple(
        int a1,
        PVOID *a2,
        IRP *a3,
        KPROCESSOR_MODE a4,
        _DWORD *a5,
        unsigned int a6,
        char *a7,
        _DWORD *a8)
{
  _DWORD *v8; // rdi
  _DWORD *v10; // r13
  __int64 v11; // r14
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // rbp
  char *Pool2; // rax
  char *v19; // rdx
  _QWORD *v20; // rcx
  char *v21; // rcx
  int v22; // r12d
  unsigned __int64 v23; // rbp
  char *v24; // r15
  char *v25; // rsi
  __int64 result; // rax
  int v27; // edi
  unsigned int v29; // r14d
  PVOID *v30; // rax
  PVOID v31; // rax
  __int64 v32; // rcx
  int v33; // eax
  PVOID v34; // rcx
  int v35; // r14d
  __int64 v36; // rax
  char *v37; // rcx
  unsigned int v38; // r14d
  char v39; // [rsp+30h] [rbp-108h]
  __int64 v41; // [rsp+34h] [rbp-104h] BYREF
  char *v42; // [rsp+40h] [rbp-F8h]
  unsigned int v43; // [rsp+48h] [rbp-F0h]
  char *v44; // [rsp+50h] [rbp-E8h]
  PVOID *v45; // [rsp+58h] [rbp-E0h]
  PVOID *v46; // [rsp+60h] [rbp-D8h]
  PVOID Object; // [rsp+68h] [rbp-D0h]
  __int64 v48; // [rsp+70h] [rbp-C8h]
  PVOID P; // [rsp+78h] [rbp-C0h]
  char *v50; // [rsp+80h] [rbp-B8h]
  IRP *v51; // [rsp+88h] [rbp-B0h]
  _DWORD *v52; // [rsp+90h] [rbp-A8h]
  __int64 v53; // [rsp+98h] [rbp-A0h]
  _BYTE v54[80]; // [rsp+A0h] [rbp-98h] BYREF

  v8 = a5;
  v10 = a8;
  LODWORD(v11) = a1;
  v46 = a2;
  v51 = a3;
  v52 = a5;
  v53 = (__int64)a8;
  memset(v54, 0, 0x48uLL);
  v12 = 0;
  v41 = 0LL;
  Object = 0LL;
  Feature_2528534843__private_IsEnabledDeviceUsage(v14, v13, v15);
  v43 = 0;
  if ( a2 )
  {
    v19 = 0LL;
    P = 0LL;
LABEL_9:
    v39 = 0;
    v21 = (char *)a5;
    v42 = (char *)a5;
    v22 = 0;
    v23 = 0LL;
    v24 = 0LL;
    v25 = (char *)a5;
    if ( !(_DWORD)v11 )
    {
      goto LABEL_28;
    }
    goto LABEL_10;
  }
  v11 = *(unsigned int *)a7;
  v17 = v11;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 8 * v11, 'pimW');
  P = Pool2;
  v19 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  if ( !(_DWORD)v11 )
  {
    goto LABEL_9;
  }
  v20 = Pool2;
  do
  {
    *v20 = *(_QWORD *)((char *)v20 + a7 - Pool2 + 8);
    ++v20;
    --v17;
  }
  while ( v17 );
  v21 = (char *)a5;
  v39 = 0;
  v42 = (char *)a5;
  v22 = 0;
  v23 = 0LL;
  v24 = 0LL;
  v25 = (char *)a5;
LABEL_10:
  v27 = 0;
  v50 = (char *)(v19 - (char *)v46);
  v45 = v46;
  v48 = (unsigned int)v11;
  do
  {
    if ( v25 == v54 || a6 < 0x48 )
    {
      v25 = v54;
      v29 = 72;
      v24 = 0LL;
    }
    else
    {
      v25 = v21;
      v29 = a6;
    }
    memset(v25, 0, 0x48uLL);
    v30 = v45;
    *((_DWORD *)v25 + 11) = 1;
    *(_DWORD *)v25 = 48;
    if ( v46 )
    {
      v31 = *v30;
      Object = v31;
    }
    else
    {
      *((_QWORD *)v25 + 2) = *(PVOID *)((char *)v30 + (_QWORD)v50);
      v31 = Object;
    }
    if ( (int)WmipQueryAllData(v31, v51, a4, (__int64)v25, v29, &v41) < 0 )
    {
      goto LABEL_25;
    }
    v33 = *((_DWORD *)v25 + 11);
    if ( (v33 & 0x100) != 0 )
    {
      goto LABEL_25;
    }
    ++HIDWORD(v41);
    if ( (v33 & 0x20) != 0 )
    {
      v22 += (*((_DWORD *)v25 + 12) + 7) & 0xFFFFFFF8;
      if ( (unsigned int)Feature_2528534843__private_IsEnabledDeviceUsage(v32, v19, v16) )
      {
        v23 += (*((_DWORD *)v25 + 12) + 7) & 0xFFFFFFF8;
      }
      v25 = v54;
LABEL_24:
      v39 = 1;
LABEL_25:
      v21 = v42;
      goto LABEL_26;
    }
    if ( v25 == v54 )
    {
      v35 = v41 + 7;
      v22 += (v41 + 7) & 0xFFFFFFF8;
      if ( (unsigned int)Feature_2528534843__private_IsEnabledDeviceUsage(4294967288LL, v19, v16) )
      {
        v23 += v35 & 0xFFFFFFF8;
      }
      goto LABEL_24;
    }
    if ( v24 )
    {
      *((_DWORD *)v24 + 3) = v27;
    }
    v36 = *((unsigned int *)v25 + 3);
    v37 = v25;
    v44 = v25;
    if ( (_DWORD)v36 )
    {
      do
      {
        v37 += v36;
        v36 = *((unsigned int *)v37 + 3);
      }
      while ( (_DWORD)v36 );
      v44 = v37;
    }
    v38 = (v41 + 7) & 0xFFFFFFF8;
    v22 += v38;
    if ( (unsigned int)Feature_2528534843__private_IsEnabledDeviceUsage(v37, v19, v16) )
    {
      v23 += v38;
    }
    v21 = &v42[v38];
    v24 = v44;
    v27 = (_DWORD)v21 - (_DWORD)v44;
    v42 = v21;
    a6 = v38 < a6 ? a6 - v38 : 0;
LABEL_26:
    ++v45;
    --v48;
  }
  while ( v48 );
  v8 = v52;
  v10 = (_DWORD *)v53;
LABEL_28:
  v34 = P;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( !HIDWORD(v41) )
  {
    return 3221226133LL;
  }
  if ( (unsigned int)Feature_2528534843__private_IsEnabledDeviceUsage(v34, v19, v16) )
  {
    if ( v23 <= 0xFFFFFFFF )
    {
      if ( v39 )
      {
        v12 = 56;
        v8[11] = 32;
        *v8 = 56;
        v8[12] = v23;
      }
      else
      {
        v12 = v23;
      }
    }
    else
    {
      v43 = -1073741675;
    }
  }
  else if ( v39 )
  {
    v12 = 56;
    v8[11] = 32;
    *v8 = 56;
    v8[12] = v22;
  }
  else
  {
    v12 = v22;
  }
  result = v43;
  *v10 = v12;
  return result;
}
