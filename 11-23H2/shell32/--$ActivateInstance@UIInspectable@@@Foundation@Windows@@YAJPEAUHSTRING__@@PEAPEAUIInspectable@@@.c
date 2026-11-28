/*
 * XREFs of ??$ActivateInstance@UIInspectable@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1804D3E0C
 * Callers:
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x1804E0024 (-_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<IInspectable>(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // r9
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = RoActivateInstance(a1, &v6);
  if ( v3 >= 0 )
  {
    if ( IsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *a2 = v6;
    }
    else
    {
      v3 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v6)(v6, v4, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v3;
}
