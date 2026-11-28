/*
 * XREFs of sub_18016F12C @ 0x18016F12C
 * Callers:
 *     sub_18016EBF8 @ 0x18016EBF8 (sub_18016EBF8.c)
 * Callees:
 *     GetModuleHandleW @ 0x180011BC0 (GetModuleHandleW.c)
 *     GetProcAddressForCaller @ 0x180011D50 (GetProcAddressForCaller.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18016F12C(_DWORD *a1, unsigned int *a2)
{
  unsigned int v3; // ebx
  __int64 (__fastcall *ProcAddressForCaller)(int *, int *, int *, int *, unsigned int *, int *); // rdi
  HMODULE ModuleHandleW; // rax
  int v7; // eax
  int v9; // [rsp+40h] [rbp-40h] BYREF
  int v10; // [rsp+44h] [rbp-3Ch] BYREF
  int v11; // [rsp+48h] [rbp-38h] BYREF
  const wchar_t *v12; // [rsp+50h] [rbp-30h]
  int v13; // [rsp+58h] [rbp-28h] BYREF
  const wchar_t *v14; // [rsp+60h] [rbp-20h]
  int v15; // [rsp+68h] [rbp-18h] BYREF
  const wchar_t *v16; // [rsp+70h] [rbp-10h]
  PVOID *retaddr; // [rsp+A8h] [rbp+28h]
  int Data; // [rsp+B0h] [rbp+30h] BYREF
  unsigned int v19; // [rsp+C0h] [rbp+40h] BYREF
  ULONG ResultDataSize; // [rsp+C8h] [rbp+48h] BYREF

  *a1 = 1;
  v16 = L"Reserved.PlatformSigned";
  v9 = 4;
  v14 = L"CodeIntegrity.Telemetry";
  v15 = 3145774;
  v3 = 0;
  v12 = L"OptInLevel";
  v19 = 0;
  v13 = 3145774;
  ProcAddressForCaller = 0LL;
  v11 = 1441812;
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( ModuleHandleW )
    ProcAddressForCaller = (__int64 (__fastcall *)(int *, int *, int *, int *, unsigned int *, int *))GetProcAddressForCaller(ModuleHandleW, "NtQuerySecurityPolicy", retaddr);
  Data = 0;
  ResultDataSize = 4;
  NtQueryLicenseValue(&stru_180380FD0, 0LL, &Data, 4u, &ResultDataSize);
  if ( (unsigned int)(Data - 171) <= 1 && ProcAddressForCaller )
  {
    v7 = ProcAddressForCaller(&v15, &v13, &v11, &v10, &v19, &v9);
    v3 = v7 | 0x10000000;
    if ( v7 < 0 )
    {
      sub_180013598((int)retaddr, 1123, (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp", v3);
    }
    else if ( v10 == 1 && v19 <= 3 )
    {
      *a2 = v19;
    }
    else
    {
      *a2 = 0;
    }
  }
  else
  {
    *a1 = 0;
  }
  return v3;
}
