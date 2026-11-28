/*
 * XREFs of ?_EnsureTextServiceInfo@CLinguisticAlternativeGenerator@@AEAAJXZ @ 0x1804FCF90
 * Callers:
 *     ?OnActivated@CLinguisticAlternativeGenerator@@UEAAJAEBU_GUID@@0H@Z @ 0x1804FBE20 (-OnActivated@CLinguisticAlternativeGenerator@@UEAAJAEBU_GUID@@0H@Z.c)
 *     ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ @ 0x1804FCDA4 (-_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::_EnsureTextServiceInfo(CLinguisticAlternativeGenerator *this)
{
  int v2; // edi
  int v3; // eax
  GUID *v4; // r9
  __int16 v5; // r8
  GUID v6; // xmm0
  GUID v7; // xmm1
  _BYTE v9[4]; // [rsp+20h] [rbp-78h] BYREF
  __int16 v10; // [rsp+24h] [rbp-74h]
  GUID rguid2; // [rsp+28h] [rbp-70h] BYREF
  GUID v12; // [rsp+38h] [rbp-60h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, GUID *, _BYTE *))(**((_QWORD **)this + 8) + 80LL))(
         *((_QWORD *)this + 8),
         &GUID_TFCAT_TIP_KEYBOARD,
         v9);
  if ( v2 >= 0 )
  {
    v3 = IsEqualGUID((const GUID *)this + 15, &rguid2);
    v5 = v10;
    if ( !v3 || *((_WORD *)this + 128) != v10 || !IsEqualGUID((const GUID *)((char *)this + 260), &v12) )
    {
      v6 = rguid2;
      *((_DWORD *)this + 28) = 0;
      v7 = v12;
      *((_WORD *)this + 128) = v5;
      *v4 = v6;
      *(GUID *)((char *)this + 260) = v7;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 10);
    }
  }
  return (unsigned int)v2;
}
