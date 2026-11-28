/*
 * XREFs of ?QueryInterface@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800095F0
 * Callers:
 *     ?QueryInterface@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E9620 (-QueryInterface@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAJAEBU_GUID@@PEAPEA.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F70 (InlineIsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::QueryInterface(
        Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *this,
        const struct _GUID *a2,
        Windows::Internal::UI::StartScreen::JumpListBrokeredStatics **a3)
{
  Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *v3; // r11
  unsigned int v4; // ebx
  const GUID *v5; // rcx
  const GUID *v6; // rcx

  v3 = this;
  v4 = 0;
  *a3 = 0LL;
  if ( *(_QWORD *)&a2->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4]
    || InlineIsEqualGUID(a2, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90)
    || InlineIsEqualGUID(v5, &GUID_00000035_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v6, &GUID_4a35d108_6b22_4d9f_be4f_66f682062751) )
  {
    *a3 = v3;
    (*(void (__fastcall **)(Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v4;
}
