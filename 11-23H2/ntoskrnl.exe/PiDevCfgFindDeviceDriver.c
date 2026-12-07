/*
 * XREFs of PiDevCfgFindDeviceDriver
 * Callers:
 *     PiDevCfgCheckDeviceNeedsUpdate
 *     PiDevCfgProcessDevice
 *     PpDevCfgProcessDeviceExtensions
 * Callees:
 *     _PnpGetObjectProperty
 *     DrvDbSplitDeviceIdDriverInfMatch
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiDevCfgCompareDrivers
 *     PiDevCfgFreeDriverNode
 *     PiDevCfgMatchDriverConfigurationId
 *     PiDevCfgQueryDriverNode
 *     PnpIsNullGuid
 *     PnpMultiSzContainsString
 *     wcschr
 */

__int64 __fastcall PiDevCfgFindDeviceDriver(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  __int64 v3; // r14
  int v4; // esi
  int v5; // edi
  char *v6; // r15
  int v7; // eax
  SIZE_T v8; // rbx
  __int64 *v9; // rcx
  unsigned int v10; // r12d
  const WCHAR *v11; // r14
  unsigned int i; // r13d
  int ObjectProperty; // eax
  __int64 v14; // rax
  wchar_t *v15; // rdi
  wchar_t *v16; // rbx
  char v17; // al
  const WCHAR *v18; // r10
  char v19; // bl
  char v20; // dl
  unsigned int v21; // eax
  int v22; // ecx
  _DWORD *v23; // rdi
  const WCHAR *v24; // r14
  __int64 v25; // rax
  const WCHAR *v26; // r13
  _QWORD *v27; // rax
  char *v28; // rcx
  PVOID v29; // rcx
  PVOID v30; // rcx
  unsigned int v32; // r12d
  PCWSTR *v33; // rdi
  __int64 v34; // rax
  __int64 v35; // rax
  PVOID *v36; // rax
  PVOID *v37; // rcx
  PVOID *v38; // rax
  PVOID *v39; // rax
  PVOID *v40; // rax
  wchar_t *v41; // rax
  wchar_t *v42; // rbx
  wchar_t *v43; // rax
  __int64 v44; // rcx
  PVOID *v45; // rdx
  int v46; // ebx
  __int64 v47; // rax
  bool IsNullGuid; // al
  char *v49; // rbx
  __int64 v50; // r12
  unsigned int v51; // r11d
  unsigned int v52; // r8d
  unsigned int v53; // edi
  unsigned int v54; // edx
  __int64 v55; // r14
  _QWORD *v56; // r10
  __int64 v57; // rcx
  int v58; // ecx
  const wchar_t *v59; // rdi
  __int64 v60; // rax
  char *v61; // r14
  char *j; // rdi
  __int64 v63; // rcx
  char **v64; // rax
  char *v65; // rcx
  char **v66; // rax
  _QWORD *v67; // rax
  _QWORD *v68; // rax
  PVOID P; // [rsp+60h] [rbp-59h] BYREF
  PVOID v70; // [rsp+68h] [rbp-51h] BYREF
  PVOID *v71; // [rsp+70h] [rbp-49h]
  wchar_t *Str; // [rsp+78h] [rbp-41h]
  PVOID v73; // [rsp+80h] [rbp-39h] BYREF
  PVOID *v74; // [rsp+88h] [rbp-31h]
  int v75; // [rsp+90h] [rbp-29h] BYREF
  int v76; // [rsp+94h] [rbp-25h]
  const WCHAR *v77; // [rsp+98h] [rbp-21h]
  wchar_t *v78; // [rsp+A0h] [rbp-19h]
  unsigned int v79; // [rsp+A8h] [rbp-11h]
  unsigned int v80; // [rsp+ACh] [rbp-Dh]
  int v81; // [rsp+B0h] [rbp-9h]
  __int64 v82; // [rsp+B8h] [rbp-1h]
  PCWSTR SourceString; // [rsp+C0h] [rbp+7h]
  const wchar_t *v84; // [rsp+C8h] [rbp+Fh]
  int v86; // [rsp+128h] [rbp+6Fh] BYREF
  _QWORD *v87; // [rsp+130h] [rbp+77h]
  SIZE_T NumberOfBytes; // [rsp+138h] [rbp+7Fh] BYREF

  v87 = a3;
  v71 = &v70;
  v70 = &v70;
  v74 = &v73;
  v73 = &v73;
  v76 = 0;
  v3 = a1;
  SourceString = 0LL;
  v4 = 0;
  v84 = 0LL;
  v5 = 0;
  v86 = 0;
  v6 = 0LL;
  v75 = 1;
  LODWORD(NumberOfBytes) = 0;
  P = 0LL;
  if ( a2 )
  {
    SourceString = a2;
    v35 = -1LL;
    do
    {
      ++v35;
    }
    while ( a2[v35] );
    v84 = (const wchar_t *)((unsigned __int64)&a2[v35 + 1] & -(__int64)(a2[v35 + 1] != 0));
  }
  v7 = 1;
  LODWORD(v8) = 520;
  if ( PnpSetupInProgress )
  {
    v7 = 3;
  }
  v82 = 520LL;
  v81 = v7;
  Str = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x208uLL, 'cdpP');
  v9 = (__int64 *)Str;
  if ( !Str )
  {
LABEL_79:
    v4 = -1073741670;
    goto LABEL_53;
  }
  v10 = 0;
  v80 = 0;
  while ( 1 )
  {
    v11 = *(const WCHAR **)(v3 + 16 * (v10 + 2LL));
    v77 = v11;
    if ( !v11 )
    {
      goto LABEL_7;
    }
    for ( i = 0; ; ++i )
    {
      v79 = i;
      if ( !*v11 )
      {
        goto LABEL_24;
      }
      v75 = 1;
      LODWORD(NumberOfBytes) = 0;
      while ( 1 )
      {
        ObjectProperty = PnpGetObjectProperty(
                           *(__int64 *)&PiPnpRtlCtx,
                           (__int64)v11,
                           11LL,
                           -1LL,
                           0LL,
                           (__int64)&DEVPKEY_DeviceId_DriverInfMatches,
                           &v75,
                           v9,
                           v8,
                           (ULONG *)&NumberOfBytes,
                           0);
        v4 = ObjectProperty;
        if ( ObjectProperty != -1073741789 )
        {
          break;
        }
        if ( (unsigned int)NumberOfBytes <= (unsigned int)v8 )
        {
          goto LABEL_18;
        }
        v8 = (unsigned int)NumberOfBytes;
        v82 = (unsigned int)NumberOfBytes;
        if ( Str )
        {
          ExFreePoolWithTag(Str, 0);
        }
        Str = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v8, 'cdpP');
        v9 = (__int64 *)Str;
        if ( !Str )
        {
          goto LABEL_79;
        }
      }
      if ( ObjectProperty == -1073741670 )
      {
        break;
      }
      if ( ObjectProperty < 0 )
      {
        if ( ObjectProperty == -1073741790 || ObjectProperty == -1073740697 )
        {
          if ( v5 != -1073741772 )
          {
            v5 = ObjectProperty;
          }
          v76 = v5;
        }
        else if ( ObjectProperty == -1073741772 )
        {
          v76 = -1073741772;
        }
LABEL_18:
        v4 = 0;
        goto LABEL_19;
      }
      if ( v75 != 8210 )
      {
        goto LABEL_19;
      }
      v9 = (__int64 *)Str;
      v15 = Str;
      if ( *Str )
      {
        while ( 1 )
        {
          v16 = wcschr(v15, 0x5Cu);
          if ( !v16 )
          {
            goto LABEL_44;
          }
          v4 = DrvDbSplitDeviceIdDriverInfMatch(v15, 0LL, 0, (__int64)&v86);
          if ( v4 < 0 )
          {
            goto LABEL_47;
          }
          v17 = v81;
          v18 = v15;
          *v16 = 0;
          v15 = v16 + 1;
          v19 = v86;
          v20 = v17;
          v78 = v15;
          if ( v10 == 2 )
          {
            if ( (_BYTE)v86 != 3 )
            {
              goto LABEL_44;
            }
            v20 = v17 | 8;
          }
          switch ( (_BYTE)v86 )
          {
            case 1:
              v21 = i;
              break;
            case 2:
              v22 = 4096;
              v21 = i + (HIWORD(v86) << 8);
              goto LABEL_34;
            case 3:
              v21 = i + (HIWORD(v86) << 8);
              break;
            default:
              goto LABEL_44;
          }
          v22 = 0;
LABEL_34:
          if ( v21 >= 0x1000 )
          {
            v21 = 4095;
          }
          v4 = PiDevCfgQueryDriverNode(v18, v11, v21 + v22 + (v10 << 13), BYTE1(v86) << 16, v20, &P);
          if ( v4 >= 0 )
          {
            v23 = P;
            v24 = (const WCHAR *)*((_QWORD *)P + 21);
            if ( v24 )
            {
              if ( *v24 )
              {
                do
                {
                  v32 = 0;
                  v33 = (PCWSTR *)(a1 + 32);
                  while ( !*v33 || !PnpMultiSzContainsString(*v33, v24) )
                  {
                    ++v32;
                    v33 += 2;
                    if ( v32 >= 3 )
                    {
                      goto LABEL_65;
                    }
                  }
                  *((_QWORD *)P + 22) = v24;
LABEL_65:
                  v23 = P;
                  if ( *((_QWORD *)P + 22) )
                  {
                    break;
                  }
                  v34 = -1LL;
                  do
                  {
                    ++v34;
                  }
                  while ( v24[v34] );
                  v24 += v34 + 1;
                }
                while ( *v24 );
                v10 = v80;
                i = v79;
              }
              if ( *((_QWORD *)v23 + 22) )
              {
                v23[27] |= 0xFFFFu;
                v23 = P;
              }
            }
            if ( v19 != 3 )
            {
              if ( !SourceString )
              {
                goto LABEL_40;
              }
              if ( !PiDevCfgMatchDriverConfigurationId((__int64)v23, SourceString) )
              {
                v37 = v71;
                v38 = (PVOID *)P;
                if ( *v71 != &v70 )
                {
                  goto LABEL_177;
                }
                *((_QWORD *)P + 1) = v71;
                *v38 = &v70;
                *v37 = v38;
                v71 = v38;
                goto LABEL_43;
              }
              v23 = P;
LABEL_40:
              if ( !*((_QWORD *)v23 + 22) )
              {
                if ( !v6 )
                {
                  v6 = (char *)v23;
LABEL_43:
                  v11 = v77;
                  v15 = v78;
                  goto LABEL_44;
                }
                if ( (int)PiDevCfgCompareDrivers((__int64)v23, (__int64)v6, 0) < 0 )
                {
                  v39 = v71;
                  if ( *v71 != &v70 )
                  {
                    goto LABEL_177;
                  }
                  *((_QWORD *)v6 + 1) = v71;
                  *(_QWORD *)v6 = &v70;
                  *v39 = v6;
                  v71 = (PVOID *)v6;
                  v6 = (char *)P;
                  goto LABEL_43;
                }
              }
              v40 = v71;
              if ( *v71 != &v70 )
              {
LABEL_177:
                __fastfail(3u);
              }
              *(_QWORD *)v23 = &v70;
              *((_QWORD *)v23 + 1) = v40;
              *v40 = v23;
              v71 = (PVOID *)v23;
              goto LABEL_43;
            }
            v36 = v74;
            if ( *v74 != &v73 )
            {
              goto LABEL_177;
            }
            *((_QWORD *)v23 + 1) = v74;
            *(_QWORD *)v23 = &v73;
            *v36 = v23;
            v74 = (PVOID *)v23;
            goto LABEL_43;
          }
          v4 = 0;
LABEL_44:
          v25 = -1LL;
          do
          {
            ++v25;
          }
          while ( v15[v25] );
          v15 += v25 + 1;
          if ( !*v15 )
          {
LABEL_47:
            LODWORD(v8) = v82;
LABEL_19:
            v9 = (__int64 *)Str;
            break;
          }
        }
      }
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( v11[v14] );
      v5 = v76;
      v11 += v14 + 1;
      v77 = v11;
    }
    v9 = (__int64 *)Str;
LABEL_24:
    if ( v4 < 0 )
    {
      goto LABEL_53;
    }
LABEL_7:
    v80 = ++v10;
    if ( v10 >= 3 )
    {
      break;
    }
    v3 = a1;
  }
  v26 = SourceString;
  if ( !SourceString )
  {
    goto LABEL_49;
  }
  if ( v6 )
  {
LABEL_50:
    while ( 1 )
    {
      v27 = v70;
      if ( v70 == &v70 )
      {
        break;
      }
      if ( *((PVOID **)v70 + 1) != &v70 )
      {
        goto LABEL_177;
      }
      v44 = *(_QWORD *)v70;
      if ( *(PVOID *)(*(_QWORD *)v70 + 8LL) != v70 )
      {
        goto LABEL_177;
      }
      v70 = *(PVOID *)v70;
      *(_QWORD *)(v44 + 8) = &v70;
      P = v27;
      v45 = (PVOID *)*((_QWORD *)v6 + 29);
      if ( *v45 != v6 + 224 )
      {
        goto LABEL_177;
      }
      *v27 = v6 + 224;
      v27[1] = v45;
      *v45 = v27;
      *((_QWORD *)v6 + 29) = v27;
      if ( (*((_DWORD *)P + 46) & 4) != 0 )
      {
        v46 = *((_DWORD *)v6 + 46);
        if ( (v46 & 8) == 0 && (int)PiDevCfgCompareDrivers((__int64)P, (__int64)v6, 4) < 0 )
        {
          *((_DWORD *)v6 + 46) = v46 | 8;
        }
      }
    }
    while ( 1 )
    {
      v28 = (char *)v73;
      if ( v73 == &v73 )
      {
        *v87 = v6;
        v6 = 0LL;
        goto LABEL_53;
      }
      if ( *((PVOID **)v73 + 1) != &v73 )
      {
        goto LABEL_177;
      }
      v47 = *(_QWORD *)v73;
      if ( *(PVOID *)(*(_QWORD *)v73 + 8LL) != v73 )
      {
        goto LABEL_177;
      }
      v73 = *(PVOID *)v73;
      *(_QWORD *)(v47 + 8) = &v73;
      P = v28;
      IsNullGuid = PnpIsNullGuid(v28 + 188);
      v49 = (char *)P;
      if ( IsNullGuid || *((_QWORD *)P + 22) )
      {
        goto LABEL_137;
      }
      v50 = *((_QWORD *)P + 18);
      if ( v50 )
      {
        v51 = *((_DWORD *)v6 + 38);
        v52 = 0;
        if ( !v51 )
        {
          goto LABEL_137;
        }
        v53 = *((_DWORD *)P + 38);
        while ( 1 )
        {
          v54 = 0;
          if ( v53 )
          {
            v55 = *((_QWORD *)v6 + 18);
            while ( 1 )
            {
              v56 = (_QWORD *)(v50 + 16LL * v54);
              v57 = *(_QWORD *)(v55 + 16LL * v52) - *v56;
              if ( !v57 )
              {
                v57 = *(_QWORD *)(v55 + 16LL * v52 + 8) - v56[1];
              }
              if ( !v57 )
              {
                break;
              }
              if ( ++v54 >= v53 )
              {
                goto LABEL_136;
              }
            }
            if ( v56 )
            {
              break;
            }
          }
LABEL_136:
          if ( ++v52 >= v51 )
          {
            goto LABEL_137;
          }
        }
      }
      if ( v26 )
      {
        if ( !v84 )
        {
          goto LABEL_137;
        }
        v58 = *v84 - 42;
        if ( *v84 == 42 )
        {
          v58 = v84[1];
        }
        if ( v58 )
        {
          v59 = v84;
          if ( !*v84 )
          {
            goto LABEL_137;
          }
          while ( !PiDevCfgMatchDriverConfigurationId((__int64)v49, v59) )
          {
            v60 = -1LL;
            do
            {
              ++v60;
            }
            while ( v59[v60] );
            v49 = (char *)P;
            v59 += v60 + 1;
            if ( !*v59 )
            {
              goto LABEL_137;
            }
          }
          v49 = (char *)P;
        }
        if ( v49 )
        {
          goto LABEL_151;
        }
LABEL_137:
        PiDevCfgFreeDriverNode(v49);
      }
      else
      {
LABEL_151:
        v61 = v6 + 208;
        for ( j = (char *)*((_QWORD *)v6 + 26); ; j = *(char **)j )
        {
          if ( j == v61 )
          {
            goto LABEL_163;
          }
          v63 = *(_QWORD *)(j + 188) - *(_QWORD *)(v49 + 188);
          if ( !v63 )
          {
            v63 = *(_QWORD *)(j + 196) - *(_QWORD *)(v49 + 196);
          }
          if ( !v63 )
          {
            break;
          }
        }
        if ( *((_QWORD *)j + 18) )
        {
          if ( !*((_QWORD *)v49 + 18) )
          {
            goto LABEL_160;
          }
        }
        else if ( *((_QWORD *)v49 + 18) )
        {
          goto LABEL_168;
        }
        if ( (int)PiDevCfgCompareDrivers((__int64)v49, (__int64)j, 0) >= 0 )
        {
LABEL_160:
          j = v49;
          v49 = 0LL;
          P = 0LL;
          goto LABEL_161;
        }
LABEL_168:
        v65 = *(char **)j;
        if ( *(char **)(*(_QWORD *)j + 8LL) != j )
        {
          goto LABEL_177;
        }
        v66 = (char **)*((_QWORD *)j + 1);
        if ( *v66 != j )
        {
          goto LABEL_177;
        }
        *v66 = v65;
        *((_QWORD *)v65 + 1) = v66;
        v49 = (char *)P;
LABEL_161:
        if ( j )
        {
          PiDevCfgFreeDriverNode(j);
          v49 = (char *)P;
        }
LABEL_163:
        if ( v49 )
        {
          v64 = (char **)*((_QWORD *)v6 + 27);
          if ( *v64 != v61 )
          {
            goto LABEL_177;
          }
          *(_QWORD *)v49 = v61;
          *((_QWORD *)v49 + 1) = v64;
          *v64 = v49;
          *((_QWORD *)v6 + 27) = v49;
        }
      }
    }
  }
  v41 = wcschr(SourceString, 0x3Au);
  v42 = v41;
  if ( !v41 || (*v41 = 0, (v43 = wcschr(v41 + 1, 0x2Cu)) == 0LL) )
  {
    v4 = -1073741773;
    goto LABEL_53;
  }
  *v43 = 0;
  if ( (int)PiDevCfgQueryDriverNode(v26, v42 + 1, 0, 0, 4, &P) < 0 )
  {
    goto LABEL_110;
  }
  v6 = (char *)P;
LABEL_49:
  if ( v6 )
  {
    goto LABEL_50;
  }
LABEL_110:
  if ( !v5 || v5 == -1073741772 )
  {
    v4 = -1073740656;
  }
  else
  {
    v4 = v5;
  }
LABEL_53:
  while ( 1 )
  {
    v29 = v70;
    if ( v70 == &v70 )
    {
      break;
    }
    if ( *((PVOID **)v70 + 1) != &v70 )
    {
      goto LABEL_177;
    }
    v67 = *(_QWORD **)v70;
    if ( *(PVOID *)(*(_QWORD *)v70 + 8LL) != v70 )
    {
      goto LABEL_177;
    }
    v70 = *(PVOID *)v70;
    v67[1] = &v70;
    P = v29;
    PiDevCfgFreeDriverNode((char *)v29);
  }
  while ( 1 )
  {
    v30 = v73;
    if ( v73 == &v73 )
    {
      break;
    }
    if ( *((PVOID **)v73 + 1) != &v73 )
    {
      goto LABEL_177;
    }
    v68 = *(_QWORD **)v73;
    if ( *(PVOID *)(*(_QWORD *)v73 + 8LL) != v73 )
    {
      goto LABEL_177;
    }
    v73 = *(PVOID *)v73;
    v68[1] = &v73;
    P = v30;
    PiDevCfgFreeDriverNode((char *)v30);
  }
  if ( v6 )
  {
    PiDevCfgFreeDriverNode(v6);
  }
  if ( Str )
  {
    ExFreePoolWithTag(Str, 0);
  }
  return (unsigned int)v4;
}
