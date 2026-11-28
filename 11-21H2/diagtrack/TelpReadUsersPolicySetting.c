/*
 * XREFs of TelpReadUsersPolicySetting @ 0x1800F17B0
 * Callers:
 *     TelpReadGroupPolicySetting @ 0x1800F1170 (TelpReadGroupPolicySetting.c)
 *     TelpReadMdmSetting @ 0x1800F12C8 (TelpReadMdmSetting.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TelGetLocalAllowTelemetryRegPath @ 0x1800F1B74 (TelGetLocalAllowTelemetryRegPath.c)
 *     TelpReadRegistryDword @ 0x180163768 (TelpReadRegistryDword.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

__int64 __fastcall TelpReadUsersPolicySetting(_DWORD *a1, int *a2, const WCHAR *a3)
{
  DWORD v3; // esi
  char v5; // r13
  int v6; // r15d
  __int64 LocalAllowTelemetryRegPath; // rax
  WCHAR *v8; // r8
  __int64 v9; // r10
  __int64 v10; // r9
  WCHAR v11; // ax
  WCHAR *v12; // rax
  signed int v13; // ebx
  __int64 v15; // r8
  WCHAR *v16; // rax
  __int64 v17; // r9
  WCHAR *v18; // rcx
  __int64 v19; // rdx
  WCHAR *v20; // rax
  LSTATUS v21; // eax
  LSTATUS v22; // eax
  SIZE_T v23; // rbx
  HANDLE ProcessHeap; // rax
  WCHAR *v25; // r14
  HANDLE v26; // rax
  __int64 v27; // rax
  char *v28; // r8
  WCHAR v29; // r9
  LSTATUS v30; // eax
  int v31; // eax
  DWORD cbMaxSubKeyLen; // [rsp+60h] [rbp-A0h] BYREF
  DWORD cSubKeys; // [rsp+64h] [rbp-9Ch] BYREF
  int pvData; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  DWORD cchName; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR lpValue; // [rsp+80h] [rbp-80h]
  int *v38; // [rsp+88h] [rbp-78h]
  WCHAR SubKey[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v3 = 0;
  lpValue = a3;
  v38 = a2;
  *a1 = 1;
  hKey = 0LL;
  v5 = 0;
  v6 = 3;
  memset_0(SubKey, 0, 0x208uLL);
  LocalAllowTelemetryRegPath = TelGetLocalAllowTelemetryRegPath();
  v8 = SubKey;
  v9 = LocalAllowTelemetryRegPath - (_QWORD)SubKey;
  v10 = 260LL;
  do
  {
    if ( v10 == -2147483386 )
      break;
    v11 = *(WCHAR *)((char *)v8 + v9);
    if ( !v11 )
      break;
    *v8++ = v11;
    --v10;
  }
  while ( v10 );
  v12 = v8 - 1;
  if ( v10 )
    v12 = v8;
  *v12 = 0;
  v13 = v10 == 0 ? 0x8007007A : 0;
  if ( !v10 )
    goto LABEL_8;
  v15 = 260LL;
  v16 = SubKey;
  do
  {
    if ( !*v16 )
      break;
    ++v16;
    --v15;
  }
  while ( v15 );
  v17 = (260 - v15) & -(__int64)(v15 != 0);
  v13 = v15 == 0 ? 0x80070057 : 0;
  if ( v15 )
  {
    v18 = &SubKey[v17];
    v19 = 260 - v17;
    if ( 260 != v17 )
    {
      v27 = 2147483646LL;
      v28 = (char *)((char *)L"\\Users" - (char *)v18);
      do
      {
        if ( !v27 )
          break;
        v29 = *(WCHAR *)((char *)v18 + (_QWORD)v28);
        if ( !v29 )
          break;
        *v18 = v29;
        --v27;
        ++v18;
        --v19;
      }
      while ( v19 );
    }
    v20 = v18 - 1;
    if ( v19 )
      v20 = v18;
    v13 = v19 == 0 ? 0x8007007A : 0;
    *v20 = 0;
  }
  if ( v13 < 0 )
    goto LABEL_8;
  v21 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey);
  v13 = v21;
  if ( v21 > 0 )
    v13 = (unsigned __int16)v21 | 0x80070000;
  if ( v13 < 0 )
    goto LABEL_8;
  cSubKeys = 0;
  cbMaxSubKeyLen = 0;
  v22 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v13 = v22;
  if ( v22 > 0 )
    v13 = (unsigned __int16)v22 | 0x80070000;
  if ( v13 >= 0 )
  {
    v23 = 2LL * (cbMaxSubKeyLen + 1);
    ProcessHeap = GetProcessHeap();
    v25 = (WCHAR *)HeapAlloc(ProcessHeap, 0, v23);
    if ( v25 )
    {
      while ( v3 < cSubKeys )
      {
        cchName = cbMaxSubKeyLen + 1;
        v30 = RegEnumKeyExW(hKey, v3, v25, &cchName, 0LL, 0LL, 0LL, 0LL);
        v13 = v30;
        if ( v30 > 0 )
          v13 = (unsigned __int16)v30 | 0x80070000;
        if ( v13 != -2147024894 )
        {
          if ( v13 < 0 )
            goto LABEL_35;
          v31 = TelpReadRegistryDword(&pvData, hKey, v25, lpValue);
          v13 = v31;
          if ( v31 != -2147024894 )
          {
            if ( v31 < 0 )
              goto LABEL_35;
            v5 = 1;
            if ( pvData < v6 )
              v6 = pvData;
          }
        }
        ++v3;
      }
      if ( v5 )
        *v38 = v6;
      else
        *a1 = 0;
      v13 = 0;
LABEL_35:
      v26 = GetProcessHeap();
      HeapFree(v26, 0, v25);
    }
    else
    {
      v13 = -2147024882;
    }
  }
  else
  {
LABEL_8:
    if ( v13 == -2147024894 )
    {
      v13 = 0;
      *a1 = 0;
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( v13 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x522,
      (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
      (const char *)(unsigned int)v13);
  return (unsigned int)v13;
}
