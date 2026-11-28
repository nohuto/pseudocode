/*
 * XREFs of ?GetIconLocation@CFolderShortcut@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1804C4C60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C6D8C (-_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderShortcut::GetIconLocation(
        CFolderShortcut *this,
        unsigned int a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  int LinkQI; // ebx
  void *v11; // [rsp+40h] [rbp-48h] BYREF

  LinkQI = CFolderShortcut::_GetLinkQI(
             (CFolderShortcut *)((char *)this - 40),
             &GUID_000214fa_0000_0000_c000_000000000046,
             &v11);
  if ( LinkQI >= 0 )
  {
    LinkQI = (*(__int64 (__fastcall **)(void *, _QWORD, unsigned __int16 *, _QWORD, int *, unsigned int *))(*(_QWORD *)v11 + 24LL))(
               v11,
               a2,
               a3,
               a4,
               a5,
               a6);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)LinkQI;
}
