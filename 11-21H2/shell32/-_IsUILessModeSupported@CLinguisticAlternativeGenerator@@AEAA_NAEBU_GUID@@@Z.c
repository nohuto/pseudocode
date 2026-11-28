/*
 * XREFs of ?_IsUILessModeSupported@CLinguisticAlternativeGenerator@@AEAA_NAEBU_GUID@@@Z @ 0x18046F3B8
 * Callers:
 *     ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ @ 0x18046E980 (-_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CLinguisticAlternativeGenerator::_IsUILessModeSupported(
        CLinguisticAlternativeGenerator *this,
        const struct _GUID *a2)
{
  char v3; // bp
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, const struct _GUID *, __int64 *); // rbx
  __int64 v6; // rax
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v9[2]; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0;
  v8 = 0LL;
  v4 = *((_QWORD *)this + 5);
  v5 = *(int (__fastcall **)(__int64, const struct _GUID *, __int64 *))(*(_QWORD *)v4 + 40LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  if ( v5(v4, a2, &v8) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v8 + 24LL))(v8, 1LL, v9) )
    {
      v6 = v9[0] - *(_QWORD *)&GUID_TFCAT_TIPCAP_UIELEMENTENABLED.Data1;
      if ( v9[0] == *(_QWORD *)&GUID_TFCAT_TIPCAP_UIELEMENTENABLED.Data1 )
        v6 = v9[1] - *(_QWORD *)GUID_TFCAT_TIPCAP_UIELEMENTENABLED.Data4;
      if ( !v6 )
      {
        v3 = 1;
        break;
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  return v3;
}
