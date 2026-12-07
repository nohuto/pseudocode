/*
 * XREFs of ?GetInfoFlags@CFolderShortcut@@UEAAJPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolderShortcut::GetInfoFlags(CFolderShortcut *this, unsigned int *a2)
{
  HRESULT LinkQI; // ebx
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  LinkQI = CFolderShortcut::_GetLinkQI(
             (CFolderShortcut *)((char *)this - 48),
             &GUID_00021500_0000_0000_c000_000000000046,
             &v5);
  if ( LinkQI >= 0 )
  {
    LinkQI = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v5 + 32LL))(v5, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)LinkQI;
}
