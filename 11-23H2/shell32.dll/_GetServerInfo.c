/*
 * XREFs of ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z
 * Callers:
 *     ?_PumpForCache@@YAXPEBG@Z
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z
 *     ?ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     ?_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z
 *     ?IsWUDFHostProcess@@YA_NXZ
 *     __security_check_cookie
 */

__int64 __fastcall _GetServerInfo(char *a1, const struct _GUID *a2, unsigned __int16 *a3, __int64 a4, int *a5)
{
  int v5; // ebx
  signed int v8; // edi
  NTSTATUS v9; // eax
  signed int v10; // eax
  int v11; // r14d
  NTSTATUS v12; // eax
  signed int v13; // eax
  signed int v14; // edi
  unsigned __int64 v15; // r11
  __int64 v16; // rdx
  WCHAR *v17; // rcx
  WCHAR v18; // ax
  WCHAR *v19; // rax
  __int64 v20; // rdx
  WCHAR *v21; // rax
  __int64 v22; // r10
  __int64 v23; // r8
  WCHAR *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rax
  char *v27; // r9
  WCHAR v28; // r8
  WCHAR *v29; // rax
  __int64 v30; // rdx
  WCHAR *v31; // rax
  __int64 v32; // r8
  WCHAR *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rax
  _BYTE *v36; // r9
  WCHAR v37; // r8
  WCHAR *v38; // rax
  __int64 v39; // rdx
  WCHAR *v40; // rax
  __int64 v41; // r8
  WCHAR *v42; // rcx
  __int64 v43; // rsi
  char *v44; // r15
  WCHAR v45; // ax
  WCHAR *v46; // rax
  LSTATUS v47; // ecx
  LSTATUS v48; // eax
  unsigned int v49; // eax
  bool v51; // [rsp+30h] [rbp-D0h] BYREF
  bool v52; // [rsp+31h] [rbp-CFh] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-C8h] BYREF
  DWORD pcbData[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SubKey[168]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v56[80]; // [rsp+1A0h] [rbp+A0h] BYREF

  v5 = 0;
  *a3 = 0;
  v8 = SHStringFromGUIDW((__int64)a2, (__int64)v56, 39LL);
  if ( v8 < 0 )
  {
    return (unsigned int)v8;
  }
  v9 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
  v10 = RtlNtStatusToDosError(v9);
  if ( v10 > 0 )
  {
    v10 = (unsigned __int16)v10 | 0x80070000;
  }
  if ( v10 >= 0 )
  {
    v11 = 0;
    v12 = _LUAIsElevatedToken(TokenHandle, &v51, &v52);
    v13 = RtlNtStatusToDosError(v12);
    v14 = v13;
    if ( v13 > 0 )
    {
      v14 = (unsigned __int16)v13 | 0x80070000;
    }
    if ( v14 >= 0 )
    {
      LOBYTE(v11) = v51;
    }
    NtClose(TokenHandle);
    if ( v14 >= 0 && !v11 && !IsWUDFHostProcess() )
    {
      v15 = 0xFFFFFFFF80000000uLL;
      SubKey[0] = 0;
LABEL_20:
      v20 = 167LL;
      v21 = SubKey;
      do
      {
        if ( !*v21 )
        {
          break;
        }
        ++v21;
        --v20;
      }
      while ( v20 );
      v22 = 2147483646LL;
      v23 = (167 - v20) & -(__int64)(v20 != 0);
      v8 = v20 == 0 ? 0x80070057 : 0;
      if ( v20 )
      {
        v24 = &SubKey[v23];
        v25 = 167 - v23;
        if ( v23 != 167 )
        {
          v26 = 2147483646LL;
          v27 = (char *)((char *)L"CLSID\\" - (char *)v24);
          do
          {
            if ( !v26 )
            {
              break;
            }
            v28 = *(WCHAR *)((char *)v24 + (_QWORD)v27);
            if ( !v28 )
            {
              break;
            }
            *v24 = v28;
            --v26;
            ++v24;
            --v25;
          }
          while ( v25 );
        }
        v29 = v24 - 1;
        if ( v25 )
        {
          v29 = v24;
        }
        v8 = v25 == 0 ? 0x8007007A : 0;
        *v29 = 0;
      }
      if ( v8 >= 0 )
      {
        v30 = 167LL;
        v31 = SubKey;
        do
        {
          if ( !*v31 )
          {
            break;
          }
          ++v31;
          --v30;
        }
        while ( v30 );
        v32 = (167 - v30) & -(__int64)(v30 != 0);
        v8 = v30 == 0 ? 0x80070057 : 0;
        if ( v30 )
        {
          v33 = &SubKey[v32];
          v34 = 167 - v32;
          if ( v32 != 167 )
          {
            v35 = 2147483646LL;
            v36 = (_BYTE *)(v56 - (_BYTE *)v33);
            do
            {
              if ( !v35 )
              {
                break;
              }
              v37 = *(WCHAR *)((char *)v33 + (_QWORD)v36);
              if ( !v37 )
              {
                break;
              }
              *v33 = v37;
              --v35;
              ++v33;
              --v34;
            }
            while ( v34 );
          }
          v38 = v33 - 1;
          if ( v34 )
          {
            v38 = v33;
          }
          v8 = v34 == 0 ? 0x8007007A : 0;
          *v38 = 0;
        }
        if ( v8 >= 0 )
        {
          v39 = 167LL;
          v40 = SubKey;
          do
          {
            if ( !*v40 )
            {
              break;
            }
            ++v40;
            --v39;
          }
          while ( v39 );
          v41 = (167 - v39) & -(__int64)(v39 != 0);
          v8 = v39 == 0 ? 0x80070057 : 0;
          if ( v39 )
          {
            v42 = &SubKey[v41];
            v43 = 167 - v41;
            if ( 167 != v41 )
            {
              v44 = (char *)(a1 - (char *)v42);
              do
              {
                if ( !v22 )
                {
                  break;
                }
                v45 = *(WCHAR *)((char *)v42 + (_QWORD)v44);
                if ( !v45 )
                {
                  break;
                }
                *v42 = v45;
                --v22;
                ++v42;
                --v43;
              }
              while ( v43 );
            }
            v46 = v42 - 1;
            if ( v43 )
            {
              v46 = v42;
            }
            v8 = v43 == 0 ? 0x8007007A : 0;
            *v46 = 0;
          }
          if ( v8 >= 0 )
          {
            v47 = RegOpenKeyExW((HKEY)v15, SubKey, 0, 1u, (PHKEY)&TokenHandle);
            if ( v47 )
            {
              v49 = v8;
              if ( v47 == 2 )
              {
                return (unsigned int)-2147221164;
              }
              return v49;
            }
            else
            {
              pcbData[0] = 520;
              v48 = SHQueryValueExW((HKEY)TokenHandle, 0LL, 0LL, 0LL, a3, pcbData);
              if ( !*a3 )
              {
                if ( (v48 & 0xFFFFFFFD) != 0 )
                {
                  if ( v48 > 0 )
                  {
                    v8 = (unsigned __int16)v48 | 0x80070000;
                  }
                  else
                  {
                    v8 = v48;
                  }
                }
                else
                {
                  v8 = -2147221164;
                }
              }
              if ( a5 )
              {
                LOBYTE(v5) = SHQueryValueExW((HKEY)TokenHandle, L"LoadWithoutCOM", 0LL, 0LL, 0LL, 0LL) == 0;
                *a5 = v5;
              }
              RegCloseKey((HKEY)TokenHandle);
            }
          }
        }
      }
      return (unsigned int)v8;
    }
  }
  v16 = 167LL;
  v17 = SubKey;
  do
  {
    if ( v16 == -2147483479 )
    {
      break;
    }
    v18 = *(WCHAR *)((char *)v17 + L"Software\\Classes\\" - (const char *)SubKey);
    if ( !v18 )
    {
      break;
    }
    *v17++ = v18;
    --v16;
  }
  while ( v16 );
  v19 = v17 - 1;
  v15 = -2147483646LL;
  if ( v16 )
  {
    v19 = v17;
  }
  *v19 = 0;
  v8 = v16 == 0 ? 0x8007007A : 0;
  if ( v16 )
  {
    goto LABEL_20;
  }
  return (unsigned int)v8;
}
