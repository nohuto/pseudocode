/*
 * XREFs of ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z @ 0x180114330
 * Callers:
 *     ?AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJPEAUILockScreenSettingsTileData@lockframework@@@Z @ 0x180113D8C (-AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0LockScreenStatusApp@Personalization@SystemSettings@@QEAA@XZ @ 0x18011374C (--0LockScreenStatusApp@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ @ 0x18011694C (-SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusApp::CreateInstance(
        HSTRING string,
        HSTRING a2,
        HSTRING a3,
        struct _GUID *a4,
        struct lockframework::ILockScreenSettingsTileData *a5,
        struct SystemSettings::Personalization::LockScreenStatusApp **a6)
{
  SystemSettings::Personalization::LockScreenStatusApp *v10; // rbx
  SystemSettings::Personalization::LockScreenStatusApp *v11; // rax
  HSTRING *v13; // rdi
  HSTRING *v14; // rdi
  HSTRING *v15; // rdi
  struct lockframework::ILockScreenSettingsTileData *v16; // rcx
  int v17; // eax
  unsigned int v18; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a6 = 0LL;
  v10 = 0LL;
  v11 = (SystemSettings::Personalization::LockScreenStatusApp *)operator new(
                                                                  0x120uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
  {
    v11 = SystemSettings::Personalization::LockScreenStatusApp::LockScreenStatusApp(v11);
    v10 = v11;
  }
  if ( v11 )
  {
    v13 = (HSTRING *)((char *)v10 + 232);
    if ( !string || string != *v13 )
    {
      WindowsDeleteString(*v13);
      *v13 = 0LL;
      WindowsDuplicateString(string, (HSTRING *)v10 + 29);
    }
    v14 = (HSTRING *)((char *)v10 + 240);
    if ( !a2 || a2 != *v14 )
    {
      WindowsDeleteString(*v14);
      *v14 = 0LL;
      WindowsDuplicateString(a2, (HSTRING *)v10 + 30);
    }
    v15 = (HSTRING *)((char *)v10 + 248);
    if ( !a3 || a3 != *v15 )
    {
      WindowsDeleteString(*v15);
      *v15 = 0LL;
      WindowsDuplicateString(a3, (HSTRING *)v10 + 31);
    }
    *((struct _GUID *)v10 + 16) = *a4;
    v16 = (struct lockframework::ILockScreenSettingsTileData *)*((_QWORD *)v10 + 34);
    if ( v16 != a5 )
    {
      if ( a5 )
      {
        (*(void (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *))(*(_QWORD *)a5 + 8LL))(a5);
        v16 = (struct lockframework::ILockScreenSettingsTileData *)*((_QWORD *)v10 + 34);
      }
      *((_QWORD *)v10 + 34) = a5;
      if ( v16 )
        (*(void (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    v17 = SystemSettings::Personalization::LockScreenStatusApp::SubscribeToTileUpdatedEvent(v10);
    v18 = v17;
    if ( v17 >= 0 )
    {
      *a6 = v10;
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)v17);
      (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenStatusApp *))(*(_QWORD *)v10 + 16LL))(v10);
      return v18;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x44,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
