/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800437C0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1940 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800F1940.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1960 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800F1960.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F70 (InlineIsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  _QWORD *v3; // r8
  __int64 v4; // r9
  __int64 v5; // r11
  const GUID *v6; // rcx
  __int64 v7; // r10
  _DWORD *v8; // r9
  __int64 v9; // r10
  int v10; // ebx

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v3 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( *(_DWORD *)v4 == -1572815939
    && *(_DWORD *)(v4 + 4) == *(_DWORD *)&GUID_a240bbbd_d294_480c_8d38_3786056363f1.Data2
    && *(_DWORD *)(v4 + 8) == *(_DWORD *)GUID_a240bbbd_d294_480c_8d38_3786056363f1.Data4
    && *(_DWORD *)(v4 + 12) == *(_DWORD *)&GUID_a240bbbd_d294_480c_8d38_3786056363f1.Data4[4] )
  {
    *v3 = v5;
LABEL_14:
    v10 = 0;
LABEL_8:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 8LL))(*v3);
    return (unsigned int)v10;
  }
  if ( InlineIsEqualGUID((const GUID *)v4, &GUID_22ba7cc0_8e75_484f_844e_0b6d74105413) )
  {
    *v3 = v7;
    goto LABEL_14;
  }
  if ( InlineIsEqualGUID(v6, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)
    || *v8 == 3
    && v8[1] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
    && v8[2] == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
    && v8[3] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
  {
    *v3 = v9;
    v10 = 0;
  }
  else
  {
    v10 = -2147467262;
  }
  if ( v10 >= 0 )
    goto LABEL_8;
  return (unsigned int)v10;
}
