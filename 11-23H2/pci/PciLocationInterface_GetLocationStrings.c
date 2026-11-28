/*
 * XREFs of PciLocationInterface_GetLocationStrings @ 0x1C004DF70
 * Callers:
 *     VmProxyGetDeviceLocationString @ 0x1C004DD00 (VmProxyGetDeviceLocationString.c)
 * Callees:
 *     RtlStringCchPrintfExW @ 0x1C00085C0 (RtlStringCchPrintfExW.c)
 */

__int64 __fastcall PciLocationInterface_GetLocationStrings(__int64 a1, wchar_t **a2)
{
  wchar_t *v4; // rsi
  __int64 result; // rax
  wchar_t *Pool2; // rsi
  int v7; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+38h] [rbp-10h]
  size_t pcchRemaining; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( a1 && *(_DWORD *)a1 == 1147757392 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(256LL, 22LL, 1114202960LL);
    if ( Pool2 )
    {
      v9 = (*(_DWORD *)(a1 + 32) >> 5) & 7;
      v8 = *(_DWORD *)(a1 + 32) & 0x1F;
      RtlStringCchPrintfExW(Pool2, 0xBuLL, 0LL, &pcchRemaining, 0x200u, L"PCI(%.2X%.2X)", v8, v9);
      result = 0LL;
      *a2 = Pool2;
      return result;
    }
    return 3221225626LL;
  }
  if ( !*(_QWORD *)(a1 + 144) )
  {
    v4 = (wchar_t *)ExAllocatePool2(256LL, 34LL, 1114202960LL);
    if ( v4 )
    {
      v7 = *(_DWORD *)(a1 + 292);
      RtlStringCchPrintfExW(v4, 0x11uLL, 0LL, &pcchRemaining, 0x200u, L"PCIROOT(%X)", v7);
      result = 288LL;
      *a2 = v4;
      return result;
    }
    return 3221225626LL;
  }
  return 3221225485LL;
}
