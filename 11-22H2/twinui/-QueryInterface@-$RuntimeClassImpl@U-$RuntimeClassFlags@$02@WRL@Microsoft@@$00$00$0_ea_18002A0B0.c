/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithSite@@UIWindowManagementEvents@@UIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002A0B0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithSite@@UIWindowManagementEvents@@UIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5520 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_1800F5520.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithSite@@UIWindowManagementEvents@@UIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5540 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_1800F5540.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithSite@@UIWindowManagementEvents@@UIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5560 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_1800F5560.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithSite@@UIWindowManagementEvents@@UIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5580 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_1800F5580.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithSite@@UIWindowManagementEvents@@UIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F55A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_1800F55A0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithSite@@UIWindowManagementEvents@@UIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F55C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_1800F55C0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F70 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIWindowManagementEvents@@UIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800647A8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_1800647A8.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithSite,IWindowManagementEvents,Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int v4; // ebx
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r11
  const GUID *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r9
  __int64 v11; // r11
  int IsEqualGUID; // eax
  const GUID *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r10
  int v17; // r11d
  __int64 v18; // r10
  int CanCastTo; // eax

  v4 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v5, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v6 = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    return v4;
  }
  if ( InlineIsEqualGUID(v8, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v9 = v11;
    goto LABEL_18;
  }
  if ( *(_DWORD *)v10 == -62389853
    && *(_DWORD *)(v10 + 4) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
    && *(_DWORD *)(v10 + 8) == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
    && *(_DWORD *)(v10 + 12) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
  {
    *a3 = v11 + 8;
LABEL_18:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return v4;
  }
  IsEqualGUID = InlineIsEqualGUID((const GUID *)v10, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4);
  v17 = -2147467262;
  if ( IsEqualGUID )
  {
    *a3 = v16;
  }
  else
  {
    if ( InlineIsEqualGUID(v13, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
      *a3 = v18;
    else
      v4 = v17;
    if ( v4 == v17 )
      v4 = v17;
  }
  CanCastTo = v4;
  if ( v4 == v17 )
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IWindowManagementEvents,Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2>::CanCastTo(
                  v14 + 88,
                  v15,
                  a3);
  v4 = CanCastTo;
  if ( CanCastTo >= 0 )
    goto LABEL_18;
  return v4;
}
