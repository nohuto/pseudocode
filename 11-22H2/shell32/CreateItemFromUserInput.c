/*
 * XREFs of CreateItemFromUserInput @ 0x180646B34
 * Callers:
 *     ?_ValidatePath@CScopeDialog@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180291868 (-_ValidatePath@CScopeDialog@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x1800A4FE0 (SHCreateItemFromIDList.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SetDefaultShellPath @ 0x1801DCFEC (SetDefaultShellPath.c)
 */

__int64 __fastcall CreateItemFromUserInput(__int64 a1, __int64 a2, void **a3)
{
  HRESULT Instance; // ebx
  int v6; // eax
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp+18h] BYREF

  v8 = a2;
  *a3 = 0LL;
  Instance = CoCreateInstance(&CLSID_ShellUrl, 0LL, 1u, &GUID_4f33718d_bae1_4f9b_96f2_d2a16e683346, (LPVOID *)&v8);
  if ( Instance >= 0 )
  {
    SetDefaultShellPath(v8);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 184LL))(v8, 0LL);
    Instance = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, a1, v6 | 0x85u);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v8 + 56LL))(v8, &pidl);
      if ( Instance >= 0 )
      {
        Instance = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3);
        CoTaskMemFree((LPVOID)pidl);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)Instance;
}
