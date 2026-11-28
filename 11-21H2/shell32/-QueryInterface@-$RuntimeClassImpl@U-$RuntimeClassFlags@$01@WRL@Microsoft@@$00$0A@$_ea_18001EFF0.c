/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPackageInstallStateStore@@UIWindowsStoreInstallProgress@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001EFF0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPackageInstallStateStore@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003FB70 (-CreateInstance@-$SimpleClassFactory@VCPackageInstallStateStore@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPackageInstallStateStore@@UIWindowsStoreInstallProgress@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180145E60 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180145E60.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800577F0 (InlineIsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPackageInstallStateStore,IWindowsStoreInstallProgress>::QueryInterface(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v3; // r11
  unsigned int v4; // ebx
  __int64 v5; // rax

  v3 = a1;
  v4 = 0;
  *a3 = 0LL;
  if ( !*(_DWORD *)a2 )
  {
    if ( *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
    {
      *a3 = a1;
      v5 = *a1;
      goto LABEL_5;
    }
    goto LABEL_3;
  }
  if ( *(_DWORD *)a2 != -718649088
    || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_d52a4900_552c_49d1_b70e_47cfed06ad29.Data2
    || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_d52a4900_552c_49d1_b70e_47cfed06ad29.Data4
    || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_d52a4900_552c_49d1_b70e_47cfed06ad29.Data4[4] )
  {
LABEL_3:
    if ( !InlineIsEqualGUID((const GUID *)a2, &GUID_51f89b02_1210_428a_bedd_e960de64ca9d) )
      return (unsigned int)-2147467262;
  }
  *a3 = v3;
  v5 = *v3;
  a1 = v3;
LABEL_5:
  (*(void (__fastcall **)(_QWORD *))(v5 + 8))(a1);
  return v4;
}
