/*
 * XREFs of ??$As@UIHTMLElementCollection@@@?$ComPtr@UIDispatch@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHTMLElementCollection@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804D30DC
 * Callers:
 *     ?SetFocusOnRow@CSharePointView@@AEAAJPEAUIHTMLElement@@@Z @ 0x1804D4034 (-SetFocusOnRow@CSharePointView@@AEAAJPEAUIHTMLElement@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IDispatch>::As<IHTMLElementCollection>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v3 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return v4(v3, &GUID_3050f21f_98b5_11cf_bb82_00aa00bdce0b, a2);
}
