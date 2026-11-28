/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCDCompAbstractThumbnail@@@Details@23@UIShellTabThumbnail@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801EE6B0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIShellTabThumbnail@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801F12D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801F12D0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IShellTabThumbnail>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r9
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r10
  const GUID *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r10
  __int64 result; // rax
  _QWORD *v12; // r8
  __int64 v13; // r9

  if ( InlineIsEqualGUID(a2, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c) )
  {
    *v3 = v4;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v2, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc) )
  {
    *v6 = v7;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v5, &GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6) )
  {
    *v9 = v10 + 8;
    result = 0LL;
  }
  else
  {
    result = 2147500034LL;
  }
  if ( (_DWORD)result == -2147467262 )
  {
    if ( InlineIsEqualGUID(v8, &GUID_4cb92f39_bfb5_4b4c_a953_2c11fa342609) )
    {
      *v12 = v13 + 584;
      return 0LL;
    }
    return 2147500034LL;
  }
  return result;
}
