/*
 * XREFs of ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x18002A624
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800A02C4 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z @ 0x180347DD0 (-ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x1803484E0 (-_PumpForCache@@YAXPEBG@Z.c)
 * Callees:
 *     ?_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z @ 0x18002AC7C (-_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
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
  WCHAR *v17; // rax
  __int64 v18; // r10
  __int64 v19; // r8
  WCHAR *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  char *v23; // r9
  WCHAR v24; // r8
  WCHAR *v25; // rax
  __int64 v26; // rdx
  WCHAR *v27; // rax
  __int64 v28; // r8
  WCHAR *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rax
  _BYTE *v32; // r9
  WCHAR v33; // r8
  WCHAR *v34; // rax
  __int64 v35; // rdx
  WCHAR *v36; // rax
  __int64 v37; // r8
  WCHAR *v38; // rcx
  __int64 v39; // rsi
  char *v40; // r15
  WCHAR v41; // ax
  WCHAR *v42; // rax
  LSTATUS v43; // ecx
  LSTATUS v44; // eax
  WCHAR *v46; // rax
  __int64 v47; // rdx
  WCHAR *v48; // rcx
  WCHAR v49; // ax
  unsigned int v50; // eax
  bool v51; // [rsp+30h] [rbp-D0h] BYREF
  bool v52; // [rsp+31h] [rbp-CFh] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-C8h] BYREF
  DWORD pcbData[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SubKey[168]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v56[80]; // [rsp+1A0h] [rbp+A0h] BYREF

  v5 = 0;
  *a3 = 0;
  v8 = SHStringFromGUIDW(a2, v56, 39LL);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
  v10 = RtlNtStatusToDosError(v9);
  if ( v10 > 0 )
    v10 = (unsigned __int16)v10 | 0x80070000;
  if ( v10 >= 0 )
  {
    v11 = 0;
    v12 = _LUAIsElevatedToken(TokenHandle, &v51, &v52);
    v13 = RtlNtStatusToDosError(v12);
    v14 = v13;
    if ( v13 > 0 )
      v14 = (unsigned __int16)v13 | 0x80070000;
    if ( v14 >= 0 )
      LOBYTE(v11) = v51;
    NtClose(TokenHandle);
    if ( v14 >= 0 && !v11 )
    {
      v15 = 0xFFFFFFFF80000000uLL;
      SubKey[0] = 0;
LABEL_12:
      v16 = 167LL;
      v17 = SubKey;
      do
      {
        if ( !*v17 )
          break;
        ++v17;
        --v16;
      }
      while ( v16 );
      v18 = 2147483646LL;
      v19 = (167 - v16) & -(__int64)(v16 != 0);
      v8 = v16 == 0 ? 0x80070057 : 0;
      if ( v16 )
      {
        v20 = &SubKey[v19];
        v21 = 167 - v19;
        if ( v19 != 167 )
        {
          v22 = 2147483646LL;
          v23 = (char *)((char *)L"CLSID\\" - (char *)v20);
          do
          {
            if ( !v22 )
              break;
            v24 = *(WCHAR *)((char *)v20 + (_QWORD)v23);
            if ( !v24 )
              break;
            *v20 = v24;
            --v22;
            ++v20;
            --v21;
          }
          while ( v21 );
        }
        v25 = v20 - 1;
        if ( v21 )
          v25 = v20;
        v8 = v21 == 0 ? 0x8007007A : 0;
        *v25 = 0;
      }
      if ( v8 >= 0 )
      {
        v26 = 167LL;
        v27 = SubKey;
        do
        {
          if ( !*v27 )
            break;
          ++v27;
          --v26;
        }
        while ( v26 );
        v28 = (167 - v26) & -(__int64)(v26 != 0);
        v8 = v26 == 0 ? 0x80070057 : 0;
        if ( v26 )
        {
          v29 = &SubKey[v28];
          v30 = 167 - v28;
          if ( v28 != 167 )
          {
            v31 = 2147483646LL;
            v32 = (_BYTE *)(v56 - (_BYTE *)v29);
            do
            {
              if ( !v31 )
                break;
              v33 = *(WCHAR *)((char *)v29 + (_QWORD)v32);
              if ( !v33 )
                break;
              *v29 = v33;
              --v31;
              ++v29;
              --v30;
            }
            while ( v30 );
          }
          v34 = v29 - 1;
          if ( v30 )
            v34 = v29;
          v8 = v30 == 0 ? 0x8007007A : 0;
          *v34 = 0;
        }
        if ( v8 >= 0 )
        {
          v35 = 167LL;
          v36 = SubKey;
          do
          {
            if ( !*v36 )
              break;
            ++v36;
            --v35;
          }
          while ( v35 );
          v37 = (167 - v35) & -(__int64)(v35 != 0);
          v8 = v35 == 0 ? 0x80070057 : 0;
          if ( v35 )
          {
            v38 = &SubKey[v37];
            v39 = 167 - v37;
            if ( 167 != v37 )
            {
              v40 = (char *)(a1 - (char *)v38);
              do
              {
                if ( !v18 )
                  break;
                v41 = *(WCHAR *)((char *)v38 + (_QWORD)v40);
                if ( !v41 )
                  break;
                *v38 = v41;
                --v18;
                ++v38;
                --v39;
              }
              while ( v39 );
            }
            v42 = v38 - 1;
            if ( v39 )
              v42 = v38;
            v8 = v39 == 0 ? 0x8007007A : 0;
            *v42 = 0;
          }
          if ( v8 >= 0 )
          {
            v43 = RegOpenKeyExW((HKEY)v15, SubKey, 0, 1u, (PHKEY)&TokenHandle);
            if ( v43 )
            {
              v50 = v8;
              if ( v43 == 2 )
                return (unsigned int)-2147221164;
              return v50;
            }
            else
            {
              pcbData[0] = 520;
              v44 = SHQueryValueExW((HKEY)TokenHandle, 0LL, 0LL, 0LL, a3, pcbData);
              if ( !*a3 )
              {
                if ( (v44 & 0xFFFFFFFD) != 0 )
                {
                  if ( v44 > 0 )
                    v8 = (unsigned __int16)v44 | 0x80070000;
                  else
                    v8 = v44;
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
  v47 = 167LL;
  v48 = SubKey;
  do
  {
    if ( v47 == -2147483479 )
      break;
    v49 = *(WCHAR *)((char *)v48 + L"Software\\Classes\\" - (const char *)SubKey);
    if ( !v49 )
      break;
    *v48++ = v49;
    --v47;
  }
  while ( v47 );
  v46 = v48 - 1;
  v15 = -2147483646LL;
  if ( v47 )
    v46 = v48;
  *v46 = 0;
  v8 = v47 == 0 ? 0x8007007A : 0;
  if ( v47 )
    goto LABEL_12;
  return (unsigned int)v8;
}
