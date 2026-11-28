/*
 * XREFs of ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x180369380
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x1801AFCE0 (McTemplateU0zt_EventWriteTransfer.c)
 *     ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ @ 0x180369880 (-_Initialize@CNotificationsSettingProvider@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNotificationsSettingProvider::ChangedSetting(
        CNotificationsSettingProvider *this,
        __int64 (__fastcall ***a2)(struct ISetting *, GUID *, __int64 *))
{
  int v4; // ebx
  __int64 (__fastcall *v5)(struct ISetting *, GUID *, __int64 *); // rbx
  __int64 v6; // rcx
  void *v7; // rcx
  unsigned int v9; // [rsp+58h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+30h] BYREF
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF

  v11 = 0LL;
  pv = 0LL;
  v9 = 0;
  if ( a2 )
  {
    v5 = **a2;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    v4 = v5((struct ISetting *)a2, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, &v11);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 96LL))(v11, &v9);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v11 + 40LL))(v11, &pv);
        if ( v4 >= 0 )
        {
          v4 = CNotificationsSettingProvider::_Initialize((CNotificationsSettingProvider *)((char *)this - 32));
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64, _QWORD))(**((_QWORD **)this + 3) + 40LL))(
                   *((_QWORD *)this + 3),
                   pv,
                   4LL,
                   v9);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              McTemplateU0zt_EventWriteTransfer(v6, &Permissions_SettingChanged, (const wchar_t *)pv, v9 != 0);
          }
        }
      }
    }
  }
  else
  {
    v4 = -2147024809;
  }
  v7 = pv;
  pv = 0LL;
  CoTaskMemFree(v7);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  return (unsigned int)v4;
}
