/*
 * XREFs of sub_1800128E0 @ 0x1800128E0
 * Callers:
 *     <none>
 * Callees:
 *     GetModuleHandleW @ 0x180011BC0 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800128E0(char *a1)
{
  int v1; // eax
  FARPROC WilFailureNotifyWatchers; // rax
  int v4; // ecx
  __int64 result; // rax
  int v6; // ecx
  int v7; // ecx
  HMODULE ModuleHandleW; // rax
  int v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h]
  char v11; // [rsp+30h] [rbp-30h]
  __int16 v12; // [rsp+32h] [rbp-2Eh]
  __int16 v13; // [rsp+38h] [rbp-28h]
  int v14; // [rsp+3Ch] [rbp-24h]
  __int64 v15; // [rsp+40h] [rbp-20h]
  __int64 v16; // [rsp+48h] [rbp-18h]
  __int64 v17; // [rsp+50h] [rbp-10h] BYREF

  v1 = *((_DWORD *)a1 + 2);
  v14 = 0;
  v17 = 0LL;
  v9 = v1;
  v10 = *((_QWORD *)a1 + 3);
  v11 = *a1;
  v12 = word_180384F40;
  v13 = *((_WORD *)a1 + 32);
  v15 = *((_QWORD *)a1 + 7);
  v16 = *((_QWORD *)a1 + 16);
  WilFailureNotifyWatchers = (FARPROC)qword_1803835A8;
  if ( qword_1803835A8 )
    goto LABEL_2;
  ModuleHandleW = qword_180383540;
  if ( !qword_180383540 )
  {
    ModuleHandleW = GetModuleHandleW(L"kernelbase.dll");
    qword_180383540 = ModuleHandleW;
  }
  WilFailureNotifyWatchers = GetProcAddress(ModuleHandleW, "WilFailureNotifyWatchers");
  qword_1803835A8 = (__int64)WilFailureNotifyWatchers;
  if ( WilFailureNotifyWatchers )
LABEL_2:
    ((void (__fastcall *)(_QWORD, int *, __int64 *))WilFailureNotifyWatchers)(0LL, &v9, &v17);
  v4 = BYTE4(v17);
  result = (unsigned int)v17;
  *((_DWORD *)a1 + 4) = v17;
  v6 = v4 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
        *((_DWORD *)a1 + 1) |= 4u;
    }
    else
    {
      *((_DWORD *)a1 + 1) |= 2u;
    }
  }
  else
  {
    *((_DWORD *)a1 + 1) |= 1u;
  }
  return result;
}
