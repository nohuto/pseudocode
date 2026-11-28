/*
 * XREFs of ?QueryInterface@CFilePickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ECDC0
 * Callers:
 *     ?QueryInterface@CFilePickerController@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D4780 (-QueryInterface@CFilePickerController@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D47A0 (-QueryInterface@CFilePickerController@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D47C0 (-QueryInterface@CFilePickerController@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D47E0 (-QueryInterface@CFilePickerController@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D4800 (-QueryInterface@CFilePickerController@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D4820 (-QueryInterface@CFilePickerController@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D4840 (-QueryInterface@CFilePickerController@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D4860 (-QueryInterface@CFilePickerController@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D4880 (-QueryInterface@CFilePickerController@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D48A0 (-QueryInterface@CFilePickerController@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D48C0 (-QueryInterface@CFilePickerController@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D48E0 (-QueryInterface@CFilePickerController@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D4900 (-QueryInterface@CFilePickerController@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D4920 (-QueryInterface@CFilePickerController@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D4940 (-QueryInterface@CFilePickerController@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D4960 (-QueryInterface@CFilePickerController@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePickerInternal@@UIShellItemFilter@@UIFileDialogEvents@@UICompositionManager@@UICachedFileUpdaterHost@@@WRL@Microsoft@@@Details@23@VCPickerController@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800ECACA (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$ImplementsMarker@U-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::QueryInterface(
        CFilePickerController *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v3; // rax
  int CanCastTo; // ebx
  __int64 *v5; // r8
  __int64 v6; // r9
  const GUID *v7; // r10
  _QWORD *v8; // r8

  *a3 = 0LL;
  v3 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_6be3cdf4_613c_4eb4_b5d5_03abc11b34b4.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_6be3cdf4_613c_4eb4_b5d5_03abc11b34b4.Data1 )
    v3 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_6be3cdf4_613c_4eb4_b5d5_03abc11b34b4.Data4;
  if ( v3 || **((_DWORD **)this + 38) == 3 )
  {
    if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *v5 = v6;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      return 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>>,CPickerController>::CanCastTo(
                    v6,
                    v7);
      if ( CanCastTo >= 0 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    }
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return (unsigned int)CanCastTo;
}
