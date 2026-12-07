/*
 * XREFs of PiDevCfgResolveVariableFormatString
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     memmove
 *     PiDevCfgResolveVariable
 *     PnpValidateRegistryMultiSz
 *     PnpValidateRegistryString
 *     RtlStringCchPrintfW
 */

__int64 __fastcall PiDevCfgResolveVariableFormatString(__int64 a1, void *a2, __int64 a3)
{
  unsigned int v5; // r14d
  NTSTATUS RegistryValue; // edi
  unsigned __int16 *v7; // r13
  NTSTATUS v8; // eax
  unsigned int *v9; // rbx
  unsigned int v10; // r10d
  const WCHAR *v11; // rsi
  const WCHAR *v12; // rcx
  __int64 v13; // rax
  PVOID Pool2; // rax
  unsigned int **v15; // rdx
  unsigned int v16; // r14d
  int v17; // eax
  __int64 v18; // rax
  void *v19; // rcx
  unsigned __int16 v20; // ax
  int v21; // r12d
  unsigned __int16 *v22; // rsi
  unsigned __int16 v23; // dx
  unsigned int v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // rax
  NTSTATUS v27; // eax
  unsigned int v28; // r12d
  PVOID v29; // rax
  void *v30; // r13
  unsigned __int16 *v31; // r8
  unsigned __int16 *v32; // r15
  unsigned int v33; // r14d
  unsigned __int16 v34; // ax
  unsigned __int16 v35; // dx
  unsigned int v36; // ecx
  int v37; // eax
  __int64 v38; // rdx
  wchar_t *v39; // rcx
  __int64 v40; // rsi
  unsigned int v41; // esi
  __int64 v42; // rsi
  __int64 v43; // rax
  unsigned int v45; // [rsp+20h] [rbp-60h]
  PVOID P; // [rsp+28h] [rbp-58h]
  NTSTATUS v47; // [rsp+30h] [rbp-50h]
  PVOID v48; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *v49; // [rsp+40h] [rbp-40h]
  PVOID v50; // [rsp+48h] [rbp-38h] BYREF
  __int64 v51; // [rsp+50h] [rbp-30h]
  wchar_t pszDest[12]; // [rsp+58h] [rbp-28h] BYREF

  v51 = a3;
  v50 = 0LL;
  v48 = 0LL;
  v45 = 0;
  P = 0LL;
  v5 = 0;
  RegistryValue = IopGetRegistryValue(a2, L"Format", 0, &v50);
  if ( RegistryValue < 0 )
  {
    goto LABEL_102;
  }
  if ( !PnpValidateRegistryString(v50) )
  {
    RegistryValue = STATUS_UNSUCCESSFUL;
    goto LABEL_102;
  }
  v7 = (unsigned __int16 *)((char *)v50 + *((unsigned int *)v50 + 2));
  v49 = v7;
  v8 = IopGetRegistryValue(a2, L"Variables", 0, &v48);
  v9 = (unsigned int *)v48;
  v10 = 0;
  v47 = v8;
  RegistryValue = v8;
  if ( v8 >= 0 )
  {
    if ( !PnpValidateRegistryMultiSz(v48) )
    {
      RegistryValue = STATUS_UNSUCCESSFUL;
      goto LABEL_100;
    }
  }
  else
  {
    if ( v8 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      goto LABEL_100;
    }
    RegistryValue = 0;
    v47 = 0;
  }
  if ( v9 )
  {
    v11 = (const WCHAR *)((char *)v9 + v9[2]);
    v12 = v11;
    if ( *v11 != (_WORD)v10 )
    {
      do
      {
        ++v5;
        v13 = -1LL;
        do
        {
          ++v13;
        }
        while ( v12[v13] != (_WORD)v10 );
        v12 += v13 + 1;
      }
      while ( *v12 != (_WORD)v10 );
      v45 = v5;
      if ( v5 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v5, 'cdpP');
        v10 = 0;
        P = Pool2;
        v15 = (unsigned int **)Pool2;
        if ( !Pool2 )
        {
          RegistryValue = STATUS_INSUFFICIENT_RESOURCES;
          goto LABEL_100;
        }
        v16 = 0;
        if ( *v11 )
        {
          while ( v16 < v45 )
          {
            v17 = PiDevCfgResolveVariable(a1, v11, &v15[v16]);
            v10 = 0;
            v47 = v17;
            RegistryValue = v17;
            if ( v17 < 0 )
            {
              v19 = P;
              if ( v17 == -1073741772 )
              {
                RegistryValue = STATUS_UNSUCCESSFUL;
              }
              goto LABEL_99;
            }
            v18 = -1LL;
            do
            {
              ++v18;
            }
            while ( v11[v18] );
            v15 = (unsigned int **)P;
            v11 += v18 + 1;
            ++v16;
            if ( !*v11 )
            {
              v5 = v45;
              goto LABEL_28;
            }
          }
        }
        if ( RegistryValue < 0 )
        {
          v19 = P;
          goto LABEL_99;
        }
        v5 = v45;
      }
    }
  }
LABEL_28:
  v20 = *v7;
  v21 = v10;
  v22 = v7;
  if ( !*v7 )
  {
    goto LABEL_54;
  }
  do
  {
    ++v22;
    if ( v20 != 37 )
    {
      goto LABEL_32;
    }
    v23 = *v22;
    if ( *v22 == 37 )
    {
      ++v22;
LABEL_32:
      v21 += 2;
      goto LABEL_52;
    }
    if ( (unsigned __int16)(v23 - 48) <= 9u )
    {
      v24 = v10;
      while ( v23 && (unsigned __int16)(v23 - 48) <= 9u )
      {
        ++v22;
        v24 = v23 + 2 * (5 * v24 - 24);
        v23 = *v22;
      }
      if ( v24 < v5 )
      {
        _mm_lfence();
        v25 = *((_QWORD *)P + v24);
        if ( v25 )
        {
          switch ( *(_DWORD *)(v25 + 32) )
          {
            case 1:
            case 2:
              v21 = *(_DWORD *)(v25 + 36) + v21 - 2;
              break;
            case 4:
              v27 = RtlStringCchPrintfW(pszDest, 0xBuLL, L"%u", **(unsigned int **)(v25 + 40));
              v10 = 0;
              if ( v27 >= 0 )
              {
                v26 = -1LL;
                do
                {
                  ++v26;
                }
                while ( pszDest[v26] );
LABEL_46:
                v21 += 2 * v26;
              }
              break;
            case 7:
              v26 = -1LL;
              do
              {
                ++v26;
              }
              while ( *(_WORD *)(*(_QWORD *)(v25 + 40) + 2 * v26) != (_WORD)v10 );
              goto LABEL_46;
            default:
              break;
          }
        }
      }
    }
LABEL_52:
    v20 = *v22;
  }
  while ( *v22 );
  v9 = (unsigned int *)v48;
  RegistryValue = v47;
LABEL_54:
  v28 = v21 + 2;
  v29 = ExAllocatePool2(POOL_FLAG_PAGED, v28, 'cdpP');
  v30 = v29;
  if ( !v29 )
  {
    RegistryValue = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_92;
  }
  v31 = v49;
  v32 = (unsigned __int16 *)v29;
  v33 = v28;
  v34 = *v49;
  if ( *v49 )
  {
    while ( 2 )
    {
      if ( v34 == 37 )
      {
        v49 = ++v31;
        v35 = *v31;
        if ( *v31 == 37 )
        {
          if ( v33 <= 2 )
          {
            goto LABEL_96;
          }
          *v32 = 37;
          goto LABEL_61;
        }
        if ( (unsigned __int16)(v35 - 48) <= 9u )
        {
          v36 = 0;
          if ( v35 )
          {
            do
            {
              if ( (unsigned __int16)(v35 - 48) > 9u )
              {
                break;
              }
              ++v31;
              v37 = v35;
              v35 = *v31;
              v36 = v37 + 2 * (5 * v36 - 24);
            }
            while ( *v31 );
            v49 = v31;
          }
          if ( v36 < v45 )
          {
            _mm_lfence();
            v38 = *((_QWORD *)P + v36);
            if ( v38 )
            {
              switch ( *(_DWORD *)(v38 + 32) )
              {
                case 1:
                case 2:
                  v39 = *(wchar_t **)(v38 + 40);
                  v41 = *(_DWORD *)(v38 + 36) - 2;
                  goto LABEL_81;
                case 4:
                  if ( RtlStringCchPrintfW(pszDest, 0xBuLL, L"%u", **(unsigned int **)(v38 + 40)) >= 0 )
                  {
                    v39 = pszDest;
                    v42 = -1LL;
                    do
                    {
                      ++v42;
                    }
                    while ( pszDest[v42] );
                    v31 = v49;
                    v41 = 2 * v42;
                    goto LABEL_82;
                  }
LABEL_85:
                  v31 = v49;
                  break;
                case 7:
                  v39 = *(wchar_t **)(v38 + 40);
                  v40 = -1LL;
                  do
                  {
                    ++v40;
                  }
                  while ( v39[v40] );
                  v41 = 2 * v40;
LABEL_81:
                  if ( v39 )
                  {
LABEL_82:
                    if ( v41 )
                    {
                      if ( v33 <= v41 )
                      {
                        goto LABEL_96;
                      }
                      memmove(v32, v39, v41);
                      v33 -= v41;
                      v32 += (unsigned __int64)v41 >> 1;
                      goto LABEL_85;
                    }
                  }
                  break;
              }
            }
          }
        }
      }
      else
      {
        if ( v33 <= 2 )
        {
LABEL_96:
          v9 = (unsigned int *)v48;
          RegistryValue = STATUS_UNSUCCESSFUL;
LABEL_91:
          ExFreePoolWithTag(v30, 0);
          goto LABEL_92;
        }
        *v32 = v34;
LABEL_61:
        ++v32;
        ++v31;
        v33 -= 2;
      }
      v34 = *v31;
      if ( !*v31 )
      {
        v9 = (unsigned int *)v48;
        break;
      }
      continue;
    }
  }
  if ( RegistryValue < 0 )
  {
    goto LABEL_91;
  }
  if ( v33 != 2 )
  {
    RegistryValue = STATUS_UNSUCCESSFUL;
    goto LABEL_91;
  }
  v43 = v51;
  *v32 = 0;
  *(_DWORD *)(v43 + 32) = 1;
  *(_DWORD *)(v43 + 36) = v28;
  *(_QWORD *)(v43 + 40) = v30;
LABEL_92:
  v19 = P;
  if ( P )
  {
LABEL_99:
    ExFreePoolWithTag(v19, 0);
  }
LABEL_100:
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
LABEL_102:
  if ( v50 )
  {
    ExFreePoolWithTag(v50, 0);
  }
  return (unsigned int)RegistryValue;
}
