/*
 * XREFs of ?ChangedSetting@CLockScreenSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x1803686C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddToLockScreen@CLockScreenSettingProvider@@AEAAJPEBG@Z @ 0x180368AD0 (-_AddToLockScreen@CLockScreenSettingProvider@@AEAAJPEBG@Z.c)
 *     ?_LockScreenFull@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x180368C98 (-_LockScreenFull@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z.c)
 *     ?_OnLockScreen@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x180368D30 (-_OnLockScreen@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z.c)
 *     ?_RemoveFromLockScreen@CLockScreenSettingProvider@@AEAAJPEBG@Z @ 0x180368E60 (-_RemoveFromLockScreen@CLockScreenSettingProvider@@AEAAJPEBG@Z.c)
 *     ?_ShowContentionDialog@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x180368EE8 (-_ShowContentionDialog@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLockScreenSettingProvider::ChangedSetting(
        CLockScreenSettingProvider *this,
        __int64 (__fastcall ***a2)(struct ISetting *, GUID *, __int64 *))
{
  __int64 (__fastcall *v3)(struct ISetting *, GUID *, __int64 *); // rbx
  int v4; // ebx
  CLockScreenSettingProvider *v5; // rcx
  CLockScreenSettingProvider *v6; // rcx
  int v7; // eax
  CLockScreenSettingProvider *v8; // rcx
  void *v9; // rcx
  LPVOID pv; // [rsp+20h] [rbp-10h] BYREF
  __int64 v12; // [rsp+28h] [rbp-8h] BYREF
  int v13; // [rsp+58h] [rbp+28h] BYREF
  int v14; // [rsp+60h] [rbp+30h] BYREF
  int v15; // [rsp+68h] [rbp+38h] BYREF

  if ( !a2 )
    return 1;
  v12 = 0LL;
  v3 = **a2;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  v4 = v3((struct ISetting *)a2, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, &v12);
  if ( v4 < 0 )
    goto LABEL_18;
  pv = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v12 + 40LL))(v12, &pv);
  if ( v4 >= 0 )
  {
    v13 = 0;
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 96LL))(v12, &v13);
    if ( v4 >= 0 )
    {
      v4 = CLockScreenSettingProvider::_OnLockScreen(v5, (const unsigned __int16 *)pv, &v14);
      if ( v4 >= 0 )
      {
        if ( !v14 )
        {
          if ( !v13 )
            goto LABEL_17;
          v4 = CLockScreenSettingProvider::_LockScreenFull(v6, (const unsigned __int16 *)pv, &v14);
          if ( v4 < 0 )
            goto LABEL_17;
          if ( v14 )
          {
            v4 = CLockScreenSettingProvider::_ShowContentionDialog(v8, (const unsigned __int16 *)pv, &v15);
            if ( v4 >= 0 && !v15 )
              v4 = 1;
            goto LABEL_17;
          }
          v7 = CLockScreenSettingProvider::_AddToLockScreen(v8, (const unsigned __int16 *)pv);
          goto LABEL_16;
        }
        if ( !v13 )
        {
          v7 = CLockScreenSettingProvider::_RemoveFromLockScreen(v6, (const unsigned __int16 *)pv);
LABEL_16:
          v4 = v7;
        }
      }
    }
  }
LABEL_17:
  v9 = pv;
  pv = 0LL;
  CoTaskMemFree(v9);
LABEL_18:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  if ( v4 < 0 )
    return 1;
  return (unsigned int)v4;
}
