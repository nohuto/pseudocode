/*
 * XREFs of ?UpdateEnvironment@@YAKPEAPEAX@Z
 * Callers:
 *     ?CreateEnvironment@@YAKPEAPEAX@Z
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     UHHeapFree
 *     WPP_SF_
 *     WPP_SF_D
 */

__int64 __fastcall UpdateEnvironment(PWSTR *a1)
{
  WCHAR *v2; // r12
  BYTE *v3; // r15
  unsigned __int32 v4; // r13d
  DWORD v5; // ebx
  HANDLE ProcessHeap; // rax
  DWORD v7; // eax
  SIZE_T v8; // rbx
  HANDLE v9; // rax
  DWORD i; // ebx
  DWORD v11; // eax
  __int64 v12; // rcx
  WCHAR *v13; // rdx
  __int64 v14; // rax
  WCHAR *v15; // r8
  __int64 v16; // r10
  WCHAR v17; // r9
  DWORD v18; // edi
  HANDLE v19; // rax
  _WORD *v20; // r14
  DWORD v21; // eax
  __int64 v22; // rbx
  CUser *v23; // rcx
  PWSTR *v24; // rdi
  __int64 v25; // rcx
  WCHAR *v26; // r8
  __int64 v27; // rax
  WCHAR *v28; // r9
  __int64 v29; // r10
  WCHAR v30; // dx
  _UNICODE_STRING *v31; // r8
  int v32; // eax
  HANDLE v33; // rax
  DWORD v34; // esi
  __int64 v35; // rdi
  _UNICODE_STRING *p_Value; // r8
  int v37; // eax
  DWORD v38; // eax
  DWORD LastError; // eax
  HANDLE v40; // rax
  HANDLE v41; // rax
  DWORD cbData; // [rsp+64h] [rbp-4124h] BYREF
  DWORD cbMaxValueNameLen; // [rsp+68h] [rbp-4120h] BYREF
  DWORD cSubKeys; // [rsp+6Ch] [rbp-411Ch] BYREF
  DWORD cbMaxValueLen; // [rsp+70h] [rbp-4118h] BYREF
  DWORD cchValueName; // [rsp+74h] [rbp-4114h] BYREF
  DWORD Type; // [rsp+78h] [rbp-4110h] BYREF
  DWORD v49; // [rsp+7Ch] [rbp-410Ch]
  HKEY hKey; // [rsp+80h] [rbp-4108h] BYREF
  DWORD cValues; // [rsp+88h] [rbp-4100h] BYREF
  _WORD *v52; // [rsp+90h] [rbp-40F8h] BYREF
  WCHAR *v53; // [rsp+98h] [rbp-40F0h]
  BYTE *v54; // [rsp+A0h] [rbp-40E8h]
  WCHAR *v55; // [rsp+A8h] [rbp-40E0h]
  __int64 v56; // [rsp+B0h] [rbp-40D8h]
  WCHAR *v57; // [rsp+B8h] [rbp-40D0h]
  __int64 v58; // [rsp+C0h] [rbp-40C8h]
  _UNICODE_STRING Value; // [rsp+C8h] [rbp-40C0h] BYREF
  _UNICODE_STRING v60; // [rsp+D8h] [rbp-40B0h] BYREF
  BYTE *v61; // [rsp+E8h] [rbp-40A0h]
  __int64 v62; // [rsp+F0h] [rbp-4098h]
  __int64 v63; // [rsp+F8h] [rbp-4090h]
  PWSTR *Environment; // [rsp+100h] [rbp-4088h]
  WCHAR *v65; // [rsp+108h] [rbp-4080h]
  __int64 v66; // [rsp+110h] [rbp-4078h]
  __int64 v67; // [rsp+118h] [rbp-4070h]
  _UNICODE_STRING DestinationString; // [rsp+120h] [rbp-4068h] BYREF
  _UNICODE_STRING Name; // [rsp+130h] [rbp-4058h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+140h] [rbp-4048h] BYREF
  WCHAR szShortPath[4096]; // [rsp+150h] [rbp-4038h] BYREF
  WCHAR SourceString[4096]; // [rsp+2150h] [rbp-2038h] BYREF

  Environment = a1;
  hKey = 0LL;
  v2 = 0LL;
  v53 = 0LL;
  v3 = 0LL;
  v54 = 0LL;
  v4 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Control\\Session Manager\\Environment",
         0,
         1u,
         &hKey);
  if ( !v4 )
  {
    v4 = RegQueryInfoKeyW(
           hKey,
           0LL,
           0LL,
           0LL,
           &cSubKeys,
           &cSubKeys,
           &cSubKeys,
           &cValues,
           &cbMaxValueNameLen,
           &cbMaxValueLen,
           &cSubKeys,
           &ftLastWriteTime);
    if ( v4 && v4 != 234 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xFu,
          (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids,
          v4);
      }
      goto LABEL_114;
    }
    v5 = cbMaxValueLen;
    ProcessHeap = GetProcessHeap();
    v3 = (BYTE *)HeapAlloc(ProcessHeap, 8u, v5);
    v54 = v3;
    if ( !v3 )
    {
      goto LABEL_113;
    }
    v7 = cbMaxValueNameLen;
    if ( cbMaxValueNameLen > 0x1000 )
    {
      v4 = 24;
      goto LABEL_114;
    }
    ++cbMaxValueNameLen;
    v8 = 2LL * (v7 + 1);
    v9 = GetProcessHeap();
    v2 = (WCHAR *)HeapAlloc(v9, 8u, v8);
    v53 = v2;
    if ( !v2 )
    {
LABEL_113:
      v4 = 14;
      goto LABEL_114;
    }
    for ( i = 0; ; ++i )
    {
      while ( 1 )
      {
        v49 = i;
        v11 = cValues;
        if ( i >= cValues )
        {
          v34 = 0;
          v49 = 0;
          while ( 2 )
          {
            if ( v34 >= v11 )
            {
              goto LABEL_114;
            }
            cchValueName = cbMaxValueNameLen;
            cbData = cbMaxValueLen;
            v4 = RegEnumValueW(hKey, v34, v2, &cchValueName, 0LL, &Type, v3, &cbData);
            if ( v4 )
            {
              goto LABEL_114;
            }
            if ( cbData >= 0x2000 )
            {
              *((_WORD *)v3 + 4095) = 0;
            }
            if ( Type != 2 )
            {
LABEL_52:
              v49 = ++v34;
              v11 = cValues;
              continue;
            }
            break;
          }
          v35 = -1LL;
          do
          {
            ++v35;
          }
          while ( *(_WORD *)&v3[2 * v35] );
          v18 = v35 + 60;
          v19 = GetProcessHeap();
          v20 = HeapAlloc(v19, 8u, 2LL * v18);
          v52 = v20;
          if ( v20 )
          {
            do
            {
              v21 = ExpandEnvironmentStringsW((LPCWSTR)v3, v20, v18);
              v22 = v21;
              if ( !v21 )
              {
                if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0xBu,
                    (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
                }
                UHHeapFree((void **)&v52);
                v20 = v52;
                goto LABEL_26;
              }
              if ( v21 <= v18 )
              {
                goto LABEL_26;
              }
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0xCu,
                  (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
              }
              UHHeapFree((void **)&v52);
              v20 = WLAlloc(2 * v22);
              v52 = v20;
              v18 = v22;
            }
            while ( v20 );
            v23 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xDu,
                (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
LABEL_26:
              v23 = WPP_GLOBAL_Control;
            }
          }
          else
          {
            v23 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xAu,
                (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
              v23 = WPP_GLOBAL_Control;
            }
            v20 = 0LL;
          }
          v24 = Environment;
          if ( *Environment && *v2 )
          {
            if ( RtlInitUnicodeStringEx(&Name, v2) < 0 )
            {
              goto LABEL_107;
            }
            v60.Buffer = SourceString;
            *(_DWORD *)&v60.Length = 0x20000000;
            RtlQueryEnvironmentVariable_U(*v24, &Name, &v60);
            if ( v20 && *v20 )
            {
              if ( CompareStringW(0x7Fu, 1u, v2, -1, L"TEMP", -1) == 2
                || CompareStringW(0x7Fu, 1u, v2, -1, L"TMP", -1) == 2 )
              {
                if ( !GetShortPathNameW(v20, SourceString, 0x1000u) )
                {
                  StringCchCopyW(SourceString, 0x1000uLL, (size_t *)v20);
                }
              }
              else
              {
                v25 = 2147483646LL;
                v67 = 2147483646LL;
                v26 = v20;
                v65 = v20;
                v27 = 4096LL;
                v66 = 4096LL;
                v28 = SourceString;
                v57 = SourceString;
                v29 = 0LL;
                v58 = 0LL;
                while ( v27 )
                {
                  if ( !v25 )
                  {
                    goto LABEL_39;
                  }
                  v30 = *v26;
                  if ( !*v26 )
                  {
                    goto LABEL_39;
                  }
                  v65 = ++v26;
                  *v28++ = v30;
                  v57 = v28;
                  v66 = --v27;
                  v67 = --v25;
                  v58 = ++v29;
                }
                v57 = --v28;
                v58 = v29 - 1;
LABEL_39:
                *v28 = 0;
              }
              if ( RtlInitUnicodeStringEx(&v60, SourceString) >= 0 )
              {
                v31 = &v60;
                goto LABEL_42;
              }
              goto LABEL_107;
            }
            v31 = 0LL;
LABEL_42:
            if ( RtlSetEnvironmentVariable(v24, &Name, v31) >= 0 )
            {
              v32 = 1;
              v23 = WPP_GLOBAL_Control;
              goto LABEL_44;
            }
LABEL_107:
            v23 = WPP_GLOBAL_Control;
          }
          v32 = 0;
LABEL_44:
          if ( !v32
            && v23 != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)v23 + 28) & 0x20) != 0
            && *((_BYTE *)v23 + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x11u,
              (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids,
              LastError);
          }
          v33 = GetProcessHeap();
          HeapFree(v33, 0, v20);
          goto LABEL_52;
        }
        cchValueName = cbMaxValueNameLen;
        cbData = cbMaxValueLen;
        v4 = RegEnumValueW(hKey, i, v2, &cchValueName, 0LL, &Type, v3, &cbData);
        if ( v4 )
        {
          goto LABEL_114;
        }
        if ( cbData >= 0x2000 )
        {
          *((_WORD *)v3 + 4095) = 0;
        }
        if ( Type == 1 )
        {
          break;
        }
        ++i;
      }
      if ( !*a1 || *v2 == (_WORD)Type - 1 || RtlInitUnicodeStringEx(&DestinationString, v2) < 0 )
      {
        break;
      }
      Value.Buffer = szShortPath;
      *(_DWORD *)&Value.Length = 0x20000000;
      RtlQueryEnvironmentVariable_U(*a1, &DestinationString, &Value);
      if ( *(_WORD *)v3 )
      {
        if ( CompareStringW(0x7Fu, 1u, v2, -1, L"TEMP", -1) == 2 || CompareStringW(0x7Fu, 1u, v2, -1, L"TMP", -1) == 2 )
        {
          if ( !GetShortPathNameW((LPCWSTR)v3, szShortPath, 0x1000u) )
          {
            StringCchCopyW(szShortPath, 0x1000uLL, (size_t *)v3);
          }
        }
        else
        {
          v12 = 2147483646LL;
          v63 = 2147483646LL;
          v13 = (WCHAR *)v3;
          v61 = v3;
          v14 = 4096LL;
          v62 = 4096LL;
          v15 = szShortPath;
          v55 = szShortPath;
          v16 = 0LL;
          v56 = 0LL;
          while ( v14 )
          {
            if ( !v12 )
            {
              goto LABEL_58;
            }
            v17 = *v13;
            if ( !*v13 )
            {
              goto LABEL_58;
            }
            v61 = (BYTE *)++v13;
            *v15++ = v17;
            v55 = v15;
            v62 = --v14;
            v63 = --v12;
            v56 = ++v16;
          }
          v55 = --v15;
          v56 = v16 - 1;
LABEL_58:
          *v15 = 0;
        }
        if ( RtlInitUnicodeStringEx(&Value, szShortPath) < 0 )
        {
          break;
        }
        p_Value = &Value;
      }
      else
      {
        p_Value = 0LL;
      }
      if ( RtlSetEnvironmentVariable(a1, &DestinationString, p_Value) < 0 )
      {
        break;
      }
      v37 = 1;
LABEL_63:
      if ( !v37
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v38 = GetLastError();
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x10u,
          (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids,
          v38);
      }
    }
    v37 = 0;
    goto LABEL_63;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
  }
LABEL_114:
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  if ( v2 )
  {
    v40 = GetProcessHeap();
    HeapFree(v40, 0, v2);
  }
  if ( v3 )
  {
    v41 = GetProcessHeap();
    HeapFree(v41, 0, v3);
  }
  return v4;
}
