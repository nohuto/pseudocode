/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCDCompMultiWindowThumbnail@@@Details@23@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18020AE64
 * Callers:
 *     ??$copy_to@UIDCompThumbnail@@@?$com_ptr_t@VCDCompVirtualDesktopThumbnail@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIDCompThumbnail@@@Z @ 0x180208904 (--$copy_to@UIDCompThumbnail@@@-$com_ptr_t@VCDCompVirtualDesktopThumbnail@@Uerr_returncode_policy.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompMultiWindowThumbnail@@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18020D4B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18020D4B0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompMultiWindowThumbnail>,IVirtualDesktopThumbnail>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  int IsEqualGUID; // eax
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // r9d
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r11
  const GUID *v10; // rcx
  _QWORD *v11; // r8
  unsigned int v12; // r9d
  __int64 v13; // r11
  unsigned int v14; // eax
  _QWORD *v15; // r8
  __int64 v16; // r10

  IsEqualGUID = InlineIsEqualGUID(a2, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c);
  v6 = 0;
  if ( IsEqualGUID )
  {
    *v4 = v5;
  }
  else if ( InlineIsEqualGUID(v3, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc) )
  {
    *v8 = v9;
  }
  else
  {
    if ( InlineIsEqualGUID(v7, &GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6) )
    {
      *v11 = v13 + 8;
      v14 = v12;
    }
    else
    {
      v14 = -2147467262;
    }
    if ( v14 == -2147467262 )
    {
      if ( InlineIsEqualGUID(v10, &GUID_7814dccf_97c7_4f4f_8fc2_a3c6c8107597) )
        *v15 = v16 + 632;
      else
        return (unsigned int)-2147467262;
    }
    else
    {
      return v14;
    }
  }
  return v6;
}
