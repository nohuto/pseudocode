/*
 * XREFs of ?IsSessionConfigEmpty@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAH@Z
 * Callers:
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     __security_check_cookie
 *     WPP_SF_
 */

__int64 __fastcall IsSessionConfigEmpty(struct _WLSM_GLOBAL_CONTEXT *a1, int *a2)
{
  __int64 v3; // rax
  WCHAR *v4; // rsi
  wchar_t *v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // r10d
  wchar_t v8; // ax
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v12; // rdi
  HANDLE ProcessHeap; // rax
  _WORD *v14; // r11
  __int64 v15; // rdx
  _WORD *v16; // rcx
  int v17; // r10d
  __int16 v18; // ax
  __int64 v19; // rcx
  _WORD *v20; // rax
  char *v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r9
  signed __int64 v24; // r8
  __int16 v25; // ax
  __int64 v26; // rcx
  _WORD *v27; // rax
  char *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r8
  signed __int64 v31; // r9
  __int16 v32; // ax
  LSTATUS v33; // eax
  HANDLE v34; // rax
  LSTATUS v36; // ebx
  __int64 v37; // r8
  __int64 v38; // r8
  DWORD cbData; // [rsp+30h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-A0h] BYREF
  wchar_t v41[56]; // [rsp+40h] [rbp-98h] BYREF

  *a2 = 1;
  v3 = *((_QWORD *)a1 + 2);
  v4 = 0LL;
  hKey = 0LL;
  v5 = v41;
  v6 = 50LL;
  v7 = *(_DWORD *)(v3 + 88);
  while ( v6 != -2147483596 )
  {
    v8 = *(wchar_t *)((char *)v5 + (char *)L"Session" - (char *)v41);
    if ( !v8 )
    {
      break;
    }
    *v5++ = v8;
    if ( !--v6 )
    {
      *(v5 - 1) = 0;
      v36 = 122;
      goto LABEL_71;
    }
  }
  v9 = -1LL;
  *v5 = 0;
  v10 = -1LL;
  while ( v41[++v10] != 0 )
  {
    ;
  }
  _ultow(v7, &v41[v10], 10);
  do
  {
    ++v9;
  }
  while ( v41[v9] );
  v12 = v9 + 60;
  ProcessHeap = GetProcessHeap();
  v14 = HeapAlloc(ProcessHeap, 8u, 2 * v12);
  if ( !v14 )
  {
    v36 = 14;
    goto LABEL_57;
  }
  if ( (unsigned __int64)(v12 - 1) > 0x7FFFFFFE )
  {
    LOWORD(v36) = 87;
    v17 = -2147024809;
    if ( v12 )
    {
      *v14 = 0;
      goto LABEL_70;
    }
  }
  else
  {
    v15 = v12;
    v16 = v14;
    v17 = 0;
    while ( 2147483646 - v12 + v15 )
    {
      v18 = *(_WORD *)((char *)v16
                     + (char *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility"
                     - (char *)v14);
      if ( !v18 )
      {
        if ( v15 )
        {
          break;
        }
LABEL_63:
        --v16;
        v17 = -2147024774;
        break;
      }
      *v16++ = v18;
      if ( !--v15 )
      {
        goto LABEL_63;
      }
    }
    *v16 = 0;
  }
  v36 = v17;
  if ( v17 < 0 )
  {
    goto LABEL_69;
  }
  if ( (unsigned __int64)(v12 - 1) <= 0x7FFFFFFE )
  {
    v19 = v12;
    v20 = v14;
    v36 = 0;
    while ( *v20 )
    {
      ++v20;
      if ( !--v19 )
      {
        v36 = -2147024809;
        v37 = 0LL;
        goto LABEL_26;
      }
    }
    v37 = v12 - v19;
LABEL_26:
    if ( v36 < 0 )
    {
      goto LABEL_69;
    }
    v21 = (char *)&v14[v37];
    v36 = 0;
    v22 = v12 - v37;
    if ( v12 == v37 )
    {
LABEL_66:
      v21 -= 2;
      v36 = -2147024774;
    }
    else
    {
      v23 = 2147483646LL;
      v24 = (char *)L"\\" - v21;
      while ( v23 )
      {
        v25 = *(_WORD *)&v21[v24];
        if ( !v25 )
        {
          if ( !v22 )
          {
            goto LABEL_66;
          }
          break;
        }
        *(_WORD *)v21 = v25;
        --v23;
        v21 += 2;
        if ( !--v22 )
        {
          goto LABEL_66;
        }
      }
    }
    *(_WORD *)v21 = 0;
    if ( v36 < 0 )
    {
      goto LABEL_69;
    }
    if ( (unsigned __int64)(v12 - 1) <= 0x7FFFFFFE )
    {
      v26 = v12;
      v27 = v14;
      v36 = 0;
      while ( *v27 )
      {
        ++v27;
        if ( !--v26 )
        {
          v36 = -2147024809;
          v38 = 0LL;
          goto LABEL_39;
        }
      }
      v38 = v12 - v26;
LABEL_39:
      if ( v36 >= 0 )
      {
        v28 = (char *)&v14[v38];
        v36 = 0;
        v29 = v12 - v38;
        if ( v12 == v38 )
        {
LABEL_67:
          v28 -= 2;
          v36 = -2147024774;
        }
        else
        {
          v30 = 2147483646LL;
          v31 = (char *)v41 - v28;
          while ( v30 )
          {
            v32 = *(_WORD *)&v28[v31];
            if ( !v32 )
            {
              if ( !v29 )
              {
                goto LABEL_67;
              }
              break;
            }
            *(_WORD *)v28 = v32;
            --v30;
            v28 += 2;
            if ( !--v29 )
            {
              goto LABEL_67;
            }
          }
        }
        *(_WORD *)v28 = 0;
        if ( v36 >= 0 )
        {
          v4 = v14;
          goto LABEL_51;
        }
      }
LABEL_69:
      if ( (v36 & 0x1FFF0000) != 0x70000 )
      {
        goto LABEL_71;
      }
      goto LABEL_70;
    }
  }
  LOWORD(v36) = 87;
LABEL_70:
  v36 = (unsigned __int16)v36;
LABEL_71:
  if ( v36 )
  {
    goto LABEL_57;
  }
LABEL_51:
  v36 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v4, 0, 0xF003Fu, &hKey);
  if ( !v36 )
  {
    cbData = 0;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x89u, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
    }
    v33 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &cbData);
    v36 = v33;
    if ( cbData && !v33 )
    {
      *a2 = 0;
    }
  }
LABEL_57:
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  if ( v4 )
  {
    v34 = GetProcessHeap();
    HeapFree(v34, 0, v4);
  }
  return (unsigned int)v36;
}
