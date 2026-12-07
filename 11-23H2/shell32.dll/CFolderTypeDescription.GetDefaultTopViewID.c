/*
 * XREFs of ?GetDefaultTopViewID@CFolderTypeDescription@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultTopView@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
