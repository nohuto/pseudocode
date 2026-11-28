/*
 * XREFs of ?QueryInterface@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800092B0
 * Callers:
 *     ?QueryInterface@JumpListBrokered@StartScreen@UI@Internal@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E95E0 (-QueryInterface@JumpListBrokered@StartScreen@UI@Internal@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@JumpListBrokered@StartScreen@UI@Internal@Windows@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E9600 (-QueryInterface@JumpListBrokered@StartScreen@UI@Internal@Windows@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F70 (InlineIsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::QueryInterface(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        const struct _GUID *a2,
        void **a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r11
  const GUID *v6; // rcx
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r11
  const GUID *v10; // rcx
  __int64 v11; // r10
  const GUID *v12; // rcx
  __int64 v13; // r10
  int v14; // ebx

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( InlineIsEqualGUID(v6, &GUID_dbcb3ef5_c950_4e55_8c56_108bf02e7b72) )
  {
    *v8 = v9;
LABEL_11:
    v14 = 0;
LABEL_12:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v14;
  }
  if ( InlineIsEqualGUID(v7, &GUID_00000038_0000_0000_c000_000000000046) )
  {
    *v8 = v11;
    goto LABEL_11;
  }
  if ( InlineIsEqualGUID(v10, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)
    || InlineIsEqualGUID(v12, &GUID_00000003_0000_0000_c000_000000000046) )
  {
    *v8 = v13;
    v14 = 0;
  }
  else
  {
    v14 = -2147467262;
  }
  if ( v14 >= 0 )
    goto LABEL_12;
  return (unsigned int)v14;
}
