/*
 * XREFs of ??$Make@VWindowMigrationEventArgsImpl@@_KURect@Foundation@Windows@@AEAGU234@AEAGAEAW4_SHELL_MIGRATE_WINDOW_REASON@@U234@AEAW4_SHELLSETWINDOWPOS_STATE@@AEAK@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWindowMigrationEventArgsImpl@@@12@$$QEA_K$$QEAURect@Foundation@Windows@@AEAG12AEAW4_SHELL_MIGRATE_WINDOW_REASON@@1AEAW4_SHELLSETWINDOWPOS_STATE@@AEAK@Z @ 0x1803E134C
 * Callers:
 *     ?OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x1803E1A6C (-OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803E1F20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIWin_ea_1803E1F20.c)
 *     ??0WindowMigrationEventArgsImpl@@QEAA@_KURect@Foundation@Windows@@I1II1II@Z @ 0x1803E2D94 (--0WindowMigrationEventArgsImpl@@QEAA@_KURect@Foundation@Windows@@I1II1II@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<WindowMigrationEventArgsImpl,unsigned __int64,Windows::Foundation::Rect,unsigned short &,Windows::Foundation::Rect,unsigned short &,enum _SHELL_MIGRATE_WINDOW_REASON &,Windows::Foundation::Rect,enum _SHELLSETWINDOWPOS_STATE &,unsigned long &>(
        __int64 *a1,
        __int64 *a2,
        __int128 *a3,
        unsigned __int16 *a4,
        __int128 *a5,
        unsigned __int16 *a6,
        int *a7,
        __int128 *a8,
        int *a9,
        int *a10)
{
  void *v14; // rsi
  __int128 v15; // xmm1
  __int64 v16; // r9
  __int64 v17; // rdx
  __int128 v18; // xmm0
  __int64 v19; // rbx
  int v21; // [rsp+28h] [rbp-70h]
  int v22; // [rsp+30h] [rbp-68h]
  int v23; // [rsp+40h] [rbp-58h]
  int v24; // [rsp+48h] [rbp-50h]
  __int128 v25; // [rsp+50h] [rbp-48h] BYREF
  __int128 v26; // [rsp+60h] [rbp-38h] BYREF
  __int128 v27; // [rsp+70h] [rbp-28h] BYREF

  *a1 = 0LL;
  v14 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v14 )
  {
    v15 = *a5;
    v16 = *a4;
    v17 = *a2;
    v24 = *a10;
    v23 = *a9;
    v22 = *a7;
    v21 = *a6;
    v25 = *a8;
    v18 = *a3;
    v26 = v15;
    v27 = v18;
    v19 = ((__int64 (__fastcall *)(void *, __int64, __int128 *, __int64, __int128 *, int, int, __int128 *, int, int))WindowMigrationEventArgsImpl::WindowMigrationEventArgsImpl)(
            v14,
            v17,
            &v27,
            v16,
            &v26,
            v21,
            v22,
            &v25,
            v23,
            v24);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::Release(*a1);
    *a1 = v19;
  }
  return a1;
}
