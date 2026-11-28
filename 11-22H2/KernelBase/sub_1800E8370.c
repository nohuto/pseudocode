/*
 * XREFs of sub_1800E8370 @ 0x1800E8370
 * Callers:
 *     sub_1800EFC30 @ 0x1800EFC30 (sub_1800EFC30.c)
 * Callees:
 *     sub_180001718 @ 0x180001718 (sub_180001718.c)
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_1800EE1C4 @ 0x1800EE1C4 (sub_1800EE1C4.c)
 */

char __fastcall sub_1800E8370(_DWORD *a1, __int64 a2)
{
  __int64 v4; // rax
  _DWORD *v5; // rcx
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v10; // [rsp+40h] [rbp-18h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v4 = sub_1800EE1C4(a1, sub_1800E77F0);
  v5 = *(_DWORD **)(v4 + 8);
  if ( *v5 > 5u )
  {
    LOBYTE(v4) = sub_18000AE20((__int64)v5, 0x800000000000LL);
    if ( (_BYTE)v4 )
    {
      v10 = a2;
      v12 = 0x80000000LL;
      LODWORD(v11) = *a1;
      LOBYTE(v4) = sub_180001718(v6, (int)&unk_18034ADF2, v7, v8, (__int64)&v11, (const CHAR **)&v10, (__int64)&v12);
    }
  }
  return v4;
}
