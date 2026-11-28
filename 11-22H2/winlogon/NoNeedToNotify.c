/*
 * XREFs of NoNeedToNotify @ 0x1400092D0
 * Callers:
 *     MprNotifyAppStart @ 0x14000AB14 (MprNotifyAppStart.c)
 *     MprChangePasswordNotify @ 0x1400A783C (MprChangePasswordNotify.c)
 *     MprLogonNotify @ 0x1400A7AE4 (MprLogonNotify.c)
 * Callees:
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 *     AddSQMDataPoint @ 0x1400A73A4 (AddSQMDataPoint.c)
 */

__int64 __fastcall NoNeedToNotify(int a1)
{
  BYTE *v1; // rbx
  _WORD *v2; // r13
  WCHAR *v3; // r15
  int v4; // r14d
  unsigned int v5; // esi
  LSTATUS v6; // edi
  DWORD v7; // ebx
  HANDLE ProcessHeap; // rax
  BYTE *v9; // r12
  __int16 v10; // ax
  BYTE *v11; // rsi
  int v12; // r8d
  __int64 v13; // rax
  WCHAR *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  const wchar_t *v17; // rcx
  __int64 v18; // rdi
  wchar_t *v19; // rdx
  __int64 v20; // r9
  LSTATUS v21; // eax
  HANDLE v22; // rax
  HANDLE v23; // rax
  __int64 v24; // r14
  __int64 v25; // rdi
  HANDLE v26; // rax
  __int64 v27; // rax
  _WORD *v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rdi
  HANDLE v31; // rax
  __int64 v32; // rcx
  const wchar_t *v33; // rdx
  __int64 v34; // rax
  wchar_t *v35; // r9
  __int64 v36; // r10
  int v37; // edx
  __int64 v38; // rcx
  WCHAR *v39; // rax
  __int64 v40; // rax
  __int64 v41; // rdx
  WCHAR *v42; // r8
  __int64 v43; // rcx
  WCHAR *v44; // r9
  __int64 v45; // r10
  HANDLE v47; // rax
  HANDLE v49; // rax
  HANDLE v50; // rax
  int v51; // [rsp+34h] [rbp-574h]
  DWORD Type; // [rsp+38h] [rbp-570h] BYREF
  DWORD cbData; // [rsp+3Ch] [rbp-56Ch] BYREF
  DWORD lpcbData; // [rsp+40h] [rbp-568h] BYREF
  BYTE *v55; // [rsp+48h] [rbp-560h]
  HKEY phkResult; // [rsp+50h] [rbp-558h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-550h] BYREF
  _WORD *v58; // [rsp+60h] [rbp-548h]
  WCHAR *v59; // [rsp+68h] [rbp-540h]
  BYTE Data[4]; // [rsp+70h] [rbp-538h] BYREF
  int v61; // [rsp+74h] [rbp-534h]
  BYTE *v62; // [rsp+78h] [rbp-530h]
  _WORD *v63; // [rsp+80h] [rbp-528h]
  __int64 v64; // [rsp+88h] [rbp-520h]
  WCHAR *v65; // [rsp+90h] [rbp-518h]
  __int64 v66; // [rsp+98h] [rbp-510h]
  __int64 v67; // [rsp+A0h] [rbp-508h]
  WCHAR *v68; // [rsp+A8h] [rbp-500h]
  __int64 v69; // [rsp+B0h] [rbp-4F8h]
  __int64 v70; // [rsp+B8h] [rbp-4F0h]
  wchar_t *v71; // [rsp+C0h] [rbp-4E8h]
  __int64 v72; // [rsp+C8h] [rbp-4E0h]
  BYTE *v73; // [rsp+D0h] [rbp-4D8h]
  __int64 v74; // [rsp+D8h] [rbp-4D0h]
  __int64 v75; // [rsp+E0h] [rbp-4C8h]
  const wchar_t *v76; // [rsp+E8h] [rbp-4C0h]
  __int64 v77; // [rsp+F0h] [rbp-4B8h]
  __int64 v78; // [rsp+F8h] [rbp-4B0h]
  WCHAR *v79; // [rsp+100h] [rbp-4A8h]
  __int64 v80; // [rsp+108h] [rbp-4A0h]
  WCHAR *v81; // [rsp+110h] [rbp-498h]
  __int64 v82; // [rsp+118h] [rbp-490h]
  __int64 v83; // [rsp+120h] [rbp-488h]
  WCHAR *v84; // [rsp+128h] [rbp-480h]
  __int64 v85; // [rsp+130h] [rbp-478h]
  const wchar_t *v86; // [rsp+138h] [rbp-470h]
  __int64 v87; // [rsp+140h] [rbp-468h]
  __int64 v88; // [rsp+148h] [rbp-460h]
  WCHAR v89[264]; // [rsp+150h] [rbp-458h] BYREF
  WCHAR Dst[264]; // [rsp+360h] [rbp-248h] BYREF

  v61 = a1;
  hKey = 0LL;
  phkResult = 0LL;
  v1 = 0LL;
  v55 = 0LL;
  v2 = 0LL;
  v58 = 0LL;
  v3 = 0LL;
  v59 = 0LL;
  cbData = 0;
  v4 = 0;
  v51 = 0;
  lpcbData = 0;
  memset_0(v89, 0, 0x208uLL);
  memset_0(Dst, 0, 0x208uLL);
  v5 = 1;
  v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"system\\CurrentControlSet\\Control\\NetworkProvider\\Order", 0, 1u, &hKey);
  if ( v6 )
    goto LABEL_113;
  v6 = RegQueryValueExW(hKey, L"ProviderOrder", 0LL, &Type, 0LL, &cbData);
  if ( v6 )
    goto LABEL_113;
  v7 = cbData;
  ProcessHeap = GetProcessHeap();
  v1 = (BYTE *)HeapAlloc(ProcessHeap, 0, v7);
  v55 = v1;
  if ( !v1 )
    goto LABEL_113;
  v6 = RegQueryValueExW(hKey, L"ProviderOrder", 0LL, &Type, v1, &cbData);
  if ( v6 )
    goto LABEL_113;
  if ( Type != 1 || cbData < 2 || *(_WORD *)&v1[2 * ((unsigned __int64)cbData >> 1) - 2] )
  {
    v6 = 11;
    goto LABEL_113;
  }
  v9 = v1;
  v62 = v1;
  while ( 1 )
  {
    v10 = *(_WORD *)v9;
    if ( !*(_WORD *)v9 )
    {
      v6 = 0;
      goto LABEL_80;
    }
    v2 = 0LL;
    v58 = 0LL;
    v3 = 0LL;
    v59 = 0LL;
    if ( v10 == 44 )
    {
      v9 += 2;
      v62 = v9;
      goto LABEL_36;
    }
    v11 = v9;
    while ( v10 && v10 != 44 )
    {
      v9 += 2;
      v62 = v9;
      v10 = *(_WORD *)v9;
    }
    v24 = (v9 - v11) >> 1;
    if ( !(_DWORD)v24 )
    {
      v5 = 1;
LABEL_111:
      v4 = v51;
      goto LABEL_36;
    }
    v25 = (unsigned int)(v24 + 1);
    v26 = GetProcessHeap();
    v2 = HeapAlloc(v26, 0, 2 * v25);
    v58 = v2;
    if ( !v2 )
      goto LABEL_81;
    if ( (unsigned __int64)(v25 - 1) > 0x7FFFFFFE )
    {
      if ( (_DWORD)v24 != -1 )
        *v2 = 0;
    }
    else
    {
      v27 = 2147483646LL;
      v75 = 2147483646LL;
      v73 = v11;
      v74 = (unsigned int)(v24 + 1);
      v28 = v2;
      v63 = v2;
      v29 = 0LL;
      v64 = 0LL;
      while ( v25 )
      {
        if ( !v27 || !*(_WORD *)v11 )
          goto LABEL_52;
        *v28++ = *(_WORD *)v11;
        v63 = v28;
        v11 += 2;
        v73 = v11;
        v74 = --v25;
        v75 = --v27;
        v64 = ++v29;
      }
      v63 = --v28;
      v64 = v29 - 1;
LABEL_52:
      *v28 = 0;
    }
    v30 = (unsigned int)(v24 + 51);
    v31 = GetProcessHeap();
    v3 = (WCHAR *)HeapAlloc(v31, 0, 2 * v30);
    v59 = v3;
    if ( !v3 )
    {
LABEL_81:
      v6 = 8;
      v5 = 1;
      goto LABEL_82;
    }
    if ( (unsigned __int64)(v30 - 1) > 0x7FFFFFFE )
    {
      if ( (_DWORD)v24 != -51 )
        *v3 = 0;
    }
    else
    {
      v32 = 2147483646LL;
      v78 = 2147483646LL;
      v33 = L"system\\CurrentControlSet\\Services\\";
      v76 = L"system\\CurrentControlSet\\Services\\";
      v34 = (unsigned int)v30;
      v77 = (unsigned int)v30;
      v35 = (wchar_t *)v3;
      v65 = v3;
      v36 = 0LL;
      v66 = 0LL;
      while ( v34 )
      {
        if ( !v32 || !*v33 )
          goto LABEL_60;
        *v35++ = *v33;
        v65 = (WCHAR *)v35;
        v76 = ++v33;
        v77 = --v34;
        v78 = --v32;
        v66 = ++v36;
      }
      v65 = (WCHAR *)--v35;
      v66 = v36 - 1;
LABEL_60:
      *v35 = 0;
    }
    v37 = 0;
    if ( (unsigned __int64)(v30 - 1) > 0x7FFFFFFE )
      v37 = -2147024809;
    if ( v37 < 0 )
    {
      v40 = 0LL;
      v67 = 0LL;
    }
    else
    {
      v38 = (unsigned int)(v24 + 51);
      v80 = v38;
      v39 = v3;
      v79 = v3;
      v37 = 0;
      while ( v38 )
      {
        if ( !*v39 )
          goto LABEL_68;
        v79 = ++v39;
        v80 = --v38;
      }
      v37 = -2147024809;
LABEL_68:
      if ( v37 < 0 )
        v67 = 0LL;
      else
        v67 = v30 - v38;
      v40 = v67;
    }
    if ( v37 >= 0 )
    {
      v41 = 2147483646LL;
      v83 = 2147483646LL;
      v42 = v2;
      v81 = v2;
      v43 = v30 - v40;
      v82 = v30 - v40;
      v44 = &v3[v40];
      v68 = v44;
      v45 = 0LL;
      v69 = 0LL;
      while ( v43 )
      {
        if ( !v41 || !*v42 )
          goto LABEL_15;
        *v44++ = *v42;
        v68 = v44;
        v81 = ++v42;
        v82 = --v43;
        v83 = --v41;
        v69 = ++v45;
      }
      v68 = --v44;
      v69 = v45 - 1;
LABEL_15:
      *v44 = 0;
    }
    v12 = 0;
    if ( (unsigned __int64)(v30 - 1) > 0x7FFFFFFE )
      v12 = -2147024809;
    if ( v12 < 0 )
    {
      v15 = 0LL;
      v70 = 0LL;
    }
    else
    {
      v13 = (unsigned int)(v24 + 51);
      v85 = v13;
      v14 = v3;
      v84 = v3;
      v12 = 0;
      while ( v13 )
      {
        if ( !*v14 )
          goto LABEL_23;
        v84 = ++v14;
        v85 = --v13;
      }
      v12 = -2147024809;
LABEL_23:
      if ( v12 < 0 )
        v70 = 0LL;
      else
        v70 = v30 - v13;
      v15 = v70;
    }
    if ( v12 >= 0 )
    {
      v16 = 2147483646LL;
      v88 = 2147483646LL;
      v17 = L"\\NetworkProvider";
      v86 = L"\\NetworkProvider";
      v18 = v30 - v15;
      v87 = v18;
      v19 = (wchar_t *)&v3[v15];
      v71 = v19;
      v20 = 0LL;
      v72 = 0LL;
      while ( v18 )
      {
        if ( !v16 || !*v17 )
          goto LABEL_32;
        *v19++ = *v17;
        v71 = v19;
        v86 = ++v17;
        v87 = --v18;
        v88 = --v16;
        v72 = ++v20;
      }
      v71 = --v19;
      v72 = v20 - 1;
LABEL_32:
      *v19 = 0;
    }
    v5 = 1;
    v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v3, 0, 1u, &phkResult);
    if ( v6 )
      goto LABEL_82;
    lpcbData = 4;
    v21 = RegQueryValueExW(phkResult, L"Class", 0LL, &Type, Data, &lpcbData);
    v6 = v21;
    if ( v21 )
    {
      v4 = v51;
      if ( v21 != 2 )
        goto LABEL_80;
      goto LABEL_36;
    }
    if ( Type != 4 )
      break;
    if ( (Data[0] & 2) == 0 )
      goto LABEL_111;
    v6 = 0;
    v4 = 1;
    v51 = 1;
    if ( !v61 || !(unsigned int)WinSqmIsOptedIn() )
      goto LABEL_80;
    lpcbData = 520;
    if ( !RegQueryValueExW(phkResult, L"ProviderPath", 0LL, &Type, (LPBYTE)v89, &lpcbData)
      && Type == 2
      && ExpandEnvironmentStringsW(v89, Dst, 0x104u) )
    {
      AddSQMDataPoint(Dst);
    }
LABEL_36:
    if ( v2 )
    {
      v22 = GetProcessHeap();
      HeapFree(v22, 0, v2);
      v2 = 0LL;
      v58 = 0LL;
    }
    if ( v3 )
    {
      v23 = GetProcessHeap();
      HeapFree(v23, 0, v3);
      v3 = 0LL;
      v59 = 0LL;
    }
    if ( phkResult )
    {
      RegCloseKey(phkResult);
      phkResult = 0LL;
    }
  }
  v6 = 11;
LABEL_82:
  v4 = v51;
LABEL_80:
  v1 = v55;
LABEL_113:
  if ( hKey )
    RegCloseKey(hKey);
  if ( phkResult )
    RegCloseKey(phkResult);
  if ( v1 )
  {
    v47 = GetProcessHeap();
    HeapFree(v47, 0, v1);
  }
  if ( v2 )
  {
    v49 = GetProcessHeap();
    HeapFree(v49, 0, v2);
  }
  if ( v3 )
  {
    v50 = GetProcessHeap();
    HeapFree(v50, 0, v3);
  }
  if ( v6 || v4 )
    return 0;
  return v5;
}
