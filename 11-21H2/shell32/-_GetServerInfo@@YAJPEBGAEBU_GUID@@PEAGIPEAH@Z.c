/*
 * XREFs of ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x1800D20C0
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800892A8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z @ 0x1802F4344 (-ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x1802F4AAC (-_PumpForCache@@YAXPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall _GetServerInfo(char *a1, const struct _GUID *a2, unsigned __int16 *a3, __int64 a4, int *a5)
{
  int v6; // ebx
  signed int v8; // edi
  NTSTATUS v9; // eax
  signed int v10; // eax
  HANDLE v11; // rdi
  bool v12; // r14
  int v13; // r15d
  int v14; // eax
  signed int v15; // eax
  signed int v16; // edi
  unsigned __int64 v17; // r11
  __int64 v18; // rdx
  WCHAR *v19; // rax
  __int64 v20; // r10
  __int64 v21; // r8
  WCHAR *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  char *v25; // r9
  WCHAR v26; // r8
  WCHAR *v27; // rax
  __int64 v28; // rdx
  WCHAR *v29; // rax
  __int64 v30; // r8
  WCHAR *v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  _BYTE *v34; // r9
  WCHAR v35; // r8
  WCHAR *v36; // rax
  __int64 v37; // rdx
  WCHAR *v38; // rax
  __int64 v39; // r8
  WCHAR *v40; // rcx
  __int64 v41; // rsi
  char *v42; // r12
  WCHAR v43; // ax
  WCHAR *v44; // rax
  LSTATUS v45; // ecx
  LSTATUS v46; // eax
  WCHAR *v48; // rax
  __int64 v49; // rdx
  WCHAR *v50; // rcx
  WCHAR v51; // ax
  unsigned int v52; // eax
  ULONG ReturnLength[2]; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-C0h] BYREF
  int TokenInformation; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR SubKey[168]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v58[80]; // [rsp+1A0h] [rbp+A0h] BYREF

  v6 = 0;
  *a3 = 0;
  v8 = SHStringFromGUIDW(a2, v58, 39LL);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
  v10 = RtlNtStatusToDosError(v9);
  if ( v10 > 0 )
    v10 = (unsigned __int16)v10 | 0x80070000;
  if ( v10 >= 0 )
  {
    v11 = TokenHandle;
    TokenInformation = 1;
    v12 = 0;
    v13 = 0;
    v14 = NtQueryInformationToken(TokenHandle, TokenElevationType, &TokenInformation, 4u, ReturnLength);
    if ( v14 >= 0 )
    {
      if ( TokenInformation == 2 )
      {
        v12 = 1;
      }
      else if ( TokenInformation == 1 )
      {
        v14 = NtQueryInformationToken(v11, TokenElevation, &pcbData, 4u, ReturnLength);
        if ( v14 >= 0 )
          v12 = pcbData != 0;
      }
    }
    v15 = RtlNtStatusToDosError(v14);
    v16 = v15;
    if ( v15 > 0 )
      v16 = (unsigned __int16)v15 | 0x80070000;
    if ( v16 >= 0 )
      LOBYTE(v13) = v12;
    NtClose(TokenHandle);
    if ( v16 >= 0 && !v13 )
    {
      v17 = 0xFFFFFFFF80000000uLL;
      SubKey[0] = 0;
LABEL_15:
      v18 = 167LL;
      v19 = SubKey;
      do
      {
        if ( !*v19 )
          break;
        ++v19;
        --v18;
      }
      while ( v18 );
      v20 = 2147483646LL;
      v21 = (167 - v18) & -(__int64)(v18 != 0);
      v8 = v18 == 0 ? 0x80070057 : 0;
      if ( v18 )
      {
        v22 = &SubKey[v21];
        v23 = 167 - v21;
        if ( v21 != 167 )
        {
          v24 = 2147483646LL;
          v25 = (char *)((char *)L"CLSID\\" - (char *)v22);
          do
          {
            if ( !v24 )
              break;
            v26 = *(WCHAR *)((char *)v22 + (_QWORD)v25);
            if ( !v26 )
              break;
            *v22 = v26;
            --v24;
            ++v22;
            --v23;
          }
          while ( v23 );
        }
        v27 = v22 - 1;
        if ( v23 )
          v27 = v22;
        v8 = v23 == 0 ? 0x8007007A : 0;
        *v27 = 0;
      }
      if ( v8 >= 0 )
      {
        v28 = 167LL;
        v29 = SubKey;
        do
        {
          if ( !*v29 )
            break;
          ++v29;
          --v28;
        }
        while ( v28 );
        v30 = (167 - v28) & -(__int64)(v28 != 0);
        v8 = v28 == 0 ? 0x80070057 : 0;
        if ( v28 )
        {
          v31 = &SubKey[v30];
          v32 = 167 - v30;
          if ( v30 != 167 )
          {
            v33 = 2147483646LL;
            v34 = (_BYTE *)(v58 - (_BYTE *)v31);
            do
            {
              if ( !v33 )
                break;
              v35 = *(_WORD *)&v34[(_QWORD)v31];
              if ( !v35 )
                break;
              *v31 = v35;
              --v33;
              ++v31;
              --v32;
            }
            while ( v32 );
          }
          v36 = v31 - 1;
          if ( v32 )
            v36 = v31;
          v8 = v32 == 0 ? 0x8007007A : 0;
          *v36 = 0;
        }
        if ( v8 >= 0 )
        {
          v37 = 167LL;
          v38 = SubKey;
          do
          {
            if ( !*v38 )
              break;
            ++v38;
            --v37;
          }
          while ( v37 );
          v39 = (167 - v37) & -(__int64)(v37 != 0);
          v8 = v37 == 0 ? 0x80070057 : 0;
          if ( v37 )
          {
            v40 = &SubKey[v39];
            v41 = 167 - v39;
            if ( 167 != v39 )
            {
              v42 = (char *)(a1 - (char *)v40);
              do
              {
                if ( !v20 )
                  break;
                v43 = *(_WORD *)&v42[(_QWORD)v40];
                if ( !v43 )
                  break;
                *v40 = v43;
                --v20;
                ++v40;
                --v41;
              }
              while ( v41 );
            }
            v44 = v40 - 1;
            if ( v41 )
              v44 = v40;
            v8 = v41 == 0 ? 0x8007007A : 0;
            *v44 = 0;
          }
          if ( v8 >= 0 )
          {
            v45 = RegOpenKeyExW((HKEY)v17, SubKey, 0, 1u, (PHKEY)ReturnLength);
            if ( v45 )
            {
              v52 = v8;
              if ( v45 == 2 )
                return (unsigned int)-2147221164;
              return v52;
            }
            else
            {
              pcbData = 520;
              v46 = SHQueryValueExW(*(HKEY *)ReturnLength, 0LL, 0LL, 0LL, a3, &pcbData);
              if ( !*a3 )
              {
                if ( (v46 & 0xFFFFFFFD) != 0 )
                {
                  if ( v46 > 0 )
                    v8 = (unsigned __int16)v46 | 0x80070000;
                  else
                    v8 = v46;
                }
                else
                {
                  v8 = -2147221164;
                }
              }
              if ( a5 )
              {
                LOBYTE(v6) = SHQueryValueExW(*(HKEY *)ReturnLength, L"LoadWithoutCOM", 0LL, 0LL, 0LL, 0LL) == 0;
                *a5 = v6;
              }
              RegCloseKey(*(HKEY *)ReturnLength);
            }
          }
        }
      }
      return (unsigned int)v8;
    }
  }
  v49 = 167LL;
  v50 = SubKey;
  do
  {
    if ( v49 == -2147483479 )
      break;
    v51 = *(WCHAR *)((char *)v50 + L"Software\\Classes\\" - (const char *)SubKey);
    if ( !v51 )
      break;
    *v50++ = v51;
    --v49;
  }
  while ( v49 );
  v48 = v50 - 1;
  v17 = -2147483646LL;
  if ( v49 )
    v48 = v50;
  *v48 = 0;
  v8 = v49 == 0 ? 0x8007007A : 0;
  if ( v49 )
    goto LABEL_15;
  return (unsigned int)v8;
}
