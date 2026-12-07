/*
 * XREFs of ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z
 * Callers:
 *     ?CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@PEAPEAVCSettingsWidget@@@Z
 *     ?CreateAccountProvider@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG2PEAPEAVCSettingsWidget@@@Z
 *     ?CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3PEAPEAVCSettingsWidget@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z
 *     ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 */

__int64 __fastcall CAccountItemWidget::Initialize(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        int a4,
        int a5,
        const unsigned __int16 *a6,
        unsigned __int16 *a7,
        __int64 a8,
        int a9,
        int a10)
{
  const wchar_t *v14; // r8
  signed int v15; // ebx
  _DWORD *v16; // rax
  __int128 v18; // [rsp+60h] [rbp-38h]
  __int64 v19[4]; // [rsp+70h] [rbp-28h] BYREF

  memset(v19, 0, 24);
  if ( a4 )
  {
    v14 = L"eApplicationAccountButton";
    if ( a4 != 1 )
    {
      v14 = L"eApplicationCredentialButton";
    }
  }
  else
  {
    v14 = L"eApplicationAccountProviderButton";
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
    (__int64)v19,
    L"%s%u",
    v14,
    (unsigned int)(a5 + 1));
  *(_QWORD *)&v18 = *(_QWORD *)(a2 + 24);
  *((_QWORD *)&v18 + 1) = __PAIR64__(a4, a5);
  v15 = CAccountWidget::Initialize(a1, a3, a5, (HWND *)a2, a4, v19[0], a6, a7, a8, a9, a10);
  if ( v15 >= 0 )
  {
    v16 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v16 )
    {
      *(_QWORD *)v16 = &ICommandInvoker::`vftable';
      *(_QWORD *)v16 = off_180479350;
      v16[2] = 1;
      *((_OWORD *)v16 + 1) = v18;
    }
    Microsoft::WRL::ComPtr<ICommandInvoker>::Attach((ICommandInvoker **)(a1 + 128), (ICommandInvoker *)v16);
    v15 = *(_QWORD *)(a1 + 128) == 0LL ? 0x8007000E : 0;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  return (unsigned int)v15;
}
