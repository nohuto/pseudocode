/*
 * XREFs of ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z
 * Callers:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z
 * Callees:
 *     ?BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z
 *     ?ExpandUserEnvironmentStrings@@YAKPEAXPEBGPEAGK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     WPP_SF_
 *     WPP_SF_S
 *     WPP_SF_SD
 */

__int64 __fastcall CUser::LoadUserEnvironmentFromRegistry(__int64 a1, const WCHAR *a2, int a3, PWSTR *a4)
{
  unsigned __int16 *lpData; // rsi
  WCHAR *v8; // r12
  DWORD v9; // r14d
  unsigned __int32 v10; // edi
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // rbx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  WCHAR *v16; // r8
  __int64 v17; // r9
  unsigned __int16 v18; // dx
  _UNICODE_STRING *p_Value; // r8
  WCHAR *v20; // rdi
  NTSTATUS v21; // eax
  ULONG v22; // edi
  unsigned __int16 *v23; // rax
  PHKEY phkResult; // [rsp+20h] [rbp-2328h]
  DWORD Type; // [rsp+40h] [rbp-2308h] BYREF
  DWORD cchValueName; // [rsp+44h] [rbp-2304h] BYREF
  int v28; // [rsp+48h] [rbp-2300h]
  ULONG Length; // [rsp+4Ch] [rbp-22FCh] BYREF
  DWORD cbData; // [rsp+50h] [rbp-22F8h] BYREF
  int v31; // [rsp+54h] [rbp-22F4h]
  HKEY hKey; // [rsp+58h] [rbp-22F0h] BYREF
  WCHAR *v33; // [rsp+60h] [rbp-22E8h]
  unsigned __int16 *v34; // [rsp+68h] [rbp-22E0h]
  WCHAR *v35; // [rsp+70h] [rbp-22D8h]
  __int64 v36; // [rsp+78h] [rbp-22D0h]
  WCHAR *v37; // [rsp+80h] [rbp-22C8h]
  _UNICODE_STRING Value; // [rsp+88h] [rbp-22C0h] BYREF
  DWORD v39; // [rsp+98h] [rbp-22B0h]
  unsigned __int16 *v40; // [rsp+A0h] [rbp-22A8h]
  __int64 v41; // [rsp+A8h] [rbp-22A0h]
  __int64 v42; // [rsp+B0h] [rbp-2298h]
  __int64 v43; // [rsp+B8h] [rbp-2290h]
  _UNICODE_STRING Destination; // [rsp+C0h] [rbp-2288h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-2278h] BYREF
  _UNICODE_STRING Source; // [rsp+E0h] [rbp-2268h] BYREF
  WCHAR ValueName[264]; // [rsp+F0h] [rbp-2258h] BYREF
  WCHAR SourceString[4096]; // [rsp+300h] [rbp-2048h] BYREF

  v28 = a3;
  v43 = a1;
  lpData = 0LL;
  v34 = 0LL;
  v8 = 0LL;
  cchValueName = 260;
  v9 = 0;
  hKey = 0LL;
  v10 = RegOpenKeyExW(*(HKEY *)(a1 + 224), a2, 0, 0x20019u, &hKey);
  v31 = v10;
  if ( v10 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LODWORD(phkResult) = v10;
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x38u,
        (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
        (const char *)a2,
        phkResult);
    }
  }
  else
  {
    v11 = (unsigned __int16 *)HeapAlloc(*(HANDLE *)(a1 + 8), 8u, 0x2000uLL);
    lpData = v11;
    v34 = v11;
    if ( v11 )
    {
      v12 = v11;
      v37 = v11;
      cbData = 0x2000;
      while ( 1 )
      {
        if ( RegEnumValueW(hKey, v9, ValueName, &cchValueName, 0LL, &Type, (LPBYTE)lpData, &cbData) )
        {
          v10 = v31;
          goto LABEL_69;
        }
        if ( cchValueName )
        {
          break;
        }
LABEL_35:
        v39 = ++v9;
        v12 = lpData;
        v37 = lpData;
        cbData = 0x2000;
        cchValueName = 260;
      }
      lpData[4095] = 0;
      if ( Type != 1 || v28 )
      {
        if ( Type != 2 || v28 != 1 )
        {
          goto LABEL_37;
        }
        v8 = (WCHAR *)HeapAlloc(*(HANDLE *)(a1 + 8), 8u, 0x2000uLL);
        v33 = v8;
        if ( v8 )
        {
          v20 = *a4;
          if ( RtlInitUnicodeStringEx(&Source, lpData) < 0 )
          {
            v22 = 0;
          }
          else
          {
            Destination.Buffer = v8;
            *(_DWORD *)&Destination.Length = 0x20000000;
            Length = 0;
            v21 = RtlExpandEnvironmentStrings_U(v20, &Source, &Destination, &Length);
            if ( (int)(v21 + 0x80000000) < 0 || v21 == STATUS_BUFFER_TOO_SMALL )
            {
              v22 = Length;
            }
            else
            {
              v22 = 0;
            }
          }
          if ( v22 > 0x1000 )
          {
            HeapFree(*(HANDLE *)(a1 + 8), 0, v8);
            v33 = 0LL;
            v23 = (unsigned __int16 *)HeapAlloc(*(HANDLE *)(a1 + 8), 8u, 2LL * v22);
            v8 = v23;
            v33 = v23;
            if ( v23 )
            {
              ExpandUserEnvironmentStrings(*a4, lpData, v23, v22);
            }
          }
        }
        if ( v8 )
        {
          v13 = 0;
          Type = 0;
          v12 = v8;
          v37 = v8;
        }
        else
        {
LABEL_37:
          v13 = -1;
          Type = -1;
        }
      }
      else
      {
        Type = 0;
        v13 = 0;
      }
      if ( !v13 )
      {
        if ( CompareStringW(0x7Fu, 1u, ValueName, -1, L"PATH", -1) == 2
          || CompareStringW(0x7Fu, 1u, ValueName, -1, L"LibPath", -1) == 2
          || CompareStringW(0x7Fu, 1u, ValueName, -1, L"Os2LibPath", -1) == 2 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x3Au,
              (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
              (const char *)ValueName);
          }
          BuildEnvironmentPath(a4, ValueName, v12);
        }
        else
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x3Bu,
              (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
              (const char *)ValueName);
          }
          if ( *a4 && ValueName[0] && RtlInitUnicodeStringEx(&DestinationString, ValueName) >= 0 )
          {
            Value.Buffer = SourceString;
            *(_DWORD *)&Value.Length = 0x20000000;
            RtlQueryEnvironmentVariable_U(*a4, &DestinationString, &Value);
            if ( v12 && *v12 )
            {
              if ( CompareStringW(0x7Fu, 1u, ValueName, -1, L"TEMP", -1) == 2
                || CompareStringW(0x7Fu, 1u, ValueName, -1, L"TMP", -1) == 2 )
              {
                if ( !GetShortPathNameW(v12, SourceString, 0x1000u) )
                {
                  StringCchCopyW(SourceString, 0x1000uLL, (size_t *)v12);
                }
              }
              else
              {
                v14 = 2147483646LL;
                v42 = 2147483646LL;
                v40 = v12;
                v15 = 4096LL;
                v41 = 4096LL;
                v16 = SourceString;
                v35 = SourceString;
                v17 = 0LL;
                v36 = 0LL;
                while ( v15 )
                {
                  if ( !v14 )
                  {
                    goto LABEL_29;
                  }
                  v18 = *v12;
                  if ( !*v12 )
                  {
                    goto LABEL_29;
                  }
                  v40 = ++v12;
                  *v16++ = v18;
                  v35 = v16;
                  v41 = --v15;
                  v42 = --v14;
                  v36 = ++v17;
                }
                v35 = --v16;
                v36 = v17 - 1;
LABEL_29:
                *v16 = 0;
              }
              if ( RtlInitUnicodeStringEx(&Value, SourceString) < 0 )
              {
                goto LABEL_33;
              }
              p_Value = &Value;
            }
            else
            {
              p_Value = 0LL;
            }
            RtlSetEnvironmentVariable(a4, &DestinationString, p_Value);
          }
        }
      }
LABEL_33:
      if ( v8 )
      {
        HeapFree(*(HANDLE *)(a1 + 8), 0, v8);
        v8 = 0LL;
        v33 = 0LL;
      }
      goto LABEL_35;
    }
    v10 = 14;
    v31 = 14;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x39u, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
  }
LABEL_69:
  if ( lpData )
  {
    HeapFree(*(HANDLE *)(a1 + 8), 0, lpData);
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return v10;
}
