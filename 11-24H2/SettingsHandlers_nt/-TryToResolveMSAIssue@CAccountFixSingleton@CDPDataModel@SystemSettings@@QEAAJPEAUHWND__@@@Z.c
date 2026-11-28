/*
 * XREFs of ?TryToResolveMSAIssue@CAccountFixSingleton@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800FACEC
 * Callers:
 *     ?Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800FABF0 (-Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002AB80 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAA@XZ @ 0x1800FAC14 (--1MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAA@XZ.c)
 *     ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x1800FC510 (-RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::CDPDataModel::CAccountFixSingleton::TryToResolveMSAIssue(
        SystemSettings::CDPDataModel::CAccountFixSingleton *this,
        HWND a2)
{
  unsigned int v3; // edi
  __int64 *i; // rbx
  unsigned __int16 *v6; // [rsp+28h] [rbp-69h] BYREF
  __int64 v7; // [rsp+30h] [rbp-61h]
  __int64 v8; // [rsp+38h] [rbp-59h]
  __int128 v9; // [rsp+48h] [rbp-49h] BYREF
  __int64 v10; // [rsp+58h] [rbp-39h]
  __int64 v11; // [rsp+60h] [rbp-31h]
  __int64 v12; // [rsp+68h] [rbp-29h]
  __int64 v13; // [rsp+70h] [rbp-21h]
  __int64 v14; // [rsp+78h] [rbp-19h]
  __int64 v15; // [rsp+80h] [rbp-11h]
  __int64 v16; // [rsp+88h] [rbp-9h]
  __int64 v17; // [rsp+90h] [rbp-1h]
  __int64 v18; // [rsp+98h] [rbp+7h]
  _QWORD v19[7]; // [rsp+A0h] [rbp+Fh] BYREF

  v3 = 0;
  for ( i = (__int64 *)off_180312D90; i != (__int64 *)off_180312DA8; ++i )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    memset(v19, 0, 48);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)v19,
      *i,
      0xFFFFFFFFFFFFFFFFuLL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
    v7 = -1LL;
    v8 = -1LL;
    v3 = SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket(
           (SystemSettings::CDPDataModel::MsaIdentityProvider *)&v9,
           a2,
           &v6);
    if ( v3 == -2147023673 )
    {
      SystemSettings::CDPDataModel::MsaIdentityProvider::~MsaIdentityProvider((SystemSettings::CDPDataModel::MsaIdentityProvider *)&v9);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
      return v3;
    }
    SystemSettings::CDPDataModel::MsaIdentityProvider::~MsaIdentityProvider((SystemSettings::CDPDataModel::MsaIdentityProvider *)&v9);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  }
  return v3;
}
