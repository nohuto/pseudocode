/*
 * XREFs of QueryMiracastDisplayDeviceSupport
 * Callers:
 *     ?IsMiracastSupported@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?QueryMiracastSupported@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 * Callees:
 *     __security_check_cookie
 */

int __fastcall QueryMiracastDisplayDeviceSupport(__int64 a1)
{
  HMODULE Library; // rax
  int MiracastDisplayDeviceSupport; // eax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h]

  v5 = 0LL;
  v6 = 0;
  if ( !a1 )
  {
    return -2147024809;
  }
  Library = LoadLibraryExW(L"mfplat.dll", 0LL, 0x800u);
  if ( !Library )
  {
    return -2147467263;
  }
  FreeLibrary(Library);
  MiracastDisplayDeviceSupport = D3DKMTNetDispQueryMiracastDisplayDeviceSupport((__int64)&v5);
  if ( MiracastDisplayDeviceSupport < 0 )
  {
    return MiracastDisplayDeviceSupport | 0x10000000;
  }
  *(_BYTE *)a1 = v5;
  *(_DWORD *)(a1 + 4) = HIDWORD(v5);
  *(_BYTE *)(a1 + 8) = v6;
  return 0;
}
