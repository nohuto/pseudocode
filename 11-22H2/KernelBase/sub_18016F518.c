/*
 * XREFs of sub_18016F518 @ 0x18016F518
 * Callers:
 *     sub_18016F284 @ 0x18016F284 (sub_18016F284.c)
 *     sub_18016F448 @ 0x18016F448 (sub_18016F448.c)
 * Callees:
 *     GetModuleHandleW @ 0x180011BC0 (GetModuleHandleW.c)
 *     GetProcAddressForCaller @ 0x180011D50 (GetProcAddressForCaller.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     RegQueryInfoKeyW @ 0x18002DF80 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18002EC50 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_18016ECF4 @ 0x18016ECF4 (sub_18016ECF4.c)
 */

__int64 __fastcall sub_18016F518(_DWORD *a1, signed int *a2, const WCHAR *a3)
{
  signed int v4; // r13d
  HMODULE ModuleHandleW; // rax
  __int64 (*ProcAddressForCaller)(void); // rax
  char v7; // al
  const wchar_t *v8; // r8
  int v9; // ebx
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
  memset(SourceString, 0, 0x208uLL);
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( !ModuleHandleW
    || (ProcAddressForCaller = (__int64 (*)(void))GetProcAddressForCaller(
                                                    ModuleHandleW,
                                                    "RtlIsStateSeparationEnabled",
                                                    retaddr)) == 0LL
    || (v7 = ProcAddressForCaller(),
        v8 = L"OSDATA\\Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection",
        !v7) )
  {
    v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  }
  v9 = sub_180022D30(SourceString, 260LL, (__int64)v8);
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
        v26 = sub_18016ECF4(&cSubKeys, hKey, Heap, lpValue);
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
    sub_180013598((int)retaddr, 1293, (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp", v9);
  return (unsigned int)v9;
}
