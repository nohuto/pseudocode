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
  __int64 v13; // rbp
  char *Pool2; // rax
  char *v15; // rdx
  _QWORD *v16; // rcx
  char *v17; // rcx
  int v18; // r12d
  unsigned __int64 v19; // rbp
  char *v20; // r15
  char *v21; // rsi
  __int64 result; // rax
  int v23; // edi
  unsigned int v25; // r14d
  PVOID *v26; // rax
  PVOID v27; // rax
  int v28; // eax
  int v29; // r14d
  __int64 v30; // rax
  char *v31; // rcx
  unsigned int v32; // r14d
  char v33; // [rsp+30h] [rbp-108h]
  __int64 v35; // [rsp+34h] [rbp-104h] BYREF
  char *v36; // [rsp+40h] [rbp-F8h]
  unsigned int v37; // [rsp+48h] [rbp-F0h]
  char *v38; // [rsp+50h] [rbp-E8h]
  PVOID *v39; // [rsp+58h] [rbp-E0h]
  PVOID *v40; // [rsp+60h] [rbp-D8h]
  PVOID Object; // [rsp+68h] [rbp-D0h]
  __int64 v42; // [rsp+70h] [rbp-C8h]
  PVOID P; // [rsp+78h] [rbp-C0h]
  char *v44; // [rsp+80h] [rbp-B8h]
  IRP *v45; // [rsp+88h] [rbp-B0h]
  _DWORD *v46; // [rsp+90h] [rbp-A8h]
  __int64 v47; // [rsp+98h] [rbp-A0h]
  _BYTE v48[80]; // [rsp+A0h] [rbp-98h] BYREF

  v8 = a5;
  v10 = a8;
  LODWORD(v11) = a1;
  v40 = a2;
  v45 = a3;
  v46 = a5;
  v47 = (__int64)a8;
  memset(v48, 0, 0x48uLL);
  v12 = 0;
  v35 = 0LL;
  Object = 0LL;
  Feature_2528534843__private_IsEnabledDeviceUsage();
  v37 = 0;
  if ( a2 )
  {
    v15 = 0LL;
    P = 0LL;
LABEL_9:
    v33 = 0;
    v17 = (char *)a5;
    v36 = (char *)a5;
    v18 = 0;
    v19 = 0LL;
    v20 = 0LL;
    v21 = (char *)a5;
    if ( !(_DWORD)v11 )
    {
      goto LABEL_28;
    }
    goto LABEL_10;
  }
  v11 = *(unsigned int *)a7;
  v13 = v11;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 8 * v11, 'pimW');
  P = Pool2;
  v15 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  if ( !(_DWORD)v11 )
  {
    goto LABEL_9;
  }
  v16 = Pool2;
  do
  {
    *v16 = *(_QWORD *)((char *)v16 + a7 - Pool2 + 8);
    ++v16;
    --v13;
  }
  while ( v13 );
  v17 = (char *)a5;
  v33 = 0;
  v36 = (char *)a5;
  v18 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v21 = (char *)a5;
LABEL_10:
  v23 = 0;
  v44 = (char *)(v15 - (char *)v40);
  v39 = v40;
  v42 = (unsigned int)v11;
  do
  {
    if ( v21 == v48 || a6 < 0x48 )
    {
      v21 = v48;
      v25 = 72;
      v20 = 0LL;
    }
    else
    {
      v21 = v17;
      v25 = a6;
    }
    memset(v21, 0, 0x48uLL);
    v26 = v39;
    *((_DWORD *)v21 + 11) = 1;
    *(_DWORD *)v21 = 48;
    if ( v40 )
    {
      v27 = *v26;
      Object = v27;
    }
    else
    {
      *((_QWORD *)v21 + 2) = *(PVOID *)((char *)v26 + (_QWORD)v44);
      v27 = Object;
    }
    if ( (int)WmipQueryAllData(v27, v45, a4, (__int64)v21, v25, &v35) < 0 )
    {
      goto LABEL_25;
    }
    v28 = *((_DWORD *)v21 + 11);
    if ( (v28 & 0x100) != 0 )
    {
      goto LABEL_25;
    }
    ++HIDWORD(v35);
    if ( (v28 & 0x20) != 0 )
    {
      v18 += (*((_DWORD *)v21 + 12) + 7) & 0xFFFFFFF8;
      if ( (unsigned int)Feature_2528534843__private_IsEnabledDeviceUsage() )
      {
        v19 += (*((_DWORD *)v21 + 12) + 7) & 0xFFFFFFF8;
      }
      v21 = v48;
LABEL_24:
      v33 = 1;
LABEL_25:
      v17 = v36;
      goto LABEL_26;
    }
    if ( v21 == v48 )
    {
      v29 = v35 + 7;
      v18 += (v35 + 7) & 0xFFFFFFF8;
      if ( (unsigned int)Feature_2528534843__private_IsEnabledDeviceUsage() )
      {
        v19 += v29 & 0xFFFFFFF8;
      }
      goto LABEL_24;
    }
    if ( v20 )
    {
      *((_DWORD *)v20 + 3) = v23;
    }
    v30 = *((unsigned int *)v21 + 3);
    v31 = v21;
    v38 = v21;
    if ( (_DWORD)v30 )
    {
      do
      {
        v31 += v30;
        v30 = *((unsigned int *)v31 + 3);
      }
      while ( (_DWORD)v30 );
      v38 = v31;
    }
    v32 = (v35 + 7) & 0xFFFFFFF8;
    v18 += v32;
    if ( (unsigned int)Feature_2528534843__private_IsEnabledDeviceUsage() )
    {
      v19 += v32;
    }
    v17 = &v36[v32];
    v20 = v38;
    v23 = (_DWORD)v17 - (_DWORD)v38;
    v36 = v17;
    a6 = v32 < a6 ? a6 - v32 : 0;
LABEL_26:
    ++v39;
    --v42;
  }
  while ( v42 );
  v8 = v46;
  v10 = (_DWORD *)v47;
LABEL_28:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( !HIDWORD(v35) )
  {
    return 3221226133LL;
  }
  if ( (unsigned int)Feature_2528534843__private_IsEnabledDeviceUsage() )
  {
    if ( v19 <= 0xFFFFFFFF )
    {
      if ( v33 )
      {
        v12 = 56;
        v8[11] = 32;
        *v8 = 56;
        v8[12] = v19;
      }
      else
      {
        v12 = v19;
      }
    }
    else
    {
      v37 = -1073741675;
    }
  }
  else if ( v33 )
  {
    v12 = 56;
    v8[11] = 32;
    *v8 = 56;
    v8[12] = v18;
  }
  else
  {
    v12 = v18;
  }
  result = v37;
  *v10 = v12;
  return result;
}
