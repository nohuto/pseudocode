/*
 * XREFs of ?GetScopeAndSubQueries@CFolderShortcut@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x1804C5980
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetTargetIDList@CFolderShortcut@@AEAAJH@Z @ 0x1804C74E0 (-_GetTargetIDList@CFolderShortcut@@AEAAJH@Z.c)
 */

__int64 __fastcall CFolderShortcut::GetScopeAndSubQueries(__int64 a1, int a2, int a3, _QWORD *a4, _QWORD *a5)
{
  HRESULT TargetIDList; // ebx
  LPVOID ppv; // [rsp+50h] [rbp-38h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  TargetIDList = CFolderShortcut::_GetTargetIDList((CFolderShortcut *)(a1 - 88), 0);
  if ( TargetIDList >= 0 )
  {
    TargetIDList = CoCreateInstance(
                     &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
                     0LL,
                     1u,
                     &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                     &ppv);
    if ( TargetIDList >= 0 )
    {
      TargetIDList = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, int, int, GUID *, _QWORD *))(*(_QWORD *)ppv + 40LL))(
                       ppv,
                       1LL,
                       a1 + 56,
                       1LL,
                       a2,
                       a3,
                       &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                       a4);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)TargetIDList;
}
