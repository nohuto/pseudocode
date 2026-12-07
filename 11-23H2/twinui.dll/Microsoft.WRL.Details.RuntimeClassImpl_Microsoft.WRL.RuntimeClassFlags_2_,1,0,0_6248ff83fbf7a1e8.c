/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::QueryInterface(
        __int64 a1,
        _DWORD *a2,
        __int64 *a3)
{
  _DWORD *v3; // r9
  unsigned int v4; // ebx
  __int64 v5; // r10

  v3 = a2;
  v4 = 0;
  *a3 = 0LL;
  if ( !*a2
    && a2[1] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && a2[2] == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && a2[3] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
LABEL_16:
    (*(void (__fastcall **)(__int64, _DWORD *, __int64 *, _DWORD *))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, v3);
    return v4;
  }
  if ( *a2 == -24019057
    && a2[1] == *(_DWORD *)&GUID_fe917f8f_4e14_41a5_83ba_a9f9de203a07.Data2
    && a2[2] == *(_DWORD *)GUID_fe917f8f_4e14_41a5_83ba_a9f9de203a07.Data4
    && a2[3] == *(_DWORD *)&GUID_fe917f8f_4e14_41a5_83ba_a9f9de203a07.Data4[4] )
  {
    *a3 = a1;
    goto LABEL_15;
  }
  if ( InlineIsEqualGUID(a2, &GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f) )
  {
    *a3 = v5;
LABEL_15:
    a1 = *a3;
    goto LABEL_16;
  }
  return (unsigned int)-2147467262;
}
