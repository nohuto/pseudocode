/*
 * XREFs of PciAtsInterface_Constructor @ 0x1C0075520
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciAtsInterface_Constructor(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  __int16 v8; // [rsp+40h] [rbp+18h] BYREF

  v5 = a5;
  v8 = 0;
  if ( a3 > 1u || a4 < 0x30u )
    return 3221225485LL;
  v6 = *(_QWORD *)(a1 + 200);
  if ( !v6 || !*(_WORD *)(v6 + 278) )
    return 3221225659LL;
  *(_DWORD *)(a5 + 2) = 0;
  *(_WORD *)(v5 + 6) = 0;
  *(_QWORD *)(v5 + 40) = 0LL;
  *(_QWORD *)(v5 + 16) = PciInterface_Noop;
  *(_QWORD *)(v5 + 24) = PciInterface_Noop;
  *(_WORD *)v5 = 48;
  *(_QWORD *)(v5 + 32) = PciAtsInterface_SetAts;
  *(_QWORD *)(v5 + 8) = a1;
  PciReadDeviceConfig(
    *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
    (unsigned __int8 *)&v8,
    *(unsigned __int16 *)(*(_QWORD *)(a1 + 200) + 278LL) + 4,
    2u);
  *(_BYTE *)(v5 + 40) = v8 & 0x1F;
  return 0LL;
}
