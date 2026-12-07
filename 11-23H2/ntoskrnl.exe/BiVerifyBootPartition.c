/*
 * XREFs of BiVerifyBootPartition
 * Callers:
 *     BiConvertBootEnvironmentDeviceToNt
 *     BiGetNtPartitionPath
 * Callees:
 *     BiConvertBootEnvironmentDeviceToNt
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_1941672250__private_IsEnabledDeviceUsage
 *     Feature_3335229752__private_IsEnabledDeviceUsage
 *     memmove
 *     RtlUIntAdd
 */

__int64 __fastcall BiVerifyBootPartition(_DWORD *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, _QWORD *a5, UINT *a6)
{
  int v6; // eax
  _QWORD *v7; // r15
  _DWORD *v8; // rbx
  _DWORD *v9; // r13
  UINT v10; // r12d
  char *v11; // r14
  _DWORD *v12; // rsi
  __int64 v13; // rax
  bool v14; // zf
  UINT v15; // eax
  int v16; // ebx
  _DWORD *v17; // rdi
  int IsEnabledDeviceUsage; // eax
  int v19; // r10d
  UINT v20; // r9d
  bool v21; // cf
  __int64 v22; // rax
  char *v23; // r15
  __int64 v24; // rax
  __int64 v25; // rbx
  size_t v26; // rbx
  unsigned int v27; // edi
  char *Pool2; // rax
  unsigned __int64 v29; // rdx
  UINT puResult; // [rsp+30h] [rbp-28h] BYREF
  UINT v32; // [rsp+34h] [rbp-24h] BYREF
  unsigned int v33; // [rsp+38h] [rbp-20h] BYREF
  _DWORD *v34; // [rsp+40h] [rbp-18h]
  PVOID P; // [rsp+48h] [rbp-10h] BYREF
  UINT v36; // [rsp+A0h] [rbp+48h] BYREF
  _QWORD *v37; // [rsp+A8h] [rbp+50h]
  _QWORD *v38; // [rsp+B0h] [rbp+58h]
  _QWORD *v39; // [rsp+B8h] [rbp+60h]

  v39 = a4;
  v38 = a3;
  v37 = a2;
  v6 = *a1;
  v33 = 0;
  v7 = a4;
  v32 = 0;
  v8 = a1;
  puResult = 0;
  v9 = 0LL;
  v36 = 0;
  v10 = 0;
  P = 0LL;
  v11 = 0LL;
  v34 = 0LL;
  switch ( v6 )
  {
    case 2:
      v34 = a1 + 4;
      v12 = a1 + 8;
      LODWORD(a1) = 32;
      goto LABEL_19;
    case 6:
      v9 = a1 + 4;
LABEL_5:
      v12 = v9 + 4;
      LODWORD(a1) = 32;
LABEL_18:
      v34 = 0LL;
      goto LABEL_19;
    case 10:
      v13 = (unsigned int)a1[9];
      if ( *(_DWORD *)((char *)a1 + v13 + 16) == 6 )
      {
        v9 = (_DWORD *)((char *)a1 + v13 + 32);
        goto LABEL_5;
      }
      return (unsigned int)-1073741811;
  }
  if ( v6 != 8 || !a1[6] )
  {
    return (unsigned int)-1073741811;
  }
  v14 = (unsigned int)Feature_1941672250__private_IsEnabledDeviceUsage() == 0;
  v15 = v8[6];
  if ( v14 )
  {
    LODWORD(a1) = v15 + 16;
    v12 = (_DWORD *)((char *)v8 + v15 + 16);
    goto LABEL_18;
  }
  if ( RtlUIntAdd(0x10u, v15, &puResult) < 0 || RtlUIntAdd(puResult, 4u, &v32) < 0 || v8[2] < v32 )
  {
    goto LABEL_13;
  }
  v12 = (_DWORD *)((char *)a1 + (_QWORD)v8);
LABEL_19:
  if ( !*v12 )
  {
    goto LABEL_42;
  }
  if ( *v12 != 6 )
  {
    goto LABEL_13;
  }
  v10 = (_DWORD)a1 + 24;
  v17 = (_DWORD *)((char *)v8 + (unsigned int)((_DWORD)a1 + 24));
  IsEnabledDeviceUsage = Feature_3335229752__private_IsEnabledDeviceUsage();
  v19 = 0;
  if ( IsEnabledDeviceUsage )
  {
    if ( RtlUIntAdd(v10, 0x24u, &v36) < 0 || v8[2] < v36 || RtlUIntAdd(v17[2], v10, &v36) < 0 )
    {
      goto LABEL_13;
    }
    v21 = v20 < v36;
  }
  else
  {
    v29 = (unsigned int)v8[2];
    if ( v29 < (unsigned __int64)(v10 + 20) + 16 )
    {
      goto LABEL_13;
    }
    v21 = (unsigned int)v29 < v10 + v17[2];
  }
  if ( !v21 && *v17 == v19 && v17[4] == 5 )
  {
    v16 = BiConvertBootEnvironmentDeviceToNt((_DWORD)v17, 0, 0, (unsigned int)&P, (__int64)&v33);
    if ( v16 < 0 )
    {
      goto LABEL_52;
    }
    if ( v33 >= 0x2E && *(_DWORD *)P == 3 )
    {
      v22 = *((unsigned int *)P + 5);
      if ( *(_DWORD *)((char *)P + v22) == 2 )
      {
        v23 = (char *)P + v22;
        v24 = -1LL;
        v25 = -1LL;
        do
        {
          ++v25;
        }
        while ( *(_WORD *)&v23[2 * v25 + 20] );
        v26 = (unsigned int)(2 * v25);
        do
        {
          ++v24;
        }
        while ( *((_WORD *)P + v24 + 12) );
        v27 = 2 * v24 + 2;
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v27 + (unsigned int)v26, 'KDCB');
        v11 = Pool2;
        if ( !Pool2 )
        {
          v16 = -1073741801;
          goto LABEL_52;
        }
        memmove(Pool2, v23 + 20, v26);
        memmove(&v11[v26], (char *)P + 24, v27);
        v7 = v39;
LABEL_42:
        v16 = 0;
        if ( v37 )
        {
          *v37 = v9;
        }
        if ( v38 )
        {
          *v38 = v34;
        }
        if ( v7 )
        {
          *v7 = v12;
        }
        if ( a6 )
        {
          *a6 = v10;
        }
        if ( a5 )
        {
          *a5 = v11;
          v11 = 0LL;
        }
        goto LABEL_52;
      }
    }
  }
LABEL_13:
  v16 = -1073741811;
LABEL_52:
  if ( P )
  {
    ExFreePoolWithTag(P, 'KDCB');
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'KDCB');
  }
  return (unsigned int)v16;
}
