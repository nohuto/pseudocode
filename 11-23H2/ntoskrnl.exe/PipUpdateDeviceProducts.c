/*
 * XREFs of PipUpdateDeviceProducts
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegCloseKey
 *     _PnpCtxRegCreateKey
 *     _PnpCtxRegCreateTree
 *     _PnpCtxRegDeleteValue
 *     _PnpCtxRegEnumKey
 *     _PnpCtxRegEnumValue
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryInfoKey
 *     _PnpCtxRegQueryValue
 *     _PnpCtxRegSetValue
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeQueryBootTimeValues
 *     RtlGetPersistedStateLocation
 */

void __fastcall PipUpdateDeviceProducts(void *a1)
{
  ULONG v1; // esi
  PVOID v2; // rbx
  PVOID v3; // rdi
  wchar_t *v4; // r15
  WCHAR *Pool2; // r12
  __int64 v6; // rcx
  ULONG BufferLengthIn; // ebx
  __int64 v8; // rcx
  ULONG v9; // r14d
  unsigned int v10; // r13d
  ULONG v11; // esi
  int v12; // r14d
  PVOID v13; // r13
  ULONG v14; // ebx
  int v15; // eax
  ULONG v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 BufferLengthOut; // [rsp+48h] [rbp-59h] BYREF
  int v20; // [rsp+50h] [rbp-51h] BYREF
  void *v21; // [rsp+58h] [rbp-49h]
  PVOID P; // [rsp+60h] [rbp-41h]
  HANDLE v23; // [rsp+68h] [rbp-39h] BYREF
  unsigned int v24; // [rsp+70h] [rbp-31h] BYREF
  int v25; // [rsp+74h] [rbp-2Dh] BYREF
  HANDLE v26; // [rsp+78h] [rbp-29h] BYREF
  LARGE_INTEGER v27; // [rsp+80h] [rbp-21h] BYREF
  HANDLE v28; // [rsp+88h] [rbp-19h] BYREF
  ULONG v29; // [rsp+90h] [rbp-11h] BYREF
  ULONG v30; // [rsp+94h] [rbp-Dh] BYREF
  ULONG v31; // [rsp+98h] [rbp-9h] BYREF
  HANDLE v32; // [rsp+A0h] [rbp-1h] BYREF
  PWCHAR TargetPath; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v34; // [rsp+B0h] [rbp+Fh] BYREF
  wchar_t Str1[8]; // [rsp+B8h] [rbp+17h] BYREF

  v1 = 0;
  P = a1;
  v2 = a1;
  v27.QuadPart = 0LL;
  v34 = 0LL;
  v3 = 0LL;
  v28 = 0LL;
  v4 = 0LL;
  v23 = 0LL;
  TargetPath = 0LL;
  Pool2 = 0LL;
  v26 = 0LL;
  v32 = 0LL;
  LODWORD(BufferLengthOut) = 0;
  v24 = 0;
  v25 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v20 = 0;
  v21 = 0LL;
  if ( (int)PnpCtxGetCachedContextBaseKey(*(__int64 *)&PiPnpRtlCtx, 15, &TargetPath) < 0
    || (unsigned int)PnpCtxRegOpenKey(0LL, (__int64)TargetPath, L"Current\\ProductIds", 0, 0x20019u, &v32) == -1073741772
    || RtlGetPersistedStateLocation(
         L"DynamicInstalledProducts",
         0LL,
         L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Update\\TargetingInfo\\DynamicInstalled",
         LocationTypeRegistry,
         0LL,
         0,
         (PULONG)&BufferLengthOut) != STATUS_BUFFER_OVERFLOW )
  {
    v13 = 0LL;
    goto LABEL_36;
  }
  BufferLengthIn = BufferLengthOut;
  TargetPath = (PWCHAR)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)BufferLengthOut, 'nipP');
  v4 = TargetPath;
  if ( !TargetPath )
  {
    goto LABEL_72;
  }
  if ( RtlGetPersistedStateLocation(
         L"DynamicInstalledProducts",
         0LL,
         L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Update\\TargetingInfo\\DynamicInstalled",
         LocationTypeRegistry,
         TargetPath,
         BufferLengthIn,
         (PULONG)&BufferLengthOut) < 0 )
  {
    goto LABEL_72;
  }
  if ( (unsigned int)PnpCtxRegCreateTree(0LL, 0LL, v4, 0, 0x2001Fu, 0LL, &v28, 0LL) )
  {
    goto LABEL_72;
  }
  KeQueryBootTimeValues(&BufferLengthOut, &v27, &v34);
  v27.QuadPart -= v34;
  if ( (unsigned int)PnpCtxRegQueryInfoKey(v8, v28, &v29, &v24, 0LL, 0LL, 0LL) )
  {
    goto LABEL_72;
  }
  v9 = v29;
  if ( !v29 )
  {
    goto LABEL_22;
  }
  v10 = v24 + 1;
  Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * (v24 + 1), 'nipP');
  if ( !Pool2 )
  {
LABEL_72:
    v13 = 0LL;
    goto LABEL_35;
  }
  if ( !v9 )
  {
    goto LABEL_22;
  }
  do
  {
    v24 = v10;
    if ( v23 )
    {
      PnpCtxRegCloseKey(v6, v23);
      v23 = 0LL;
    }
    if ( (int)PnpCtxRegEnumKey(v6, v28, v1, (char *)Pool2, &v24) >= 0
      && (int)PnpCtxRegOpenKey(0LL, (__int64)v28, Pool2, 0, 0x2001Fu, &v23) >= 0 )
    {
      LODWORD(BufferLengthOut) = 14;
      if ( (int)PnpCtxRegQueryValue(v6, v23, L"Source", &v20, Str1, (unsigned int *)&BufferLengthOut) >= 0
        && v20 == 1
        && (_DWORD)BufferLengthOut == 14
        && !wcsicmp(Str1, L"SMBIOS") )
      {
        LODWORD(BufferLengthOut) = 0;
        if ( (unsigned int)PnpCtxRegQueryValue(v6, v32, Pool2, 0LL, 0LL, (unsigned int *)&BufferLengthOut) == -1073741772 )
        {
          if ( v3 )
          {
            ExFreePoolWithTag(v3, 0);
            v3 = 0LL;
          }
          LODWORD(BufferLengthOut) = 0;
          v15 = PnpCtxRegQueryValue(v6, v23, L"Version", &v20, v3, (unsigned int *)&BufferLengthOut);
          if ( v15 == -1073741789 )
          {
            v16 = BufferLengthOut;
            v3 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)BufferLengthOut, 'nipP');
            if ( !v3 )
            {
LABEL_66:
              PnpCtxRegSetValue(v6, v23, L"DeactivationTime", 3u, &v27, 8u);
              if ( v3 )
              {
                PnpCtxRegSetValue(v17, v23, L"DeactivationVersion", 1u, v3, v16);
              }
              PnpCtxRegDeleteValue(v17, v23, L"Version");
              goto LABEL_20;
            }
            v15 = PnpCtxRegQueryValue(v6, v23, L"Version", &v20, v3, (unsigned int *)&BufferLengthOut);
          }
          if ( v15 == -1073741772 )
          {
            goto LABEL_20;
          }
          v16 = BufferLengthOut;
          if ( (v15 < 0 || v20 != 1 || (unsigned int)BufferLengthOut < 2) && v3 )
          {
            ExFreePoolWithTag(v3, 0);
            v3 = 0LL;
          }
          goto LABEL_66;
        }
      }
    }
LABEL_20:
    ++v1;
  }
  while ( v1 < v9 );
  v4 = TargetPath;
LABEL_22:
  if ( (unsigned int)PnpCtxRegQueryInfoKey(v6, v32, 0LL, 0LL, &v30, &v25, 0LL) || (v11 = v30) == 0 )
  {
    v13 = v21;
  }
  else
  {
    v12 = v25 + 1;
    v13 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * (unsigned int)(v25 + 1), 'nipP');
    if ( v13 )
    {
      v14 = 0;
      if ( v11 )
      {
        do
        {
          v25 = v12;
          if ( v26 )
          {
            PnpCtxRegCloseKey(v6, v26);
            v26 = 0LL;
          }
          if ( (int)PnpCtxRegEnumValue(v6, v32, v14, v13, &v25, 0LL, 0LL, 0LL) >= 0
            && (int)PnpCtxRegCreateKey(0LL, (__int64)v28, (const WCHAR *)v13, 0, 0x20006u, 0LL, &v26, &v31) >= 0 )
          {
            if ( v31 == 1 )
            {
              PnpCtxRegSetValue(v6, v26, L"CreationTime", 3u, &v27, 8u);
            }
            LODWORD(BufferLengthOut) = 0;
            if ( (unsigned int)PnpCtxRegQueryValue(v6, v26, L"Version", 0LL, 0LL, (unsigned int *)&BufferLengthOut) == -1073741772
              && PnpCtxRegSetValue(v6, v26, L"Version", 1u, L"0.0.0.0", 0x10u) >= 0 )
            {
              PnpCtxRegSetValue(v6, v26, L"ActivationTime", 3u, &v27, 8u);
              PnpCtxRegSetValue(v18, v26, L"Source", 1u, (void *)L"SMBIOS", 0xEu);
            }
          }
          ++v14;
        }
        while ( v14 < v11 );
        v4 = TargetPath;
      }
    }
  }
LABEL_35:
  v2 = P;
LABEL_36:
  if ( v26 )
  {
    PnpCtxRegCloseKey(v6, v26);
  }
  if ( v32 )
  {
    PnpCtxRegCloseKey(v6, v32);
  }
  if ( v23 )
  {
    PnpCtxRegCloseKey(v6, v23);
  }
  if ( v28 )
  {
    PnpCtxRegCloseKey(v6, v28);
  }
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
}
