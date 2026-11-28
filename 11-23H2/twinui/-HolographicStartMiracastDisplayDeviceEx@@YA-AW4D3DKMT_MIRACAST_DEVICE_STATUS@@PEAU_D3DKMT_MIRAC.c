/*
 * XREFs of ?HolographicStartMiracastDisplayDeviceEx@@YA?AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PEAU_D3DKMT_MIRACAST_START@@@Z @ 0x1803FD480
 * Callers:
 *     StartMiracastDisplayDeviceWithActivityId @ 0x1803FD660 (StartMiracastDisplayDeviceWithActivityId.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0BAE@G@Z @ 0x180171D9C (--$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0BAE@G@Z.c)
 */

__int64 __fastcall HolographicStartMiracastDisplayDeviceEx(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // rax
  int v6; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  __int64 v8[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v10; // [rsp+68h] [rbp-18h]

  v8[0] = 0LL;
  v10 = 0LL;
  v2 = -2147483647;
  v6 = -2147483647;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Holographic.Miracast.HolographicMiracastControl",
    0x41u,
    0x40u);
  v3 = v10;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v8);
  string = 0LL;
  if ( (int)RoGetActivationFactory(v3, &GUID_3ce0a8d5_e118_4188_aa0d_706e847f5fdc, v8) < 0
    || Microsoft::WRL::Wrappers::HString::Set<260>(&string, (const WCHAR *)(a1 + 4)) < 0
    || (v4 = *(_QWORD *)v8[0],
        *(_OWORD *)&hstringHeader.Reserved.Reserved1 = *(_OWORD *)(a1 + 536),
        (*(int (__fastcall **)(__int64, HSTRING, _QWORD, HSTRING_HEADER *, int *))(v4 + 48))(
          v8[0],
          string,
          *(_QWORD *)(a1 + 528),
          &hstringHeader,
          &v6) < 0) )
  {
    v6 = -2147483647;
  }
  else
  {
    v2 = v6;
  }
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v8);
  return v2;
}
