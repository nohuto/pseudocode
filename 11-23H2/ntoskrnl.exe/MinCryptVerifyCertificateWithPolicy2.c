/*
 * XREFs of MinCryptVerifyCertificateWithPolicy2
 * Callers:
 *     MincrypK_ParseCertificateChainWithPolicy2
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     I_MincryptAddChainInfo
 *     I_MinCryptCheckEKU
 *     I_MinCryptCheckEKURequirements
 *     I_MinCryptFindIssuerCertificateByName
 *     I_MinCryptFindRootByKey
 *     I_MinCryptFindRootByName
 *     I_MinCryptGetCertificateEKUs
 *     I_MinCryptGetCertValidityPeriod
 *     I_MinCryptGetCommonName
 *     I_MinCryptIsCertificateHashRevokedV2
 *     memcmp
 *     MinCryptCheckCertsAndKeys
 *     MinCryptDecodeHashAlgorithmIdentifier
 *     MinCryptHashMemory
 *     MinCryptIsCertPresent
 *     MinCryptIsKeyPresent
 *     MincryptValidateBasicConstraints
 *     MinCryptVerifySignedHash2
 *     RtlUIntAdd
 */

__int64 __fastcall MinCryptVerifyCertificateWithPolicy2(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER *a5)
{
  __int64 v6; // rsi
  char *Pool2; // rax
  _DWORD *v8; // r13
  int CertificateEKUs; // ebx
  unsigned int v10; // r9d
  UINT v11; // ecx
  UINT v12; // edx
  int v13; // r9d
  char v14; // cl
  LARGE_INTEGER *v15; // rdi
  __int64 v16; // r15
  char *v17; // r12
  char *v18; // rbx
  __int64 v19; // rdx
  UINT v20; // eax
  UINT v21; // edx
  char *v22; // rdx
  UINT v23; // eax
  UINT v24; // edx
  UINT v25; // eax
  UINT v26; // edx
  unsigned int v27; // r10d
  int v28; // r11d
  __int64 v29; // rax
  __int64 v30; // r15
  unsigned int v31; // eax
  BOOL v32; // ecx
  char v33; // al
  char v34; // r15
  _OWORD *v35; // r15
  __int64 *RootByKey; // rax
  int v37; // r9d
  int v38; // ebx
  unsigned int v39; // r8d
  unsigned int v40; // r8d
  UINT v41; // edx
  __int64 v42; // r12
  unsigned int v43; // r8d
  UINT v44; // eax
  UINT v45; // edx
  __int64 *RootByName; // rax
  unsigned int v47; // r8d
  UINT v48; // edx
  __int64 IssuerCertificateByName; // rax
  int v51; // [rsp+40h] [rbp-E8h]
  int v52; // [rsp+60h] [rbp-C8h]
  int v53; // [rsp+64h] [rbp-C4h] BYREF
  unsigned int v54; // [rsp+68h] [rbp-C0h]
  UINT uAugend; // [rsp+6Ch] [rbp-BCh] BYREF
  char v56; // [rsp+70h] [rbp-B8h]
  char v57; // [rsp+71h] [rbp-B7h]
  int v58; // [rsp+74h] [rbp-B4h]
  unsigned int v59; // [rsp+78h] [rbp-B0h] BYREF
  unsigned int v60; // [rsp+7Ch] [rbp-ACh] BYREF
  unsigned int v61; // [rsp+80h] [rbp-A8h]
  int v62; // [rsp+84h] [rbp-A4h]
  int v63; // [rsp+88h] [rbp-A0h]
  int v64; // [rsp+8Ch] [rbp-9Ch]
  const void **v65; // [rsp+90h] [rbp-98h]
  unsigned int v66; // [rsp+98h] [rbp-90h] BYREF
  __int64 v67; // [rsp+A0h] [rbp-88h]
  LARGE_INTEGER v68; // [rsp+A8h] [rbp-80h] BYREF
  LARGE_INTEGER v69; // [rsp+B0h] [rbp-78h] BYREF
  _DWORD *v70; // [rsp+B8h] [rbp-70h]
  __int64 v71; // [rsp+C0h] [rbp-68h]
  char *v72; // [rsp+C8h] [rbp-60h]
  unsigned int v73; // [rsp+D0h] [rbp-58h]
  __int64 v74; // [rsp+D8h] [rbp-50h] BYREF
  char *v75; // [rsp+E0h] [rbp-48h]
  char *v76; // [rsp+E8h] [rbp-40h]
  __int64 v77; // [rsp+F0h] [rbp-38h]
  __int64 v78; // [rsp+F8h] [rbp-30h]
  char v82; // [rsp+158h] [rbp+30h]
  __int32 v83; // [rsp+158h] [rbp+30h]

  v6 = a1;
  v78 = 0LL;
  v64 = 0;
  v59 = 50;
  v62 = 0;
  v60 = 0;
  v53 = 0;
  v54 = 0;
  uAugend = 0;
  v61 = 0;
  v67 = 0LL;
  v63 = 0;
  v74 = 0LL;
  v58 = 0;
  v72 = 0LL;
  v65 = 0LL;
  v68.QuadPart = 0LL;
  v69.QuadPart = 0LL;
  v56 = 0;
  v71 = 0x7FFFFFFFFFFFFFFFLL;
  v77 = a1;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0xBA0uLL, 'rcIC');
  v8 = Pool2;
  v70 = Pool2;
  if ( Pool2 )
  {
    v65 = (const void **)(Pool2 + 800);
    v75 = Pool2 + 976;
    v72 = Pool2 + 1776;
    CertificateEKUs = I_MinCryptGetCertificateEKUs((_DWORD *)(v6 + 224), &v59, (__int64)Pool2);
    v52 = CertificateEKUs;
    if ( CertificateEKUs < 0 )
    {
      goto LABEL_104;
    }
    v10 = 0;
    v73 = 0;
    while ( v10 < v59 )
    {
      v11 = v8[4 * v10];
      v12 = (v11 + 3) & 0xFFFFFFFC;
      if ( v12 < v11 )
      {
        CertificateEKUs = -1073741675;
        goto LABEL_104;
      }
      CertificateEKUs = RtlUIntAdd(uAugend, v12, &uAugend);
      if ( CertificateEKUs < 0 )
      {
        goto LABEL_104;
      }
      CertificateEKUs = RtlUIntAdd(uAugend, 0x10u, &uAugend);
      v52 = CertificateEKUs;
      if ( CertificateEKUs < 0 )
      {
        goto LABEL_104;
      }
      v10 = v13 + 1;
      v73 = v10;
    }
    if ( a4 && (*(_DWORD *)(a4 + 4) & 1) == 0 && !I_MinCryptCheckEKURequirements(v59, (__int64)v8, a4) )
    {
      v53 |= 0x80000u;
      CertificateEKUs = -1073740760;
      goto LABEL_104;
    }
    I_MinCryptGetCertValidityPeriod(v6, &v68, &v69);
    v82 = I_MinCryptCheckEKU((const void **)&qword_140A7ABD0, v59, (__int64)v8);
    if ( v82 && g_FlightSignedNotBefore > 0 && v68.QuadPart < g_FlightSignedNotBefore )
    {
      v53 |= 0x600000u;
      CertificateEKUs = -1073740283;
      goto LABEL_104;
    }
    if ( !g_IgnoreLifetimeSigningEKU && I_MinCryptCheckEKU((const void **)&qword_140A7AC10, v59, (__int64)v8) )
    {
      v14 = 0;
      v57 = 0;
      if ( !v82 && *(__int64 *)&SharedUserData.SystemTime.LowPart < v68.QuadPart
        || *(__int64 *)&SharedUserData.SystemTime.LowPart > v69.QuadPart )
      {
        v14 = 1;
        v57 = 1;
      }
      if ( v14 )
      {
        v53 |= 0x400000u;
        CertificateEKUs = -1073740283;
        v8 = v70;
        goto LABEL_104;
      }
      CertificateEKUs = v52;
      v6 = v77;
      v8 = v70;
    }
    v15 = a5;
    while ( 1 )
    {
      if ( v62 )
      {
        goto LABEL_105;
      }
      v16 = 120LL * v61;
      v17 = v72;
      v18 = &v72[v16 + 8];
      v76 = v18;
      v83 = MinCryptDecodeHashAlgorithmIdentifier(v6 + 48);
      CertificateEKUs = MinCryptHashMemory(v83, v19, v6 + 32, v18, (int *)&v60);
      if ( CertificateEKUs < 0 )
      {
        goto LABEL_31;
      }
      *(_DWORD *)&v17[v16] = v83;
      *(_DWORD *)&v17[v16 + 4] = v60;
      *(_OWORD *)&v17[v16 + 104] = *(_OWORD *)(v6 + 16);
      v20 = *(_DWORD *)(v6 + 16);
      v21 = (v20 + 3) & 0xFFFFFFFC;
      if ( v21 < v20 )
      {
LABEL_34:
        CertificateEKUs = -1073741675;
        goto LABEL_105;
      }
      CertificateEKUs = RtlUIntAdd(uAugend, v21, &uAugend);
      if ( CertificateEKUs < 0 )
      {
        goto LABEL_105;
      }
      v22 = &v17[v16 + 72];
      *(_OWORD *)v22 = 0LL;
      *(_OWORD *)&v17[v16 + 88] = 0LL;
      if ( a5 )
      {
        if ( I_MinCryptGetCommonName(v6 + 160, (__int64)v22) )
        {
          v23 = *(unsigned __int16 *)&v17[v16 + 80];
          v24 = (v23 + 3) & 0xFFFFFFFC;
          if ( v24 < v23 )
          {
            goto LABEL_34;
          }
          CertificateEKUs = RtlUIntAdd(uAugend, v24, &uAugend);
          if ( CertificateEKUs < 0 )
          {
            goto LABEL_105;
          }
        }
        if ( I_MinCryptGetCommonName(v6 + 112, (__int64)&v17[v16 + 88]) )
        {
          v25 = *(unsigned __int16 *)&v17[v16 + 96];
          v26 = (v25 + 3) & 0xFFFFFFFC;
          if ( v26 < v25 )
          {
            goto LABEL_34;
          }
          CertificateEKUs = RtlUIntAdd(uAugend, v26, &uAugend);
          if ( CertificateEKUs < 0 )
          {
            goto LABEL_105;
          }
        }
      }
      ++v61;
      CertificateEKUs = RtlUIntAdd(uAugend, 0x78u, &uAugend);
      if ( CertificateEKUs < 0 )
      {
        goto LABEL_105;
      }
      if ( I_MinCryptIsCertificateHashRevokedV2(v28, &v17[v16 + 8], v27, &v74) )
      {
        v63 = 1;
        v53 |= 0x200000u;
        v29 = v71;
        if ( v74 < v71 )
        {
          v29 = v74;
        }
        v71 = v29;
      }
      if ( a4 && (*(_DWORD *)(a4 + 4) & 1) != 0 )
      {
        v66 = 50;
        v30 = (__int64)v75;
        CertificateEKUs = I_MinCryptGetCertificateEKUs((_DWORD *)(v6 + 224), &v66, (__int64)v75);
        if ( CertificateEKUs < 0 )
        {
          goto LABEL_105;
        }
        if ( !I_MinCryptCheckEKURequirements(v66, v30, a4) )
        {
          v53 |= 0x80000u;
LABEL_53:
          CertificateEKUs = -1073740760;
          goto LABEL_105;
        }
      }
      v31 = *(_DWORD *)(v6 + 112);
      if ( v31 == *(_DWORD *)(v6 + 160) )
      {
        v32 = memcmp(*(const void **)(v6 + 120), *(const void **)(v6 + 168), v31) == 0;
        v33 = v56;
        if ( v32 )
        {
          v33 = 1;
        }
        v56 = v33;
      }
      v34 = v56;
      CertificateEKUs = MincryptValidateBasicConstraints((_DWORD *)(v6 + 224), v64, v56, &v53);
      if ( CertificateEKUs < 0 )
      {
        goto LABEL_105;
      }
      if ( v34 )
      {
        break;
      }
      if ( a5 )
      {
        v43 = v54;
        *(_OWORD *)&v65[2 * v54] = *(_OWORD *)(v6 + 176);
        v40 = v43 + 1;
        v54 = v40;
        v44 = *(_DWORD *)(v6 + 176);
        v45 = (v44 + 3) & 0xFFFFFFFC;
        if ( v45 < v44 )
        {
          CertificateEKUs = -1073741675;
          goto LABEL_106;
        }
        CertificateEKUs = RtlUIntAdd(uAugend, v45, &uAugend);
        if ( CertificateEKUs < 0 )
        {
          goto LABEL_105;
        }
        CertificateEKUs = RtlUIntAdd(uAugend, 0x10u, &uAugend);
        if ( CertificateEKUs < 0 )
        {
          goto LABEL_105;
        }
      }
      RootByName = I_MinCryptFindRootByName((const void **)(v6 + 112), a4);
      if ( RootByName )
      {
        v35 = RootByName + 2;
        v53 |= *((_DWORD *)RootByName + 8);
        v58 = *((_DWORD *)RootByName + 9);
        v62 = 1;
        if ( a5 )
        {
          v47 = v54;
          *(_OWORD *)&v65[2 * v54] = *v35;
          v40 = v47 + 1;
          v54 = v40;
          v48 = (*(_DWORD *)v35 + 3) & 0xFFFFFFFC;
          if ( v48 < *(_DWORD *)v35 )
          {
LABEL_70:
            CertificateEKUs = -1073741675;
            goto LABEL_106;
          }
          CertificateEKUs = RtlUIntAdd(uAugend, v48, &uAugend);
          if ( CertificateEKUs < 0 )
          {
            goto LABEL_105;
          }
          CertificateEKUs = RtlUIntAdd(uAugend, 0x10u, &uAugend);
          if ( CertificateEKUs < 0 )
          {
            goto LABEL_105;
          }
        }
        goto LABEL_75;
      }
      IssuerCertificateByName = I_MinCryptFindIssuerCertificateByName(
                                  (unsigned int *)(v6 + 112),
                                  a2,
                                  a3,
                                  a4,
                                  (__int64)v75);
      v42 = IssuerCertificateByName;
      v67 = IssuerCertificateByName;
      if ( IssuerCertificateByName )
      {
        v42 = IssuerCertificateByName & -(__int64)((unsigned int)MinCryptDecodeHashAlgorithmIdentifier(IssuerCertificateByName + 48) != 0);
        v67 = v42;
      }
      if ( !v42 )
      {
        if ( a4 )
        {
          if ( (*(_DWORD *)(a4 + 4) & 0x20) != 0 )
          {
            CertificateEKUs = MinCryptCheckCertsAndKeys(
                                v83,
                                v76,
                                v60,
                                v6,
                                *(_QWORD *)(a4 + 120),
                                *(_DWORD *)(a4 + 112),
                                v51,
                                *(_DWORD *)(a4 + 96));
            if ( CertificateEKUs >= 0 )
            {
              v53 |= 0x4000u;
              goto LABEL_105;
            }
          }
        }
LABEL_79:
        v58 = 1;
        if ( a5 )
        {
          v53 |= 0x10u;
          CertificateEKUs = 0;
        }
        else
        {
          v53 |= 0x20000u;
          CertificateEKUs = -1073740760;
        }
        v40 = v54;
        goto LABEL_106;
      }
      v35 = (_OWORD *)(v42 + 176);
LABEL_76:
      CertificateEKUs = MinCryptVerifySignedHash2(v83, v76, v60, (unsigned __int8 **)(v6 + 64), (__int64)v35, a4);
      if ( CertificateEKUs < 0 )
      {
LABEL_31:
        v53 |= 0x40000u;
        goto LABEL_105;
      }
      if ( !v62 )
      {
        if ( (unsigned int)++v64 >= 0xA )
        {
          goto LABEL_79;
        }
        v6 = v42;
        v77 = v42;
      }
    }
    v35 = (_OWORD *)(v6 + 176);
    RootByKey = I_MinCryptFindRootByKey((const void **)(v6 + 176));
    if ( RootByKey )
    {
      v35 = RootByKey + 2;
      v37 = 1;
      v53 |= *((_DWORD *)RootByKey + 8) | 1;
      v58 = *((_DWORD *)RootByKey + 9);
    }
    else
    {
      if ( !a5 )
      {
        goto LABEL_53;
      }
      v37 = 1;
      v38 = v53 | 1;
      v53 |= 1u;
      v58 = 2;
      if ( a4 && (*(_DWORD *)(a4 + 4) & 0x20) != 0 )
      {
        if ( (unsigned int)MinCryptIsCertPresent((const void **)(v6 + 16), *(_QWORD *)(a4 + 120), *(_DWORD *)(a4 + 112))
          || (unsigned int)MinCryptIsKeyPresent(v6 + 176, *(_QWORD *)(a4 + 104), *(_DWORD *)(a4 + 96)) )
        {
          v53 = v38 | 0x4000;
        }
        v37 = 1;
      }
    }
    if ( a5 )
    {
      v39 = v54;
      *(_OWORD *)&v65[2 * v54] = *v35;
      v40 = v39 + 1;
      v54 = v40;
      v41 = (*(_DWORD *)v35 + 3) & 0xFFFFFFFC;
      if ( v41 < *(_DWORD *)v35 )
      {
        goto LABEL_70;
      }
      CertificateEKUs = RtlUIntAdd(uAugend, v41, &uAugend);
      if ( CertificateEKUs < 0 )
      {
        goto LABEL_105;
      }
      CertificateEKUs = RtlUIntAdd(uAugend, 0x10u, &uAugend);
      if ( CertificateEKUs < 0 )
      {
        goto LABEL_105;
      }
    }
    v62 = v37;
LABEL_75:
    v42 = v67;
    goto LABEL_76;
  }
  CertificateEKUs = -1073741801;
LABEL_104:
  v15 = a5;
LABEL_105:
  v40 = v54;
LABEL_106:
  if ( v15 )
  {
    v15->LowPart = 48;
    v15->HighPart = CertificateEKUs;
    v15[1].LowPart = v53;
    v15[2].QuadPart = 0LL;
    v15[4] = v68;
    v15[5] = v69;
    if ( v63 )
    {
      v15[3].QuadPart = v71;
    }
    if ( CertificateEKUs >= 0 )
    {
      CertificateEKUs = I_MincryptAddChainInfo((__int64)v15, uAugend, v59, v40, v61, v58, v8, v65, v72, 0LL);
    }
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'rcIC');
  }
  if ( CertificateEKUs >= 0 && v63 )
  {
    return (unsigned int)-1073740285;
  }
  return (unsigned int)CertificateEKUs;
}
