/*
 * XREFs of ?ChangedSetting@CLockScreenSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x180363560
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddToLockScreen@CLockScreenSettingProvider@@AEAAJPEBG@Z @ 0x180363970 (-_AddToLockScreen@CLockScreenSettingProvider@@AEAAJPEBG@Z.c)
 *     ?_LockScreenFull@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x180363B38 (-_LockScreenFull@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z.c)
 *     ?_OnLockScreen@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x180363BD0 (-_OnLockScreen@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z.c)
 *     ?_RemoveFromLockScreen@CLockScreenSettingProvider@@AEAAJPEBG@Z @ 0x180363D00 (-_RemoveFromLockScreen@CLockScreenSettingProvider@@AEAAJPEBG@Z.c)
 *     ?_ShowContentionDialog@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x180363D88 (-_ShowContentionDialog@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CLockScreenSettingProvider::ChangedSetting(
        CLockScreenSettingProvider *this,
        __int64 (__fastcall ***a2)(struct ISetting *, GUID *, __int64 *))
{
  __int64 (__fastcall **v3)(struct ISetting *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v4)(struct ISetting *, GUID *, __int64 *); // rbx
  int v5; // ebx
  CLockScreenSettingProvider *v6; // rcx
  CLockScreenSettingProvider *v7; // rcx
  int v8; // eax
  CLockScreenSettingProvider *v9; // rcx
  void *v10; // rcx
  LPVOID pv; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+28h] [rbp-8h] BYREF
  int v14; // [rsp+58h] [rbp+28h] BYREF
  int v15; // [rsp+60h] [rbp+30h] BYREF
  int v16; // [rsp+68h] [rbp+38h] BYREF

  if ( !a2 )
    return 1;
  v3 = *a2;
  v13 = 0LL;
  v4 = *v3;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  v5 = v4((struct ISetting *)a2, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, &v13);
  if ( v5 < 0 )
    goto LABEL_18;
  pv = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v13 + 40LL))(v13, &pv);
  if ( v5 >= 0 )
  {
    v14 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 96LL))(v13, &v14);
    if ( v5 >= 0 )
    {
      v5 = CLockScreenSettingProvider::_OnLockScreen(v6, (const unsigned __int16 *)pv, &v15);
      if ( v5 >= 0 )
      {
        if ( !v15 )
        {
          if ( !v14 )
            goto LABEL_17;
          v5 = CLockScreenSettingProvider::_LockScreenFull(v7, (const unsigned __int16 *)pv, &v15);
          if ( v5 < 0 )
            goto LABEL_17;
          if ( v15 )
          {
            v5 = CLockScreenSettingProvider::_ShowContentionDialog(v9, (const unsigned __int16 *)pv, &v16);
            if ( v5 >= 0 && !v16 )
              v5 = 1;
            goto LABEL_17;
          }
          v8 = CLockScreenSettingProvider::_AddToLockScreen(v9, (const unsigned __int16 *)pv);
          goto LABEL_16;
        }
        if ( !v14 )
        {
          v8 = CLockScreenSettingProvider::_RemoveFromLockScreen(v7, (const unsigned __int16 *)pv);
LABEL_16:
          v5 = v8;
        }
      }
    }
  }
LABEL_17:
  v10 = pv;
  pv = 0LL;
  CoTaskMemFree(v10);
LABEL_18:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  if ( v5 < 0 )
    return 1;
  return (unsigned int)v5;
}
