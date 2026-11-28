/*
 * XREFs of ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x1801F9690
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18000F71C (--1-$_TlgActivityBase@V-$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-.c)
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x1800A4FA0 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1800CECE8 (--1-$_TlgActivityBase@V-$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1801F9860 (--1-$_TlgActivityBase@V-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsP_ea_1801F9860.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18021FCDC (--1-$_TlgActivityBase@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param_ea_18021FCDC.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x180264B28 (--1-$_TlgActivityBase@V-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsPr_ea_180264B28.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1802C0CD0 (--1-$_TlgActivityBase@V-$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x180475108 (--1-$_TlgActivityBase@V-$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflector.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1804F868C (--1-$_TlgActivityBase@V-$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsPr_ea_1804F868C.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x180572840 (--1-$_TlgActivityBase@V-$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800689DC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall _tlgWriteActivityAutoStop<35184372088832,5>(_DWORD *a1)
{
  __int64 v1; // rcx
  const GUID *v2; // r10
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *a1 > 5u )
  {
    if ( tlgKeywordOn((__int64)a1, 0x200000000000LL) )
      tlgWriteTransfer_EtwEventWriteTransfer(
        v1,
        (unsigned __int8 *)dword_180692812,
        v2,
        0LL,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v3);
  }
}
