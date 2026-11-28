/*
 * XREFs of PciProcessInterruptMessageData @ 0x1C000B6B0
 * Callers:
 *     PciProgramMsiInterrupt @ 0x1C0002A5C (PciProgramMsiInterrupt.c)
 *     PciProgramMsiXInterrupt @ 0x1C000B53C (PciProgramMsiXInterrupt.c)
 *     PciProcessInterruptMessageData @ 0x1C000B6B0 (PciProcessInterruptMessageData.c)
 *     PciMsiXInterface_SetTableEntry @ 0x1C0025080 (PciMsiXInterface_SetTableEntry.c)
 * Callees:
 *     PciProcessInterruptMessageData @ 0x1C000B6B0 (PciProcessInterruptMessageData.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 */

__int64 __fastcall PciProcessInterruptMessageData(__int64 a1, _DWORD *a2, unsigned int a3, __int64 *a4, int *a5)
{
  int v5; // ebx
  __int64 v7; // rcx
  int v8; // eax
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  int v11; // eax
  __int64 result; // rax
  __int64 v13; // r8
  unsigned int v14; // edx
  _DWORD v15[4]; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v16; // [rsp+40h] [rbp-B8h]
  int v17; // [rsp+50h] [rbp-A8h]
  __int128 v18; // [rsp+54h] [rbp-A4h]
  _DWORD v19[20]; // [rsp+70h] [rbp-88h] BYREF
  __int64 v20; // [rsp+C0h] [rbp-38h]
  int v21; // [rsp+C8h] [rbp-30h]

  memset(v19, 0, sizeof(v19));
  v5 = (int)a4;
  v20 = 0LL;
  v21 = 0;
  v15[1] = 0;
  v15[3] = 0;
  if ( *a2 < a3 + 1 )
    return 3221225485LL;
  v7 = 22LL * a3;
  v8 = a2[v7 + 2];
  if ( v8 == 1 )
  {
    *a4 = *(_QWORD *)&a2[v7 + 20];
    *a5 = a2[v7 + 22];
    return 0LL;
  }
  if ( v8 == 2 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL);
    if ( v13 && (*(_DWORD *)(v13 + 920) & 0x10) != 0 )
      goto LABEL_16;
    if ( (*(_DWORD *)(a1 + 1408) & 0x4000LL) == 0 )
      return 3221225659LL;
    if ( v13 )
    {
LABEL_16:
      if ( (*(_DWORD *)(v13 + 920) & 0x20) != 0 )
      {
LABEL_18:
        v14 = a2[v7 + 20];
        *a4 = (v14 >> 4) & 4 | ((BYTE1(v14) | 0xFEE00LL) << 12);
        *a5 = BYTE2(v14) | ((v14 & 0x1C | (16 * (v14 & 0x20))) << 6);
        return 0LL;
      }
    }
    if ( (*(_DWORD *)(a1 + 1408) & 0x8000LL) != 0 )
      goto LABEL_18;
    return 3221225659LL;
  }
  if ( v8 != 3 )
    return 3221225485LL;
  v9 = *(_OWORD *)&a2[v7 + 8];
  v15[2] = a2[v7 + 3];
  v10 = *(_OWORD *)&a2[v7 + 12];
  v11 = a2[v7 + 20];
  v15[0] = 0;
  v16 = v9;
  v17 = v11;
  v18 = v10;
  result = HalGetMessageRoutingInfo(v15, v19);
  if ( (int)result >= 0 )
  {
    if ( v19[2] == 3 )
      return 3221225473LL;
    result = PciProcessInterruptMessageData(a1, (unsigned int)v19, 0, v5, (__int64)a5);
    if ( (int)result >= 0 )
      return 0LL;
  }
  return result;
}
