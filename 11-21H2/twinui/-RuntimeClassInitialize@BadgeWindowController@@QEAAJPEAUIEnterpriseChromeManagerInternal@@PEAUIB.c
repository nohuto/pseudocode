/*
 * XREFs of ?RuntimeClassInitialize@BadgeWindowController@@QEAAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow@@@Z @ 0x18020ADB0
 * Callers:
 *     ??$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Z @ 0x180208B40 (--$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AEAPEAUIEnterpriseChromeMa.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?BadgeWindowPositionCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18020CD90 (-BadgeWindowPositionCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BadgeWindowController::RuntimeClassInitialize(
        BadgeWindowController *this,
        struct IEnterpriseChromeManagerInternal *a2,
        struct IBadgeWindow *a3)
{
  struct IEnterpriseChromeManagerInternal *v6; // rax
  const struct _GUID *v7; // rcx
  int Instance; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IBadgeWindow *v12; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct IBadgeWindow **)this + 3) != a3 )
  {
    v12 = a3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v12);
    v12 = (struct IBadgeWindow *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  v6 = (struct IEnterpriseChromeManagerInternal *)*((_QWORD *)this + 5);
  if ( v6 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IEnterpriseChromeManagerInternal *))(*(_QWORD *)a2 + 8LL))(a2);
      v6 = (struct IEnterpriseChromeManagerInternal *)*((_QWORD *)this + 5);
    }
    v12 = v6;
    *((_QWORD *)this + 5) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  Instance = BadgeWindowPositionCache_CreateInstance(v7, (void **)this + 7);
  v9 = Instance;
  if ( Instance >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x53,
    (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
    (const char *)(unsigned int)Instance);
  return v9;
}
