/*
 * XREFs of _lambda_2f42bd0917f59d2b31106a960af0065c_::operator() @ 0x18022D9E8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2f42bd0917f59d2b31106a960af0065c___::Run @ 0x18022ED40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2f42bd0917f59d2b31106a960af0065c___--Run.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18019C300 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801A471C (WPP_SF_d.c)
 */

__int64 __fastcall lambda_2f42bd0917f59d2b31106a960af0065c_::operator()(__int64 a1)
{
  int v2; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids);
  }
  if ( WaitForSingleObject(*(HANDLE *)(a1 + 16), 0x1388u)
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids);
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8));
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids, v2);
  }
  return 0LL;
}
