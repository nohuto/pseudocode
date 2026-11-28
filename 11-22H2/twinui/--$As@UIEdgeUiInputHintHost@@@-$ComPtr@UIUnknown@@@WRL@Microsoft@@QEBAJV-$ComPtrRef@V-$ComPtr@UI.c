/*
 * XREFs of ??$As@UIEdgeUiInputHintHost@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputHintHost@@@WRL@Microsoft@@@Details@12@@Z @ 0x18021E76C
 * Callers:
 *     ??1EdgeUiHint@@EEAA@XZ @ 0x180035E00 (--1EdgeUiHint@@EEAA@XZ.c)
 *     ?DestroyHint@EdgeUiHint@@AEAAX_N@Z @ 0x180036974 (-DestroyHint@EdgeUiHint@@AEAAX_N@Z.c)
 *     ?SetSite@EdgeUiHint@@UEAAJPEAUIUnknown@@@Z @ 0x1800369E0 (-SetSite@EdgeUiHint@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z @ 0x18021F4C0 (-WndProc@EdgeUiHint@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v3 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return v4(v3, &GUID_0011727a_43f4_461a_9fc6_71645d4f214f, a2);
}
