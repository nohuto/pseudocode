/*
 * XREFs of ?_EnsureTextServiceInfo@CLinguisticAlternativeGenerator@@AEAAJXZ
 * Callers:
 *     ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ
 *     ?OnActivated@CLinguisticAlternativeGenerator@@UEAAJAEBU_GUID@@0H@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CLinguisticAlternativeGenerator::_EnsureTextServiceInfo(CLinguisticAlternativeGenerator *this)
{
  int v2; // edi
  BOOL v3; // eax
  _OWORD *v4; // r9
  __int16 v5; // r8
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  _BYTE v9[4]; // [rsp+20h] [rbp-78h] BYREF
  __int16 v10; // [rsp+24h] [rbp-74h]
  __int128 v11; // [rsp+28h] [rbp-70h] BYREF
  _OWORD v12[4]; // [rsp+38h] [rbp-60h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, GUID *, _BYTE *))(**((_QWORD **)this + 8) + 80LL))(
         *((_QWORD *)this + 8),
         &GUID_TFCAT_TIP_KEYBOARD,
         v9);
  if ( v2 >= 0 )
  {
    v3 = IsEqualGUID((_QWORD *)this + 30, &v11);
    v5 = v10;
    if ( !v3
      || *((_WORD *)this + 128) != v10
      || !IsEqualGUID((CLinguisticAlternativeGenerator *)((char *)this + 260), v12) )
    {
      v6 = v11;
      *((_DWORD *)this + 28) = 0;
      v7 = v12[0];
      *((_WORD *)this + 128) = v5;
      *v4 = v6;
      *(_OWORD *)((char *)this + 260) = v7;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 10);
    }
  }
  return (unsigned int)v2;
}
