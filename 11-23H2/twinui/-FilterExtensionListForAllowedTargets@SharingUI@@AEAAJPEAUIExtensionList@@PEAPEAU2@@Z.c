/*
 * XREFs of ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x1803928B8
 * Callers:
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x180394E18 (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x180395090 (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x1803952E4 (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SharingUI::FilterExtensionListForAllowedTargets(
        SharingUI *this,
        struct IExtensionList *a2,
        struct IExtensionList **a3)
{
  __int64 v3; // rax
  __int128 v5; // [rsp+20h] [rbp-98h]
  _BYTE v6[8]; // [rsp+30h] [rbp-88h] BYREF
  __int64 (__fastcall **v7)(); // [rsp+38h] [rbp-80h] BYREF
  __int128 v8; // [rsp+40h] [rbp-78h]
  __int64 (__fastcall ***v9)(); // [rsp+A0h] [rbp-18h]

  v3 = *(_QWORD *)a2;
  *((_QWORD *)&v5 + 1) = this;
  v7 = off_180454FB0;
  LOBYTE(v5) = 0;
  v8 = v5;
  v9 = &v7;
  return (*(__int64 (__fastcall **)(struct IExtensionList *, _BYTE *, struct IExtensionList **))(v3 + 32))(a2, v6, a3);
}
