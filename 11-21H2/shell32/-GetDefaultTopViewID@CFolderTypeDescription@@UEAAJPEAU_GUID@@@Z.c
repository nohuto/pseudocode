/*
 * XREFs of ?GetDefaultTopViewID@CFolderTypeDescription@@UEAAJPEAU_GUID@@@Z @ 0x180251A90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetDefaultTopView@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180251A20 (-GetDefaultTopView@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderTypeDescription::GetDefaultTopViewID(RTL_SRWLOCK *this, struct _GUID *a2)
{
  int DefaultTopView; // ebx
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = GUID_NULL;
  DefaultTopView = CFolderTypeDescription::GetDefaultTopView(this, &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, &v5);
  if ( DefaultTopView >= 0 )
  {
    DefaultTopView = (*(__int64 (__fastcall **)(void *, struct _GUID *))(*(_QWORD *)v5 + 88LL))(v5, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)DefaultTopView;
}
