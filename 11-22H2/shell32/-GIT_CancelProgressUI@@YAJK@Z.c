/*
 * XREFs of ?GIT_CancelProgressUI@@YAJK@Z @ 0x180007DB0
 * Callers:
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800B0CE8 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x180074F44 (-UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GIT_CancelProgressUI(unsigned int a1)
{
  int v1; // ebx
  void *v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = UnMarshalFromGIT(a1, &GUID_20174539_b2c7_4ec7_970b_04201f9cdbad, &v3);
  if ( v1 >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 56LL))(v3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v1;
}
