/*
 * XREFs of TelpReadUsersPolicySetting @ 0x18013997C
 * Callers:
 *     TelpReadGroupPolicySetting @ 0x1801396F4 (TelpReadGroupPolicySetting.c)
 *     TelpReadMdmSetting @ 0x1801398AC (TelpReadMdmSetting.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegQueryInfoKeyW @ 0x1800447E0 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x180045F40 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x180047310 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     GetModuleHandleW @ 0x18008B840 (GetModuleHandleW.c)
 *     GetProcAddressForCaller @ 0x18008E820 (GetProcAddressForCaller.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     TelpReadRegistryDword @ 0x180139164 (TelpReadRegistryDword.c)
 */

__int64 __fastcall TelpReadUsersPolicySetting(_DWORD *a1, signed int *a2, const WCHAR *a3)
{
  signed int v4; // r13d
  HMODULE ModuleHandleW; // rax
  __int64 (*ProcAddressForCaller)(void); // rax
  char v7; // al
  WCHAR *v8; // r8
  signed int v9; // ebx
  __int64 v10; // rdx
  WCHAR *v11; // rax
  __int64 v12; // r8
  WCHAR *v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rax
  char *v16; // rdx
  WCHAR v17; // r8
  WCHAR *v18; // rax
  LSTATUS v19; // eax
  LSTATUS v20; // eax
  DWORD v21; // r12d
  WCHAR *Heap; // r14
  DWORD v23; // esi
  DWORD v24; // r15d
  LSTATUS v25; // eax
  LSTATUS v26; // eax
  char v27; // al
  char v29; // [rsp+60h] [rbp-A0h]
  DWORD cSubKeys; // [rsp+64h] [rbp-9Ch] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  LPCWSTR lpValue; // [rsp+78h] [rbp-88h]
  signed int *v34; // [rsp+80h] [rbp-80h]
  _DWORD *v35; // [rsp+88h] [rbp-78h]
  WCHAR SourceString[264]; // [rsp+90h] [rbp-70h] BYREF
  PVOID *retaddr; // [rsp+2E8h] [rbp+1E8h]

  lpValue = a3;
  v34 = a2;
  v35 = a1;
  *a1 = 1;
  hKey = 0LL;
  v4 = 3;
  v29 = 0;
  memset_0(SourceString, 0, 0x208uLL);
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( !ModuleHandleW
    || (ProcAddressForCaller = (__int64 (*)(void))GetProcAddressForCaller(
                                                    ModuleHandleW,
                                                    "RtlIsStateSeparationEnabled",
                                                    retaddr)) == 0LL
    || (v7 = ProcAddressForCaller(),
        v8 = (WCHAR *)L"OSDATA\\Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection",
        !v7) )
  {
    v8 = (WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  }
  v9 = StringCchCopyW((char *)SourceString, 260LL, (char *)v8);
  if ( v9 < 0 )
    goto LABEL_44;
  v10 = 260LL;
  v11 = SourceString;
  do
  {
    if ( !*v11 )
      break;
    ++v11;
    --v10;
  }
  while ( v10 );
  v12 = (260 - v10) & -(__int64)(v10 != 0);
  v9 = v10 == 0 ? 0x80070057 : 0;
  if ( v10 )
  {
    v13 = &SourceString[v12];
    v14 = 260 - v12;
    if ( 260 != v12 )
    {
      v15 = 2147483646LL;
      v16 = (char *)((char *)L"\\Users" - (char *)v13);
      do
      {
        if ( !v15 )
          break;
        v17 = *(WCHAR *)((char *)v13 + (_QWORD)v16);
        if ( !v17 )
          break;
        *v13 = v17;
        --v15;
        ++v13;
        --v14;
      }
      while ( v14 );
    }
    v18 = v13 - 1;
    if ( v14 )
      v18 = v13;
    v9 = v14 == 0 ? 0x8007007A : 0;
    *v18 = 0;
  }
  if ( v9 < 0 )
    goto LABEL_44;
  v19 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, 0, 0x20019u, &hKey, 0LL);
  v9 = v19;
  if ( v19 > 0 )
    v9 = (unsigned __int16)v19 | 0x80070000;
  if ( v9 < 0 )
    goto LABEL_44;
  cSubKeys = 0;
  cbMaxSubKeyLen = 0;
  v20 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v9 = v20;
  if ( v20 > 0 )
    v9 = (unsigned __int16)v20 | 0x80070000;
  if ( v9 < 0 )
  {
LABEL_44:
    if ( v9 == -2147024894 )
    {
      v9 = 0;
      *a1 = 0;
    }
  }
  else
  {
    v21 = cbMaxSubKeyLen + 1;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (cbMaxSubKeyLen + 1));
    if ( Heap )
    {
      v23 = 0;
      v24 = cSubKeys;
      if ( !cSubKeys )
        goto LABEL_41;
      do
      {
        cbMaxSubKeyLen = v21;
        v25 = RegEnumKeyExW(hKey, v23, Heap, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL);
        v9 = v25;
        if ( v25 > 0 )
          v9 = (unsigned __int16)v25 | 0x80070000;
        if ( v9 == -2147024894 )
          goto LABEL_37;
        if ( v9 < 0 )
          goto LABEL_43;
        v26 = TelpReadRegistryDword(&cSubKeys, hKey, Heap, lpValue);
        v9 = v26;
        if ( v26 == -2147024894 )
        {
LABEL_37:
          v27 = v29;
        }
        else
        {
          if ( v26 < 0 )
            goto LABEL_43;
          v27 = 1;
          v29 = 1;
          if ( (int)cSubKeys < v4 )
            v4 = cSubKeys;
        }
        ++v23;
      }
      while ( v23 < v24 );
      if ( v27 )
        *v34 = v4;
      else
LABEL_41:
        *v35 = 0;
      v9 = 0;
LABEL_43:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    }
    else
    {
      v9 = -2147024882;
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( v9 < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)retaddr,
      (void *)0x522,
      (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
      (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
