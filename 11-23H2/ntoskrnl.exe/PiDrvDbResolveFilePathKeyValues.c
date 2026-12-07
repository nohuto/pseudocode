/*
 * XREFs of PiDrvDbResolveFilePathKeyValues
 * Callers:
 *     PiDrvDbResolveKeyFilePaths
 *     PiDrvDbResolveNodeFilePaths
 * Callees:
 *     _PnpCtxRegEnumValue
 *     _PnpCtxRegQueryInfoKey
 *     _RegRtlSetValue
 *     _SysCtxRegOpenKey
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     PiDevCfgAppendMultiSz
 *     PiDrvDbQuerySystemPathWin32
 *     PiDrvDbResolveSystemFilePath
 *     RtlEqualUnicodeString
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 *     ZwClose
 */

__int64 __fastcall PiDrvDbResolveFilePathKeyValues(
        __int64 a1,
        char a2,
        const UNICODE_STRING *a3,
        const UNICODE_STRING *a4)
{
  unsigned int v6; // r13d
  void *v7; // r15
  SIZE_T v8; // r12
  _WORD *v9; // r14
  UNICODE_STRING *v10; // rdi
  int v11; // eax
  int appended; // ebx
  __int64 v13; // rcx
  BOOLEAN v15; // al
  __int64 v16; // rcx
  ULONG i; // esi
  int v18; // eax
  unsigned int v19; // r13d
  unsigned __int64 v20; // rax
  const wchar_t *v21; // r13
  const WCHAR *v22; // rdi
  ULONG *v23; // rsi
  unsigned int v24; // ecx
  const WCHAR *v25; // rdi
  unsigned __int64 v26; // rax
  ULONG v27; // eax
  int v28; // r12d
  int v29; // eax
  unsigned __int16 Length; // ax
  const void **p_UnicodeString; // rdx
  wchar_t *Buffer; // r9
  const WCHAR *v33; // rdx
  unsigned int v34; // ecx
  const WCHAR *v35; // rdx
  int v36; // eax
  __int64 v37; // rax
  SIZE_T v38; // [rsp+48h] [rbp-79h] BYREF
  unsigned int v39; // [rsp+50h] [rbp-71h]
  SIZE_T NumberOfBytes; // [rsp+58h] [rbp-69h] BYREF
  ULONG v41; // [rsp+60h] [rbp-61h]
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-59h] BYREF
  int v43; // [rsp+78h] [rbp-49h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp-41h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+88h] [rbp-39h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp-29h] BYREF
  _WORD *v47; // [rsp+A0h] [rbp-21h]
  PVOID Pool2; // [rsp+A8h] [rbp-19h]
  UNICODE_STRING v49; // [rsp+B0h] [rbp-11h] BYREF
  UNICODE_STRING v50; // [rsp+C0h] [rbp-1h] BYREF
  PVOID P[9]; // [rsp+D0h] [rbp+Fh] BYREF

  Handle = 0LL;
  v38 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  v39 = 0;
  Pool2 = 0LL;
  DestinationString = 0LL;
  v6 = 0;
  v7 = 0LL;
  v47 = 0LL;
  LODWORD(v8) = 0;
  KeyHandle = 0LL;
  v9 = 0LL;
  P[0] = 0LL;
  v49 = 0LL;
  v43 = 0;
  v10 = (UNICODE_STRING *)a3;
  UnicodeString = 0LL;
  v50 = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  RtlInitUnicodeString(&UnicodeString, 0LL);
  RtlInitUnicodeString(&v50, 0LL);
  v11 = SysCtxRegOpenKey(0LL, a1, L"Setup\\ResolveFilePaths", 0, 0x20019u, &Handle);
  appended = v11;
  if ( v11 == -1073741772 )
  {
    LODWORD(v10) = 0;
LABEL_11:
    appended = (int)v10;
    goto LABEL_12;
  }
  if ( v11 < 0 )
  {
    goto LABEL_12;
  }
  appended = PiDrvDbQuerySystemPathWin32(v10, &DestinationString);
  if ( appended < 0 )
  {
    appended = 0;
    RtlInitUnicodeString(&DestinationString, 0LL);
  }
  if ( (a2 & 2) == 0 )
  {
    v10 = 0LL;
    goto LABEL_7;
  }
  if ( !v10 || (v15 = RtlEqualUnicodeString(v10, &PiDrvDbSystemRootNt, 1u), v10 = 0LL, v15) )
  {
    if ( (UNICODE_STRING *)DestinationString.Buffer == v10
      || RtlEqualUnicodeString(&DestinationString, &PiDrvDbSystemRootWin32, 1u) )
    {
LABEL_7:
      if ( (a2 & 1) == 0
        || !a4
        || (UNICODE_STRING *)DestinationString.Buffer == v10
        || RtlEqualUnicodeString(a4, &DestinationString, 1u) )
      {
        goto LABEL_11;
      }
    }
  }
  if ( (int)PnpCtxRegQueryInfoKey(v13, Handle, 0LL, 0LL, v10, &v38, &NumberOfBytes) < 0 )
  {
    goto LABEL_31;
  }
  v8 = (unsigned int)NumberOfBytes;
  HIDWORD(v38) = NumberOfBytes;
  v6 = 2 * v38 + 2;
  v39 = v6;
  if ( 2 * (_DWORD)v38 != -2 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v6, 'bdpP');
    v7 = Pool2;
    if ( !Pool2 )
    {
      appended = -1073741670;
      goto LABEL_12;
    }
  }
  if ( !(_DWORD)v8 || (v47 = ExAllocatePool2(POOL_FLAG_PAGED, v8, 'bdpP'), (v9 = v47) != 0LL) )
  {
LABEL_31:
    for ( i = (unsigned int)v10; ; ++i )
    {
      v41 = i;
      LODWORD(NumberOfBytes) = v6 >> 1;
      LODWORD(v38) = v8;
      v18 = PnpCtxRegEnumValue(v16, Handle, i, v7, &NumberOfBytes, &v43, v9, (unsigned int *)&v38);
      if ( v18 == -2147483622 )
      {
        goto LABEL_15;
      }
      if ( v18 == -1073741789 )
      {
        if ( (unsigned int)NumberOfBytes > v6 >> 1 )
        {
          v19 = 2 * NumberOfBytes;
          v39 = 2 * NumberOfBytes;
          if ( v7 )
          {
            ExFreePoolWithTag(v7, 0);
          }
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v19, 'bdpP');
          v7 = Pool2;
          if ( !Pool2 )
          {
            appended = -1073741670;
            goto LABEL_17;
          }
        }
        if ( (unsigned int)v38 <= (unsigned int)v8 )
        {
          goto LABEL_43;
        }
        v8 = (unsigned int)v38;
        HIDWORD(v38) = v38;
        if ( v9 )
        {
          ExFreePoolWithTag(v9, 0);
        }
        v47 = ExAllocatePool2(POOL_FLAG_PAGED, v8, 'bdpP');
        v9 = v47;
        if ( v47 )
        {
LABEL_43:
          --i;
          goto LABEL_88;
        }
        break;
      }
      if ( v18 < 0 )
      {
        goto LABEL_89;
      }
      if ( v43 != 7 )
      {
        goto LABEL_88;
      }
      if ( (unsigned int)v38 < 4 )
      {
        goto LABEL_88;
      }
      v20 = (unsigned __int64)(unsigned int)v38 >> 1;
      if ( v9[v20 - 1] )
      {
        goto LABEL_88;
      }
      if ( v9[v20 - 2] )
      {
        goto LABEL_88;
      }
      v18 = SysCtxRegOpenKey(0LL, a1, (const WCHAR *)v7, 0, 0x2001Fu, &KeyHandle);
      if ( v18 == -1073741772 )
      {
        goto LABEL_88;
      }
      if ( v18 < 0 )
      {
LABEL_89:
        appended = v18;
        goto LABEL_15;
      }
      v21 = v9;
      if ( !*v9 )
      {
        goto LABEL_87;
      }
      do
      {
        v22 = &word_14088DF10;
        if ( wcsicmp(v21, L" ") )
        {
          v22 = v21;
        }
        NumberOfBytes = (SIZE_T)v22;
        if ( IopGetRegistryValue(KeyHandle, v22, 0, P) < 0 )
        {
          goto LABEL_83;
        }
        v23 = (ULONG *)P[0];
        if ( *((_DWORD *)P[0] + 1) == 1 || *((_DWORD *)P[0] + 1) == 2 )
        {
          v34 = *((_DWORD *)P[0] + 3);
          v35 = (const WCHAR *)((char *)P[0] + *((unsigned int *)P[0] + 2));
          if ( v34 - 3 <= 0xFFFB && !v35[((unsigned __int64)v34 >> 1) - 1] )
          {
            RtlInitUnicodeString(&v49, v35);
            UnicodeString.Length = 0;
            v36 = PiDrvDbResolveSystemFilePath(
                    (__int16 *)&v49,
                    a2,
                    a3,
                    (const UNICODE_STRING *)((unsigned __int64)&DestinationString & -(__int64)(DestinationString.Buffer != 0LL)),
                    a4,
                    &UnicodeString);
            appended = v36;
            if ( v36 == -1073741275 || v36 == -1073741637 )
            {
              appended = 0;
            }
            else if ( v36 >= 0 )
            {
              v33 = v22;
              Buffer = UnicodeString.Buffer;
              v27 = UnicodeString.Length + 2;
LABEL_74:
              appended = RegRtlSetValue(KeyHandle, v33, v23[1], Buffer, v27);
            }
          }
        }
        else if ( *((_DWORD *)P[0] + 1) == 7 )
        {
          v24 = *((_DWORD *)P[0] + 3);
          v25 = (const WCHAR *)((char *)P[0] + *((unsigned int *)P[0] + 2));
          if ( v24 - 4 <= 0xFFFA )
          {
            v26 = (unsigned __int64)v24 >> 1;
            if ( !v25[v26 - 1] && !v25[v26 - 2] )
            {
              LOWORD(v27) = 0;
              v28 = 0;
              v50.Length = 0;
              if ( !*v25 )
              {
LABEL_72:
                if ( !v28 )
                {
                  goto LABEL_82;
                }
                Buffer = v50.Buffer;
                v33 = (const WCHAR *)NumberOfBytes;
                v27 = (unsigned __int16)v27;
                goto LABEL_74;
              }
              while ( 1 )
              {
                RtlInitUnicodeString(&v49, v25);
                UnicodeString.Length = 0;
                v29 = PiDrvDbResolveSystemFilePath(
                        (__int16 *)&v49,
                        a2,
                        a3,
                        (const UNICODE_STRING *)((unsigned __int64)&DestinationString & -(__int64)(DestinationString.Buffer != 0LL)),
                        a4,
                        &UnicodeString);
                appended = v29;
                if ( v29 == -1073741275 || v29 == -1073741637 )
                {
                  Length = 0;
                  UnicodeString.Length = 0;
                }
                else
                {
                  if ( v29 < 0 )
                  {
                    break;
                  }
                  Length = UnicodeString.Length;
                  ++v28;
                }
                p_UnicodeString = (const void **)&UnicodeString;
                if ( !Length )
                {
                  p_UnicodeString = (const void **)&v49;
                }
                appended = PiDevCfgAppendMultiSz(&v50, p_UnicodeString, 0LL, 1);
                if ( appended < 0 )
                {
                  break;
                }
                v25 += ((unsigned __int64)v49.Length >> 1) + 1;
                if ( !*v25 )
                {
                  LOWORD(v27) = v50.Length;
                  goto LABEL_72;
                }
              }
            }
          }
        }
LABEL_82:
        ExFreePoolWithTag(v23, 0);
        if ( appended < 0 )
        {
          break;
        }
LABEL_83:
        v37 = -1LL;
        do
        {
          ++v37;
        }
        while ( v21[v37] );
        v21 += v37 + 1;
      }
      while ( *v21 );
      v9 = v47;
      v7 = Pool2;
      i = v41;
      LODWORD(v8) = HIDWORD(v38);
LABEL_87:
      ZwClose(KeyHandle);
      if ( appended < 0 )
      {
        goto LABEL_15;
      }
LABEL_88:
      v6 = v39;
    }
  }
  appended = -1073741670;
LABEL_15:
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
LABEL_17:
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
LABEL_12:
  RtlFreeUnicodeString(&DestinationString);
  RtlFreeUnicodeString(&UnicodeString);
  RtlFreeUnicodeString(&v50);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)appended;
}
