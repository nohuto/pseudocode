/*
 * XREFs of ??$MakeAndInitialize@VShellHotkeyRegistrationImpl@@V1@AEAHAEAIAEAIAEAUWindowId@UI@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVShellHotkeyRegistrationImpl@@AEAHAEAI2AEAUWindowId@UI@Windows@@@Z @ 0x18006A11C
 * Callers:
 *     ?RegisterShellHotkey@WindowManagementEvents@@UEAAJIIUWindowId@UI@Windows@@PEAPEAUIShellHotkeyRegistration@1Shell@Internal@4@@Z @ 0x180069DF0 (-RegisterShellHotkey@WindowManagementEvents@@UEAAJIIUWindowId@UI@Windows@@PEAPEAUIShellHotkeyReg.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??0ShellHotkeyRegistrationImpl@@QEAA@XZ @ 0x18006A1FC (--0ShellHotkeyRegistrationImpl@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ShellHotkeyRegistrationImpl@@QEAAJHIIUWindowId@UI@Windows@@@Z @ 0x18006A2CC (-RuntimeClassInitialize@ShellHotkeyRegistrationImpl@@QEAAJHIIUWindowId@UI@Windows@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180083CD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIShellHotkeyRegis.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@QEAA@XZ @ 0x1803E1988 (--1-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ShellHotkeyRegistrationImpl,ShellHotkeyRegistrationImpl,int &,unsigned int &,unsigned int &,Windows::UI::WindowId &>(
        ShellHotkeyRegistrationImpl **a1,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        __int64 *a5)
{
  ShellHotkeyRegistrationImpl *v9; // rax
  ShellHotkeyRegistrationImpl *v10; // rbx
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  volatile int *v15; // rdx
  int v16; // esi
  signed __int64 v17; // rax
  signed __int64 v18; // rtt
  ShellHotkeyRegistrationImpl *v20; // [rsp+30h] [rbp-28h] BYREF
  ShellHotkeyRegistrationImpl *v21; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = (ShellHotkeyRegistrationImpl *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v21 = v9;
  if ( !v9 )
  {
    v16 = -2147024882;
LABEL_13:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v21);
    return (unsigned int)v16;
  }
  v10 = ShellHotkeyRegistrationImpl::ShellHotkeyRegistrationImpl(v9);
  v11 = *a4;
  v12 = *a3;
  v13 = *a2;
  v14 = *a5;
  v21 = 0LL;
  v20 = v10;
  v16 = ShellHotkeyRegistrationImpl::RuntimeClassInitialize(v10, v13, v12, v11, v14);
  if ( v16 < 0 )
  {
    Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::~ComPtr<ShellHotkeyRegistrationImpl>(&v20);
    goto LABEL_13;
  }
  if ( v10 )
  {
    v17 = *((_QWORD *)v10 + 3);
    while ( v17 >= 0 )
    {
      if ( (_DWORD)v17 != 0x7FFFFFFF )
      {
        v18 = v17;
        v17 = _InterlockedCompareExchange64((volatile signed __int64 *)v10 + 3, v17 + 1, v17);
        if ( v18 != v17 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v17 + 16), v15);
LABEL_8:
    *a1 = v10;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::WindowManagementEvents::IShellHotkeyRegistration>::Release(v10);
  }
  else
  {
    *a1 = 0LL;
  }
  return 0LL;
}
