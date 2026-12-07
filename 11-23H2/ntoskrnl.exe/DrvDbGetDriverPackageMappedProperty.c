/*
 * XREFs of DrvDbGetDriverPackageMappedProperty
 * Callers:
 *     DrvDbDispatchDriverPackage
 *     DrvDbGetDriverPackageMappedProperty
 *     DrvDbGetDriverPackageMappedPropertyKeys
 *     DrvDbGetDriverPackageSignerScore
 * Callees:
 *     _PnpCtxRegEnumKeyWithCallback
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryValue
 *     DrvDbGetDriverPackageMappedProperty
 *     DrvDbGetDriverPackageSignerScore
 *     DrvDbGetObjectDatabaseNodeName
 *     DrvDbGetRegValueMappedProperty
 *     DrvDbOpenDriverPackageRegKey
 *     DrvDbOpenObjectRegKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlStringCchCopyExW
 *     wcsrchr
 *     ZwClose
 */

__int64 __fastcall DrvDbGetDriverPackageMappedProperty(
        __int64 *a1,
        const wchar_t *a2,
        HANDLE a3,
        __int64 a4,
        __int64 (**a5)[3],
        NTSTRSAFE_PWSTR pszDest,
        unsigned int a7,
        unsigned int *a8)
{
  __int64 (**v8)[3]; // r13
  unsigned int *v10; // r15
  unsigned int v11; // r8d
  __int64 *v12; // r10
  int v13; // ecx
  int DriverPackageMappedProperty; // ebx
  __int64 (**j)[3]; // r11
  __int64 *v18; // r9
  __int64 v19; // rdx
  HANDLE v20; // rcx
  __int64 (**v21)[3]; // rsi
  int RegValueMappedProperty; // eax
  __int64 v24; // rcx
  char *v25; // r14
  HANDLE v26; // rdx
  int v27; // eax
  NTSTRSAFE_PWSTR v28; // rcx
  unsigned int v29; // eax
  size_t v30; // r8
  char *v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rax
  int v34; // eax
  char v35; // dl
  NTSTRSAFE_PWSTR v36; // rax
  char v37; // al
  NTSTRSAFE_PWSTR v38; // r9
  int ObjectDatabaseNodeName; // eax
  __int64 v40; // rax
  int v41; // r8d
  int v42; // r8d
  int v43; // eax
  int v44; // eax
  NTSTRSAFE_PWSTR v45; // rcx
  __int64 v46; // rax
  wchar_t *Pool2; // rax
  int v48; // r8d
  int v49; // eax
  __int64 v50; // rcx
  int v51; // r8d
  int v52; // edx
  int v53; // r8d
  unsigned __int64 v54; // r9
  wchar_t *v55; // rdx
  unsigned __int64 i; // rcx
  __int64 v57; // r10
  int v58; // ecx
  unsigned int v59; // eax
  __int64 v60; // rax
  wchar_t *v61; // rax
  wchar_t *v62; // r9
  __int64 v63; // rdx
  unsigned int v64; // eax
  __int64 v65; // rax
  __int64 v66; // rax
  int v67; // eax
  bool v68; // zf
  __int64 v69; // rax
  __int64 v70; // r8
  unsigned int v71; // edx
  __int64 v72; // rax
  __int64 v73; // rdx
  NTSTRSAFE_PWSTR v74; // rcx
  unsigned int v75; // eax
  __int64 v76; // rax
  int v77; // eax
  __int64 v78; // rax
  int v79; // r8d
  wchar_t *v80; // rcx
  size_t *pcchRemaining; // [rsp+28h] [rbp-79h]
  unsigned int pcchRemaininga; // [rsp+28h] [rbp-79h]
  ULONG dwFlags[2]; // [rsp+30h] [rbp-71h]
  HANDLE Handle; // [rsp+58h] [rbp-49h] BYREF
  wchar_t v85[2]; // [rsp+60h] [rbp-41h] BYREF
  wchar_t v86[2]; // [rsp+64h] [rbp-3Dh] BYREF
  wchar_t *v87; // [rsp+68h] [rbp-39h] BYREF
  int v88; // [rsp+70h] [rbp-31h] BYREF
  NTSTRSAFE_PWSTR v89; // [rsp+78h] [rbp-29h] BYREF
  __int128 v90; // [rsp+80h] [rbp-21h] BYREF
  __int64 v91; // [rsp+90h] [rbp-11h]
  HANDLE v92; // [rsp+98h] [rbp-9h] BYREF
  unsigned __int64 v93; // [rsp+A0h] [rbp-1h]
  wchar_t v96; // [rsp+100h] [rbp+5Fh] BYREF

  v8 = a5;
  v10 = a8;
  v11 = 0;
  v92 = 0LL;
  v12 = a1;
  v93 = 0LL;
  *(_DWORD *)a5 = 0;
  *v10 = 0;
  v13 = *(_DWORD *)(a4 + 16);
  Handle = 0LL;
  v91 = 0LL;
  DriverPackageMappedProperty = 0;
  LODWORD(v87) = 0;
  *(_DWORD *)v86 = 0;
  *(_DWORD *)v85 = 0;
  v88 = 0;
  v89 = 0LL;
  LOBYTE(v96) = 0;
  v90 = 0LL;
  switch ( v13 )
  {
    case 2:
      v32 = *(_QWORD *)a4 - DEVPKEY_NODE;
      if ( *(_QWORD *)a4 == DEVPKEY_NODE )
      {
        v32 = *(_QWORD *)(a4 + 8) + 0x5008C7D4C8250077LL;
      }
      if ( !v32 )
      {
        v38 = pszDest;
        pcchRemaininga = a7 >> 1;
        *(_DWORD *)v8 = 18;
        ObjectDatabaseNodeName = DrvDbGetObjectDatabaseNodeName(v12, 2, (__int64)a2, v38, pcchRemaininga, v10);
        DriverPackageMappedProperty = ObjectDatabaseNodeName;
        if ( (int)(ObjectDatabaseNodeName + 0x80000000) < 0 || ObjectDatabaseNodeName == -1073741789 )
        {
          *v10 *= 2;
        }
        goto LABEL_26;
      }
      goto LABEL_10;
    case 18:
      v40 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_Configurable;
      if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_Configurable )
      {
        v40 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
      }
      if ( !v40 )
      {
        if ( a3 )
        {
          v41 = (int)a3;
        }
        else
        {
          DriverPackageMappedProperty = DrvDbOpenDriverPackageRegKey(v12, (__int64)a2, 1, 0, (__int64)&Handle, 0LL);
          if ( DriverPackageMappedProperty < 0 )
          {
            goto LABEL_26;
          }
          v41 = (int)Handle;
          LODWORD(v12) = (_DWORD)a1;
        }
        DriverPackageMappedProperty = DrvDbGetDriverPackageMappedProperty(
                                        (int)v12,
                                        (int)a2,
                                        v41,
                                        (int)&DEVPKEY_DriverPackage_ConfigurableOverride,
                                        (__int64)v8,
                                        pszDest,
                                        a7,
                                        (__int64)v10);
        if ( (int)(DriverPackageMappedProperty + 0x80000000) < 0 || DriverPackageMappedProperty == -1073741789 )
        {
          goto LABEL_26;
        }
        v42 = (int)Handle;
        if ( a3 )
        {
          v42 = (int)a3;
        }
        v43 = DrvDbGetDriverPackageMappedProperty(
                (int)a1,
                (int)a2,
                v42,
                (int)&DEVPKEY_DriverPackage_ConfigurableFlags,
                (__int64)v8,
                v86,
                4,
                (__int64)v10);
        DriverPackageMappedProperty = v43;
        if ( v43 != -1073741789 )
        {
          if ( v43 < 0 )
          {
            goto LABEL_26;
          }
          if ( *(_DWORD *)v8 == 7 && *v10 == 4 )
          {
            v44 = *(_DWORD *)v86;
          }
          else
          {
            v44 = -1;
            *(_DWORD *)v86 = -1;
          }
          goto LABEL_98;
        }
        goto LABEL_94;
      }
      goto LABEL_10;
    case 33:
      v46 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_FamilyId;
      if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_FamilyId )
      {
        v46 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
      }
      if ( !v46 )
      {
        if ( !a3 )
        {
          DriverPackageMappedProperty = DrvDbOpenDriverPackageRegKey(v12, (__int64)a2, 1, 0, (__int64)&Handle, 0LL);
          if ( DriverPackageMappedProperty < 0 )
          {
            goto LABEL_26;
          }
        }
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x412uLL, 'BDDP');
        v87 = Pool2;
        v25 = (char *)Pool2;
        if ( Pool2 )
        {
          v48 = (int)Handle;
          if ( a3 )
          {
            v48 = (int)a3;
          }
          v49 = DrvDbGetDriverPackageMappedProperty(
                  (int)a1,
                  (int)a2,
                  v48,
                  (int)&DEVPKEY_DriverPackage_ProviderName,
                  (__int64)v8,
                  Pool2,
                  1042,
                  (__int64)v10);
          DriverPackageMappedProperty = v49;
          if ( v49 != -1073741789 )
          {
            if ( v49 < 0 )
            {
              goto LABEL_43;
            }
            if ( *(_DWORD *)v8 == 18 && *v10 - 2 <= 0x206 )
            {
              v50 = (*v10 >> 1) - 1;
              v93 = (unsigned int)v50;
              if ( !*(_WORD *)&v25[2 * v50] )
              {
                v51 = (int)Handle;
                v52 = 2 * v50;
                LODWORD(a8) = 2 * v50;
                if ( a3 )
                {
                  v51 = (int)a3;
                }
                LODWORD(a5) = 1040 - v52;
                v89 = (NTSTRSAFE_PWSTR)&v25[2 * (unsigned int)v50 + 2];
                DriverPackageMappedProperty = DrvDbGetDriverPackageMappedProperty(
                                                (int)a1,
                                                (int)a2,
                                                v51,
                                                (int)&DEVPKEY_DriverPackage_OriginalInfName,
                                                (__int64)v8,
                                                v89,
                                                1040 - v52,
                                                (__int64)v10);
                if ( DriverPackageMappedProperty == -1073741275 )
                {
                  v53 = (int)Handle;
                  if ( a3 )
                  {
                    v53 = (int)a3;
                  }
                  DriverPackageMappedProperty = DrvDbGetDriverPackageMappedProperty(
                                                  (int)a1,
                                                  (int)a2,
                                                  v53,
                                                  (int)&DEVPKEY_DriverPackage_DriverInfName,
                                                  (__int64)v8,
                                                  v89,
                                                  (int)a5,
                                                  (__int64)v10);
                }
                if ( DriverPackageMappedProperty == -1073741789 )
                {
                  DriverPackageMappedProperty = -1073741595;
                }
                else if ( DriverPackageMappedProperty >= 0 )
                {
                  if ( *(_DWORD *)v8 == 18 && *v10 - 2 <= 0x206 )
                  {
                    v25 = (char *)v87;
                    v54 = v93;
                    v55 = v87;
                    v87[v93] = 45;
                    for ( i = *v55; (_WORD)i; i = *v55 )
                    {
                      if ( (unsigned __int16)i <= 0x3Au && (v57 = 0x400200100000000LL, _bittest64(&v57, i))
                        || (_WORD)i == 126 )
                      {
                        *v55 = 95;
                      }
                      ++v55;
                    }
                    v58 = (_DWORD)a8 + 2;
                    *(_WORD *)&v25[2 * v54] = 45;
                    *(_DWORD *)v8 = 18;
                    v59 = *v10 + v58;
                    *v10 = v59;
                    v28 = pszDest;
                    if ( pszDest && a7 >= v59 )
                    {
                      v30 = v59;
                      v31 = v25;
                      goto LABEL_42;
                    }
LABEL_202:
                    DriverPackageMappedProperty = -1073741789;
                    goto LABEL_43;
                  }
                  DriverPackageMappedProperty = -1073741823;
                }
                v25 = (char *)v87;
                goto LABEL_43;
              }
            }
LABEL_203:
            DriverPackageMappedProperty = -1073741823;
            goto LABEL_43;
          }
LABEL_201:
          DriverPackageMappedProperty = -1073741595;
          goto LABEL_43;
        }
LABEL_122:
        DriverPackageMappedProperty = -1073741801;
        goto LABEL_26;
      }
      goto LABEL_10;
    case 42:
      v60 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_UniqueId;
      if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_UniqueId )
      {
        v60 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
      }
      if ( v60 )
      {
        goto LABEL_10;
      }
      v61 = wcsrchr(a2, 0x5Fu);
      v62 = v61;
      if ( !v61 )
      {
        DriverPackageMappedProperty = -1073741773;
        goto LABEL_26;
      }
      v63 = -1LL;
      do
      {
        ++v63;
      }
      while ( v61[v63 + 1] );
      *(_DWORD *)v8 = 18;
      v64 = *v10 + 2 + 2 * v63;
      *v10 = v64;
      if ( pszDest && a7 >= v64 )
      {
        memmove(pszDest, v62 + 1, v64);
        goto LABEL_26;
      }
LABEL_147:
      DriverPackageMappedProperty = -1073741789;
      goto LABEL_26;
    case 29:
      v65 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_Configurations;
      if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_Configurations )
      {
        v65 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
      }
      if ( !v65 )
      {
LABEL_155:
        if ( !a3 )
        {
          DriverPackageMappedProperty = DrvDbOpenDriverPackageRegKey(v12, (__int64)a2, 1, 0, (__int64)&Handle, 0LL);
          if ( DriverPackageMappedProperty < 0 )
          {
            goto LABEL_26;
          }
          a3 = Handle;
          v12 = a1;
        }
        v67 = PnpCtxRegOpenKey(*v12, (__int64)a3, L"Configurations", 0, 9u, &v92);
        DriverPackageMappedProperty = v67;
        if ( v67 == -1073741772 )
        {
          goto LABEL_175;
        }
        if ( v67 < 0 )
        {
          goto LABEL_26;
        }
        v68 = *(_DWORD *)(a4 + 16) == 30;
        *(_WORD *)((char *)&v91 + 1) = 0;
        BYTE3(v91) = 0;
        *(_QWORD *)&v90 = pszDest;
        HIDWORD(v90) = 0;
        HIDWORD(v91) = 0;
        if ( !v68 )
        {
          goto LABEL_164;
        }
        v69 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_ConfigurationScopes;
        if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_ConfigurationScopes )
        {
          v69 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
        }
        LOBYTE(v91) = 1;
        if ( v69 )
        {
LABEL_164:
          LOBYTE(v91) = 0;
        }
        if ( pszDest )
        {
          DWORD2(v90) = a7 >> 1;
        }
        else
        {
          DWORD2(v90) = 0;
        }
        DriverPackageMappedProperty = PnpCtxRegEnumKeyWithCallback(
                                        *a1,
                                        v92,
                                        (__int64)DrvDbGetConfigurationSubKeyCallback,
                                        (__int64)&v90);
        if ( DriverPackageMappedProperty < 0 )
        {
          if ( v91 < 0 )
          {
            DriverPackageMappedProperty = HIDWORD(v91);
          }
          goto LABEL_26;
        }
        if ( !HIDWORD(v90) )
        {
LABEL_175:
          DriverPackageMappedProperty = -1073741275;
          goto LABEL_26;
        }
        v70 = v90;
        v71 = HIDWORD(v90) + 1;
        DriverPackageMappedProperty = HIDWORD(v91);
        *(_DWORD *)v8 = 8210;
        HIDWORD(v90) = v71;
        *v10 = 2 * v71;
        if ( v70 && 2 * (unsigned __int64)v71 <= a7 )
        {
          *(_WORD *)(v70 + 2LL * (v71 - 1)) = 0;
          goto LABEL_26;
        }
        goto LABEL_147;
      }
      break;
  }
  switch ( v13 )
  {
    case 30:
      v66 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_ConfigurationScopes;
      if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_ConfigurationScopes )
      {
        v66 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
      }
      if ( v66 )
      {
        break;
      }
      goto LABEL_155;
    case 32:
      v72 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_DriverPackageId;
      if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_DriverPackageId )
      {
        v72 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
      }
      if ( !v72 )
      {
        *(_DWORD *)v8 = 18;
        v73 = -1LL;
        do
        {
          ++v73;
        }
        while ( a2[v73] );
        v74 = pszDest;
        v75 = 2 * v73 + 2;
        *v10 = v75;
        if ( v74 && a7 >= v75 )
        {
          memmove(v74, a2, v75);
        }
        else
        {
          return (unsigned int)-1073741789;
        }
        return (unsigned int)DriverPackageMappedProperty;
      }
      break;
    case 38:
      v33 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_Integrated;
      if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_Integrated )
      {
        v33 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
      }
      if ( !v33 )
      {
        if ( !a3 )
        {
          DriverPackageMappedProperty = DrvDbOpenObjectRegKey(v12, 0LL, 2, a2, 1, 0, &Handle, 0LL, &v89);
          if ( DriverPackageMappedProperty < 0 )
          {
            goto LABEL_26;
          }
          LODWORD(a3) = (_DWORD)Handle;
          LODWORD(v12) = (_DWORD)a1;
        }
        v34 = DrvDbGetDriverPackageMappedProperty(
                (int)v12,
                (int)a2,
                (int)a3,
                (int)&DEVPKEY_DriverPackage_Inbox,
                (__int64)v8,
                &v96,
                1,
                (__int64)v10);
        DriverPackageMappedProperty = v34;
        if ( v34 == -1073741789 )
        {
          goto LABEL_94;
        }
        if ( v34 == -1073741275 )
        {
          DriverPackageMappedProperty = 0;
          LOBYTE(v96) = 0;
          v35 = 0;
        }
        else
        {
          if ( v34 < 0 )
          {
            goto LABEL_26;
          }
          if ( *(_DWORD *)v8 == 17 && *v10 == 1 )
          {
            v35 = v96;
          }
          else
          {
            v35 = -1;
            LOBYTE(v96) = -1;
          }
          if ( v35 )
          {
            if ( !Handle )
            {
              LOBYTE(dwFlags[0]) = 0;
              LODWORD(pcchRemaining) = 1;
              DriverPackageMappedProperty = DrvDbOpenObjectRegKey(
                                              a1,
                                              0LL,
                                              2,
                                              a2,
                                              pcchRemaining,
                                              *(_QWORD *)dwFlags,
                                              &Handle,
                                              0LL,
                                              &v89);
              if ( DriverPackageMappedProperty < 0 )
              {
                goto LABEL_26;
              }
              v35 = v96;
            }
            v37 = v35;
            if ( (v89[32] & 0x10) != 0 )
            {
              v37 = 0;
            }
            v35 = v37;
            LOBYTE(v96) = v37;
          }
        }
        v36 = pszDest;
        *(_DWORD *)v8 = 17;
        *v10 = 1;
        if ( !v36 || !a7 )
        {
LABEL_74:
          DriverPackageMappedProperty = -1073741789;
          goto LABEL_26;
        }
        *(_BYTE *)v36 = v35;
        goto LABEL_26;
      }
      break;
    case 40:
      v76 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_Primitive;
      if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_Primitive )
      {
        v76 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
      }
      if ( !v76 )
      {
        if ( !a3 )
        {
          DriverPackageMappedProperty = DrvDbOpenDriverPackageRegKey(v12, (__int64)a2, 1, 0, (__int64)&Handle, 0LL);
          if ( DriverPackageMappedProperty < 0 )
          {
            goto LABEL_26;
          }
          LODWORD(a3) = (_DWORD)Handle;
          LODWORD(v12) = (_DWORD)a1;
        }
        v77 = DrvDbGetDriverPackageMappedProperty(
                (int)v12,
                (int)a2,
                (int)a3,
                (int)&DEVPKEY_DriverPackage_PrimitiveFlags,
                (__int64)v8,
                v85,
                4,
                (__int64)v10);
        DriverPackageMappedProperty = v77;
        if ( v77 != -1073741789 )
        {
          if ( v77 == -1073741275 )
          {
            DriverPackageMappedProperty = 0;
          }
          else
          {
            if ( v77 < 0 )
            {
              goto LABEL_26;
            }
            if ( *(_DWORD *)v8 == 7 && *v10 == 4 )
            {
              v44 = *(_DWORD *)v85;
              goto LABEL_98;
            }
          }
          v44 = -1;
          *(_DWORD *)v85 = -1;
LABEL_98:
          v45 = pszDest;
          *(_DWORD *)v8 = 17;
          *v10 = 1;
          if ( v45 && a7 )
          {
            *(_BYTE *)v45 = (v44 != 0) - 1;
            goto LABEL_26;
          }
          goto LABEL_74;
        }
LABEL_94:
        DriverPackageMappedProperty = -1073741595;
        goto LABEL_26;
      }
      break;
  }
LABEL_10:
  for ( j = &off_140005A20; ; j += 5 )
  {
    v18 = (__int64 *)*j;
    if ( LODWORD((**j)[2]) == v13 )
    {
      v19 = *v18 - *(_QWORD *)a4;
      if ( *v18 == *(_QWORD *)a4 )
      {
        v19 = v18[1] - *(_QWORD *)(a4 + 8);
      }
      if ( !v19 )
      {
        break;
      }
    }
    if ( ++v11 >= 0x22 )
    {
      return (unsigned int)-1073741802;
    }
  }
  a5 = &off_140005A20 + 5 * v11;
  if ( !a5 )
  {
    return (unsigned int)-1073741802;
  }
  if ( a3 )
  {
    v20 = (HANDLE)v93;
LABEL_21:
    v21 = a5;
    if ( !*((_DWORD *)a5 + 8) )
    {
      if ( a3 )
      {
        v20 = a3;
      }
      RegValueMappedProperty = DrvDbGetRegValueMappedProperty((__int64)v20, v20, (__int64)a5, v8, pszDest, a7, v10);
      DriverPackageMappedProperty = RegValueMappedProperty;
      if ( RegValueMappedProperty != -1073741275
        && (RegValueMappedProperty && RegValueMappedProperty != -1073741789 || *(_DWORD *)v8 != 18 || *v10 != 2)
        || *(_DWORD *)(a4 + 16) != 7 )
      {
        goto LABEL_26;
      }
      v78 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DriverPackage_SignerName;
      if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DriverPackage_SignerName )
      {
        v78 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
      }
      if ( v78 )
      {
        goto LABEL_26;
      }
      v79 = (int)Handle;
      if ( a3 )
      {
        v79 = (int)a3;
      }
      if ( (int)DrvDbGetDriverPackageSignerScore((int)a1, (int)a2, v79, (wchar_t *)&v88) < 0 || v88 != 218103811 )
      {
        goto LABEL_26;
      }
      v80 = pszDest;
      DriverPackageMappedProperty = 0;
      *(_DWORD *)v8 = 18;
      *v10 = 36;
      if ( v80 && a7 >= 0x24 )
      {
        RtlStringCchCopyExW(v80, (unsigned __int64)a7 >> 1, L"Microsoft Windows", 0LL, 0LL, 0x800u);
        goto LABEL_26;
      }
      goto LABEL_74;
    }
    LODWORD(a5) = 48;
    v25 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'BDDP');
    if ( v25 )
    {
      v26 = Handle;
      if ( a3 )
      {
        v26 = a3;
      }
      v27 = PnpCtxRegQueryValue(v24, v26, L"Version", &v87, v25, (unsigned int *)&a5);
      DriverPackageMappedProperty = v27;
      if ( v27 == -1073741772 )
      {
        DriverPackageMappedProperty = -1073741275;
        goto LABEL_43;
      }
      if ( v27 != -1073741789 )
      {
        if ( v27 < 0 )
        {
LABEL_43:
          ExFreePoolWithTag(v25, 0);
          goto LABEL_26;
        }
        if ( (_DWORD)v87 == 3 && (_DWORD)a5 == 48 )
        {
          v28 = pszDest;
          *(_DWORD *)v8 = *((_DWORD *)v21 + 2);
          v29 = *((_DWORD *)v21 + 8);
          *v10 = v29;
          if ( v28 && a7 >= v29 )
          {
            v30 = *((unsigned int *)v21 + 8);
            v31 = &v25[*((unsigned int *)v21 + 7)];
LABEL_42:
            memmove(v28, v31, v30);
            goto LABEL_43;
          }
          goto LABEL_202;
        }
        goto LABEL_203;
      }
      goto LABEL_201;
    }
    goto LABEL_122;
  }
  DriverPackageMappedProperty = DrvDbOpenDriverPackageRegKey(v12, (__int64)a2, 1, 0, (__int64)&Handle, 0LL);
  if ( DriverPackageMappedProperty >= 0 )
  {
    v20 = Handle;
    goto LABEL_21;
  }
LABEL_26:
  if ( v92 )
  {
    ZwClose(v92);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)DriverPackageMappedProperty;
}
