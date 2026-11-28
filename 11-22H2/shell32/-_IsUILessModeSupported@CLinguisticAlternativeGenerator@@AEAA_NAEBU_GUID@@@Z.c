/*
 * XREFs of ?_IsUILessModeSupported@CLinguisticAlternativeGenerator@@AEAA_NAEBU_GUID@@@Z @ 0x1804FDE5C
 * Callers:
 *     ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ @ 0x1804FD434 (-_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CLinguisticAlternativeGenerator::_IsUILessModeSupported(
        CLinguisticAlternativeGenerator *this,
        const struct _GUID *a2)
{
  char v3; // bp
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, const struct _GUID *, __int64 *); // rbx
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  GUID rguid1; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0;
  v7 = 0LL;
  v4 = *((_QWORD *)this + 5);
  v5 = *(int (__fastcall **)(__int64, const struct _GUID *, __int64 *))(*(_QWORD *)v4 + 40LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  if ( v5(v4, a2, &v7) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, GUID *))(*(_QWORD *)v7 + 24LL))(v7, 1LL, &rguid1) )
    {
      if ( IsEqualGUID(&rguid1, &GUID_TFCAT_TIPCAP_UIELEMENTENABLED) )
      {
        v3 = 1;
        break;
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  return v3;
}
