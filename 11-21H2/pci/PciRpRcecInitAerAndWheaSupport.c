/*
 * XREFs of PciRpRcecInitAerAndWheaSupport @ 0x1C0057644
 * Callers:
 *     ExpressProcessNewRootPortBridge @ 0x1C00572BC (ExpressProcessNewRootPortBridge.c)
 *     PciRcecInitErrorReporting @ 0x1C007467C (PciRcecInitErrorReporting.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C00057E0 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C0006F10 (PciWriteSlotConfig.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 */

void __fastcall PciRpRcecInitAerAndWheaSupport(
        __int64 a1,
        unsigned int a2,
        unsigned __int16 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int8 *a6,
        unsigned __int8 *a7,
        char *a8,
        _BYTE *a9)
{
  char v12; // al
  char v13; // al
  int v14; // esi
  _DWORD v15[2]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v16; // [rsp+38h] [rbp-70h]
  int v17; // [rsp+40h] [rbp-68h]
  int v18; // [rsp+44h] [rbp-64h]
  __int64 v19; // [rsp+48h] [rbp-60h]

  if ( a3 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0 || (v12 = 0, (PciSystemWideHackFlags & 0x80u) != 0) )
      v12 = 1;
    if ( a8 )
      *a8 = v12;
    if ( v12 )
    {
      v13 = *(_BYTE *)(a4 + 36) & 1;
      if ( a9 )
        *a9 = v13;
      if ( !v13 )
      {
        v14 = a3;
        *(_DWORD *)a6 = 0x7FFFFFFF;
        PciWriteSlotConfig(a1, a2, (__int64)a6, a3 + 48, 4u);
        PciReadSlotConfig(a1, a2, a6, v14 + 48, 4u);
        PciReadSlotConfig(a1, a2, a7, v14 + 44, 4u);
      }
      WheaAddErrorSource(a4, a5);
    }
    else
    {
      v15[0] = 1733060695;
      v15[1] = 1;
      v16 = 32LL;
      v18 = -2147483624;
      v17 = 541672272;
      v19 = 2LL;
      WheaLogInternalEvent(v15);
    }
  }
}
