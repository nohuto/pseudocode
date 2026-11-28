/*
 * XREFs of CCDllGetVersion @ 0x1802A4520
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x1802A210C (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 */

__int64 __fastcall CCDllGetVersion(unsigned int *a1)
{
  __int64 result; // rax
  _BYTE v3[6]; // [rsp+20h] [rbp-108h] BYREF
  unsigned __int16 v4; // [rsp+26h] [rbp-102h]

  result = 2147942487LL;
  if ( a1 && (*a1 == 20 || *a1 == 32) )
  {
    memcpy_0(a1 + 1, &unk_1806AF6B4, *a1 - 4LL);
    if ( *a1 == 32 )
    {
      memset_0(v3, 0, 0xE8uLL);
      RtlGetVersionResource(&_ImageBase, 0LL, 2LL, (struct _RTL_VERSION_RESOURCE *)v3);
      *((_QWORD *)a1 + 3) = v4 | ((a1[3] | ((a1[2] | ((unsigned __int64)a1[1] << 16)) << 16)) << 16);
    }
    return 0LL;
  }
  return result;
}
