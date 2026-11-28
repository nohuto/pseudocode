/*
 * XREFs of ?_RegisterForPLMNotifications@CPickerController@@IEAAJXZ @ 0x18032F89C
 * Callers:
 *     ?FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ @ 0x18033B300 (-FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPickerController::_RegisterForPLMNotifications(CPickerController *this)
{
  __int64 v1; // r11
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // r11
  __int64 v5; // rdx

  v1 = *((_QWORD *)this + 53);
  result = 0LL;
  if ( *((_OWORD *)this + 26) != 0LL )
  {
    if ( *((_DWORD *)this + 217) )
      return result;
    if ( v1 )
    {
      v3 = *((_QWORD *)this + 22);
      if ( v3 )
        return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, char *, char *))(*(_QWORD *)v1 + 24LL))(
                 *((_QWORD *)this + 53),
                 v3,
                 3LL,
                 (char *)this + 80,
                 (char *)this + 868);
    }
    else
    {
      v4 = *((_QWORD *)this + 52);
      if ( !v4 )
        return result;
      v5 = *((_QWORD *)this + 81);
      if ( v5 )
        return (*(__int64 (__fastcall **)(_QWORD, __int64, char *, char *))(*(_QWORD *)v4 + 128LL))(
                 *((_QWORD *)this + 52),
                 v5,
                 (char *)this + 72,
                 (char *)this + 868);
    }
  }
  return 2147549183LL;
}
