/*
 * XREFs of ?GetInfoTip@CFolderShortcut@@UEAAJKPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolderShortcut::GetInfoTip(CFolderShortcut *this, int a2, unsigned __int16 **a3)
{
  HRESULT LinkQI; // ebx
  void *v7; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  LinkQI = CFolderShortcut::_GetLinkQI(
             (CFolderShortcut *)((char *)this - 48),
             &GUID_00021500_0000_0000_c000_000000000046,
             &v7);
  if ( LinkQI >= 0 )
  {
    LinkQI = (*(__int64 (__fastcall **)(void *, _QWORD, unsigned __int16 **))(*(_QWORD *)v7 + 24LL))(v7, a2 | 4u, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)LinkQI;
}
