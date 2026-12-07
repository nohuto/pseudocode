/*
 * XREFs of BiConvertBootEnvironmentDeviceToNt
 * Callers:
 *     BiConvertBootEnvironmentDeviceToNt
 *     BiConvertRegistryDataToElement
 *     BiVerifyBootPartition
 * Callees:
 *     BiConvertBootEnvironmentDeviceToNt
 *     BiConvertBootEnvironmentDeviceToUnknown
 *     BiGetNtPartitionPath
 *     BiVerifyBootPartition
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_1456443706__private_IsEnabledDeviceUsage
 *     Feature_1541116219__private_IsEnabledDeviceUsage
 *     Feature_1875349816__private_IsEnabledDeviceUsage
 *     Feature_1941672250__private_IsEnabledDeviceUsage
 *     Feature_2343539001__private_IsEnabledDeviceUsage
 *     Feature_2880934202__private_IsEnabledDeviceUsage
 *     Feature_3081474363__private_IsEnabledDeviceUsage
 *     Feature_390041915__private_IsEnabledDeviceUsage
 *     Feature_4021784890__private_IsEnabledDeviceUsage
 *     memmove
 *     memset
 *     RtlUIntAdd
 *     strcpy_s
 *     wcscpy_s
 */

__int64 __fastcall BiConvertBootEnvironmentDeviceToNt(int *a1, int a2, char a3, _QWORD *a4, unsigned int *a5)
{
  int v6; // ecx
  _DWORD *v7; // rbx
  unsigned int v10; // r14d
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  char *v18; // rax
  int NtPartitionPath; // edi
  char *v20; // rax
  _DWORD *v21; // rax
  unsigned int v22; // eax
  unsigned int v23; // eax
  UINT v24; // edx
  _DWORD *v25; // rax
  int v26; // eax
  void *v27; // r12
  __int64 v29; // r15
  bool v30; // zf
  __int64 v31; // rax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // edi
  _WORD *v35; // rcx
  unsigned __int64 v36; // rdi
  __int64 v37; // rax
  unsigned int v38; // r13d
  PVOID v39; // rax
  unsigned __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // r12
  int IsEnabledDeviceUsage; // eax
  int v44; // r9d
  __int64 v45; // r9
  unsigned __int64 v46; // rdx
  _DWORD *v47; // rax
  const wchar_t *v48; // r8
  UINT v49; // r15d
  _DWORD *v50; // rax
  int v51; // eax
  void *v52; // r13
  __int64 v53; // r15
  _DWORD *v54; // rax
  int v55; // eax
  __int64 v56; // rax
  unsigned int v57; // r12d
  unsigned __int64 v58; // rcx
  __int64 v59; // r15
  void *v60; // r13
  __int64 v61; // r15
  unsigned int v62; // edx
  unsigned int v63; // eax
  _WORD *v64; // rcx
  UINT v65; // r15d
  int v66; // r9d
  unsigned int v67; // edi
  _DWORD *Pool2; // rax
  size_t Size; // [rsp+30h] [rbp-40h] BYREF
  UINT puResult; // [rsp+38h] [rbp-38h] BYREF
  PVOID P; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v72; // [rsp+48h] [rbp-28h]
  UINT v73; // [rsp+4Ch] [rbp-24h] BYREF
  void *Src; // [rsp+50h] [rbp-20h] BYREF
  PVOID v75; // [rsp+58h] [rbp-18h]
  _DWORD *v76; // [rsp+60h] [rbp-10h] BYREF
  char v77; // [rsp+B0h] [rbp+40h]

  Size = 0LL;
  v6 = *a1;
  v7 = 0LL;
  v76 = 0LL;
  puResult = 0;
  v73 = 0;
  v10 = 0;
  v75 = 0LL;
  Src = 0LL;
  P = 0LL;
  v77 = 0;
  v72 = 0;
  if ( !v6 )
  {
    if ( (unsigned int)Feature_2880934202__private_IsEnabledDeviceUsage() && (unsigned int)a1[2] < 0x14 )
    {
      goto LABEL_31;
    }
    v55 = a1[4];
    if ( v55 == 3 )
    {
      if ( (unsigned int)Feature_2880934202__private_IsEnabledDeviceUsage() && (unsigned int)a1[2] < 0x38 )
      {
        goto LABEL_31;
      }
      v56 = 9LL;
      v57 = 52;
    }
    else
    {
      if ( v55 != 5 || (unsigned int)Feature_2880934202__private_IsEnabledDeviceUsage() && (unsigned int)a1[2] < 0x24 )
      {
        goto LABEL_31;
      }
      v56 = 4LL;
      v57 = 32;
    }
    v58 = (unsigned int)a1[2];
    v59 = (__int64)&a1[v56 + 4];
    if ( v58 < (unsigned __int64)v57 + 12 || *(_DWORD *)(v59 + 8) > (unsigned int)v58 - v57 )
    {
LABEL_29:
      if ( v7 )
      {
        ExFreePoolWithTag(v7, 'KDCB');
      }
      goto LABEL_31;
    }
    NtPartitionPath = BiConvertBootEnvironmentDeviceToNt(v59, a2, 0, (unsigned int)&P, (__int64)&Size);
    if ( NtPartitionPath < 0 )
    {
      goto LABEL_28;
    }
    if ( *(_DWORD *)P == 3 )
    {
      goto LABEL_31;
    }
    v60 = (void *)(v59 + *(unsigned int *)(v59 + 8));
    v75 = v60;
    if ( (unsigned int)Feature_390041915__private_IsEnabledDeviceUsage() )
    {
      v62 = (a1[2] - *(_DWORD *)(v59 + 8) - v57) >> 1;
      v63 = 0;
      if ( v62 )
      {
        v64 = v60;
        do
        {
          if ( !*v64 )
          {
            break;
          }
          ++v63;
          ++v64;
        }
        while ( v63 < v62 );
      }
      if ( v63 == v62 )
      {
        goto LABEL_31;
      }
      LODWORD(v61) = v63;
    }
    else
    {
      v61 = -1LL;
      do
      {
        ++v61;
      }
      while ( *((_WORD *)v60 + v61) );
    }
    v65 = 2 * v61 + 2;
    NtPartitionPath = RtlUIntAdd(0x20u, v65, &puResult);
    if ( NtPartitionPath < 0 )
    {
      goto LABEL_28;
    }
    NtPartitionPath = RtlUIntAdd(puResult, Size, &puResult);
    if ( NtPartitionPath < 0 )
    {
      goto LABEL_28;
    }
    v67 = (v65 + 31) & 0xFFFFFFF8;
    v10 = v66 + v67;
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v66 + v67, 'KDCB');
    v7 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_11;
    }
    memset(Pool2, 0, v10);
    memmove(v7 + 6, v60, v65);
    v7[5] = v67;
    memmove((char *)v7 + v67, P, (unsigned int)Size);
    *v7 = 4 - (a1[4] != 3);
    goto LABEL_119;
  }
  v11 = v6 - 2;
  if ( !v11 )
  {
    goto LABEL_98;
  }
  v12 = v11 - 3;
  if ( !v12 )
  {
    v10 = 20;
    v7 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x14uLL, 'KDCB');
    if ( !v7 )
    {
      goto LABEL_11;
    }
    *(_OWORD *)v7 = 0LL;
    v7[4] = 0;
    *v7 = 1;
    goto LABEL_13;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
LABEL_98:
    NtPartitionPath = BiVerifyBootPartition(a1, 0LL, 0LL, 0LL, 0LL, &v73);
    if ( NtPartitionPath < 0 )
    {
      goto LABEL_28;
    }
    v49 = v73;
    if ( (a3 & 0x20) != 0 && v73 )
    {
      NtPartitionPath = -1073741823;
LABEL_104:
      if ( v49 )
      {
        NtPartitionPath = BiConvertBootEnvironmentDeviceToNt(
                            (unsigned int)a1 + v49,
                            a2,
                            0,
                            (unsigned int)&P,
                            (__int64)&Size);
        if ( NtPartitionPath < 0 )
        {
          goto LABEL_28;
        }
        v10 = Size + 34;
        HIDWORD(Size) = Size + 34;
        v50 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)(Size + 34), 'KDCB');
        v76 = v50;
        v7 = v50;
        if ( !v50 )
        {
          goto LABEL_11;
        }
        memset(v50, 0, v10);
        *v7 = 8;
        v51 = 301989890;
        v7[5] = 0;
        if ( a2 )
        {
          if ( a2 == 553648129 )
          {
            v51 = 570425346;
          }
          else if ( a2 == 285212739 )
          {
            v51 = 301989956;
          }
        }
        v7[7] = v51;
        v7[6] = 34;
        memmove((char *)v7 + 34, P, (unsigned int)Size);
      }
      if ( NtPartitionPath >= 0 )
      {
        goto LABEL_33;
      }
LABEL_28:
      if ( NtPartitionPath == -1073741670 )
      {
        goto LABEL_32;
      }
      goto LABEL_29;
    }
    NtPartitionPath = BiGetNtPartitionPath(a1, (wchar_t **)&Src);
    if ( NtPartitionPath < 0 )
    {
      v75 = Src;
      goto LABEL_104;
    }
    v52 = Src;
    v53 = -1LL;
    v75 = Src;
    v77 = 1;
    do
    {
      ++v53;
    }
    while ( *((_WORD *)Src + v53) );
    v10 = 2 * v53 + 22;
    v54 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v10, 'KDCB');
    v7 = v54;
    if ( !v54 )
    {
      goto LABEL_11;
    }
    memset(v54, 0, v10);
    *v7 = 2;
    memmove(v7 + 5, v52, (unsigned int)(2 * v53 + 2));
LABEL_119:
    NtPartitionPath = 0;
    goto LABEL_33;
  }
  v14 = v13 - 1;
  if ( v14 )
  {
    v15 = v14 - 1;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          if ( v17 == 1 )
          {
            v10 = 40;
            v18 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'KDCB');
            v7 = v18;
            if ( !v18 )
            {
LABEL_11:
              NtPartitionPath = -1073741670;
              goto LABEL_34;
            }
            *(_OWORD *)v18 = 0LL;
            *((_OWORD *)v18 + 1) = 0LL;
            *((_QWORD *)v18 + 4) = 0LL;
            *(_DWORD *)v18 = 11;
            *((_DWORD *)v18 + 5) = a1[4];
            *(_OWORD *)(v18 + 24) = *((_OWORD *)a1 + 2);
            goto LABEL_13;
          }
          goto LABEL_31;
        }
        if ( !(unsigned int)Feature_1875349816__private_IsEnabledDeviceUsage() || (unsigned int)a1[2] >= 0x24 )
        {
          v10 = 40;
          v20 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'KDCB');
          v7 = v20;
          if ( !v20 )
          {
            goto LABEL_11;
          }
          *(_OWORD *)v20 = 0LL;
          *((_OWORD *)v20 + 1) = 0LL;
          *((_QWORD *)v20 + 4) = 0LL;
          *(_DWORD *)v20 = 10;
          *(_OWORD *)(v20 + 20) = *((_OWORD *)a1 + 1);
          *((_DWORD *)v20 + 9) = a1[8];
          goto LABEL_13;
        }
LABEL_31:
        v26 = BiConvertBootEnvironmentDeviceToUnknown(a1, &v76, (_DWORD *)&Size + 1);
        v10 = HIDWORD(Size);
        NtPartitionPath = v26;
        v7 = v76;
LABEL_32:
        if ( NtPartitionPath < 0 )
        {
          goto LABEL_34;
        }
        goto LABEL_33;
      }
      if ( !(unsigned int)Feature_1541116219__private_IsEnabledDeviceUsage() )
      {
        v10 = a1[4] + 21;
        v21 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v10, 'KDCB');
        v7 = v21;
        if ( !v21 )
        {
          goto LABEL_11;
        }
        memset(v21, 0, v10);
        *v7 = 9;
        v22 = a1[4];
        goto LABEL_26;
      }
      v23 = a1[2];
      if ( v23 < 0x14 )
      {
        goto LABEL_31;
      }
      v24 = a1[4];
      if ( v24 > v23 - 20 )
      {
        goto LABEL_31;
      }
      NtPartitionPath = RtlUIntAdd(0x15u, v24, (UINT *)&Size + 1);
      if ( NtPartitionPath >= 0 )
      {
        v10 = HIDWORD(Size);
        v25 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, HIDWORD(Size), 'KDCB');
        v7 = v25;
        if ( !v25 )
        {
          goto LABEL_11;
        }
        memset(v25, 0, v10);
        v22 = v10 - 20;
        *v7 = 9;
LABEL_26:
        strcpy_s((char *)v7 + 20, v22, (const char *)a1 + 20);
        goto LABEL_13;
      }
      v10 = HIDWORD(Size);
      goto LABEL_28;
    }
    v29 = -1LL;
    v10 = 34;
    v30 = a1[4] == 1;
    HIDWORD(Size) = 34;
    if ( v30 )
    {
      if ( (unsigned int)Feature_4021784890__private_IsEnabledDeviceUsage() )
      {
        v32 = a1[2];
        if ( v32 <= 0x1C )
        {
          goto LABEL_31;
        }
        v72 = 0;
        v33 = (v32 - 28) >> 1;
        v34 = 0;
        if ( v33 )
        {
          v35 = a1 + 7;
          do
          {
            if ( !*v35 )
            {
              break;
            }
            ++v34;
            ++v35;
          }
          while ( v34 < v33 );
          v72 = v34;
        }
        if ( v34 == v33 )
        {
          goto LABEL_31;
        }
        LODWORD(v31) = v34;
      }
      else
      {
        v31 = -1LL;
        do
        {
          ++v31;
        }
        while ( *((_WORD *)a1 + v31 + 14) );
      }
      v10 = 2 * v31 + 34;
      HIDWORD(Size) = v10;
    }
    else if ( (unsigned int)Feature_2343539001__private_IsEnabledDeviceUsage() && a1[4] )
    {
      goto LABEL_31;
    }
    v36 = (unsigned int)a1[6];
    LODWORD(Size) = 0;
    if ( !(_DWORD)v36 )
    {
LABEL_82:
      v47 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v10, 'KDCB');
      v7 = v47;
      if ( !v47 )
      {
        goto LABEL_11;
      }
      memset(v47, 0, v10);
      *v7 = 8;
      if ( a1[4] )
      {
        v7[5] = 1;
        if ( (unsigned int)Feature_4021784890__private_IsEnabledDeviceUsage() )
        {
          memmove(v7 + 8, a1 + 7, 2LL * v72);
        }
        else
        {
          v48 = (const wchar_t *)(a1 + 7);
          do
          {
            ++v29;
          }
          while ( v48[v29] );
          wcscpy_s((wchar_t *)v7 + 16, v29 + 1, v48);
        }
      }
      else
      {
        v7[5] = 0;
        v7[7] = a1[5];
      }
      if ( P )
      {
        v7[6] = v36;
        memmove((char *)v7 + (unsigned int)v36, P, (unsigned int)Size);
      }
      goto LABEL_13;
    }
    if ( (unsigned int)Feature_1941672250__private_IsEnabledDeviceUsage()
      && (RtlUIntAdd(v36, 0xCu, &puResult) < 0 || a1[2] < puResult) )
    {
      goto LABEL_31;
    }
    if ( (a3 & 0x20) == 0 )
    {
      if ( (int)BiGetNtPartitionPath(a1, (wchar_t **)&Src) < 0 )
      {
        v75 = Src;
      }
      else
      {
        v27 = Src;
        v37 = -1LL;
        v75 = Src;
        v77 = 1;
        do
        {
          ++v37;
        }
        while ( *((_WORD *)Src + v37) );
        v38 = 2 * v37 + 2;
        LODWORD(Size) = 2 * v37 + 22;
        v39 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)Size, 'KDCB');
        P = v39;
        if ( !v39 )
        {
          NtPartitionPath = -1073741670;
          goto LABEL_38;
        }
        memset(v39, 0, (unsigned int)Size);
        *(_DWORD *)P = 2;
        memmove((char *)P + 20, v27, v38);
      }
    }
    if ( P )
    {
      goto LABEL_81;
    }
    if ( (unsigned int)Feature_1456443706__private_IsEnabledDeviceUsage() )
    {
      v41 = (unsigned int)a1[2];
      if ( (unsigned int)v41 < 0x14 )
      {
        goto LABEL_31;
      }
      v40 = v36;
      if ( v36 > v41 - 20 )
      {
        goto LABEL_31;
      }
    }
    else
    {
      v40 = v36;
    }
    v42 = (__int64)a1 + v40;
    if ( (unsigned int)Feature_1456443706__private_IsEnabledDeviceUsage()
      && *(_DWORD *)(v42 + 8) > (unsigned int)(a1[2] - v36) )
    {
      goto LABEL_31;
    }
    if ( (unsigned int)(a1[2] - v36) < 0x4C )
    {
      goto LABEL_31;
    }
    IsEnabledDeviceUsage = Feature_1456443706__private_IsEnabledDeviceUsage();
    v44 = 40;
    if ( IsEnabledDeviceUsage )
    {
      if ( RtlUIntAdd(v36, 0x28u, &puResult) < 0 )
      {
        goto LABEL_31;
      }
      v46 = (unsigned int)a1[2];
      if ( v46 < (unsigned __int64)(puResult + 8) + 4 )
      {
        goto LABEL_31;
      }
      v42 += v45;
      v44 = 0;
      if ( *(_DWORD *)(v42 + 8) > (unsigned int)v46 - puResult )
      {
        goto LABEL_31;
      }
    }
    NtPartitionPath = BiConvertBootEnvironmentDeviceToNt(v44 + (int)v42, a2, 0, (unsigned int)&P, (__int64)&Size);
    if ( NtPartitionPath >= 0 )
    {
LABEL_81:
      LODWORD(v36) = v10;
      v10 += Size;
      goto LABEL_82;
    }
    goto LABEL_28;
  }
  if ( (unsigned int)Feature_3081474363__private_IsEnabledDeviceUsage() && (unsigned int)a1[2] < 0x30 )
  {
    goto LABEL_31;
  }
  v10 = 36;
  v7 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x24uLL, 'KDCB');
  if ( !v7 )
  {
    goto LABEL_11;
  }
  *(_OWORD *)v7 = 0LL;
  *((_OWORD *)v7 + 1) = 0LL;
  v7[8] = 0;
  *v7 = 7;
  *(_OWORD *)(v7 + 5) = *((_OWORD *)a1 + 2);
LABEL_13:
  NtPartitionPath = 0;
LABEL_33:
  *a4 = v7;
  *a5 = v10;
LABEL_34:
  if ( P )
  {
    ExFreePoolWithTag(P, 'KDCB');
  }
  if ( v77 )
  {
    v27 = v75;
LABEL_38:
    ExFreePoolWithTag(v27, 'KDCB');
  }
  return (unsigned int)NtPartitionPath;
}
