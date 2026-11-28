/*
 * XREFs of ?IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z @ 0x180364C10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x1801CBB5C (McTemplateU0zt_EventWriteTransfer.c)
 *     ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ @ 0x180364CC0 (-_Initialize@CNotificationsSettingProvider@@AEAAJXZ.c)
 */

__int64 __fastcall CNotificationsSettingProvider::IsSupported(
        CNotificationsSettingProvider *this,
        __int64 a2,
        const unsigned __int16 *a3,
        int *a4)
{
  __int64 result; // rax
  __int64 v8; // rcx
  unsigned int v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0;
  if ( !a3 || !a4 )
    return 2147942487LL;
  result = CNotificationsSettingProvider::_Initialize((CNotificationsSettingProvider *)((char *)this - 32));
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, __int64, unsigned int *))(**((_QWORD **)this + 3)
                                                                                                  + 24LL))(
               *((_QWORD *)this + 3),
               a3,
               1024LL,
               &v9);
    if ( (int)result >= 0 )
    {
      v8 = 0LL;
      if ( (_DWORD)result != 1 )
        v8 = v9;
      *a4 = v8;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zt_EventWriteTransfer(v8, &Permissions_SettingSupported, a3, v8 != 0);
      return 0LL;
    }
  }
  return result;
}
