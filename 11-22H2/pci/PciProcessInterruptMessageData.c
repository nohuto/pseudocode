/*
 * XREFs of PciProcessInterruptMessageData @ 0x1C0004114
 * Callers:
 *     PciProcessInterruptMessageData @ 0x1C0004114 (PciProcessInterruptMessageData.c)
 *     PciProgramMsiInterrupt @ 0x1C0005424 (PciProgramMsiInterrupt.c)
 *     PciMsiXInterface_SetTableEntry @ 0x1C0027710 (PciMsiXInterface_SetTableEntry.c)
 *     PciProgramMsiXInterrupt @ 0x1C0027A04 (PciProgramMsiXInterrupt.c)
 * Callees:
 *     PciProcessInterruptMessageData @ 0x1C0004114 (PciProcessInterruptMessageData.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     memset @ 0x1C000E480 (memset.c)
 */

__int64 __fastcall PciProcessInterruptMessageData(
        __int64 a1,
        _DWORD *a2,
        unsigned int a3,
        unsigned __int64 *a4,
        _DWORD *a5)
{
  __int64 v6; // r15
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  int v14; // eax
  __int64 result; // rax
  __int64 v16; // r8
  _DWORD *v17; // rdx
  __int64 v18; // rax
  __int128 v19; // [rsp+30h] [rbp-91h] BYREF
  __int128 v20; // [rsp+40h] [rbp-81h]
  _OWORD v21[2]; // [rsp+50h] [rbp-71h] BYREF
  _DWORD v22[24]; // [rsp+70h] [rbp-51h] BYREF

  v6 = a3;
  memset(v22, 0, 0x5CuLL);
  v19 = 0LL;
  v20 = 0LL;
  memset(v21, 0, 20);
  if ( *a2 < (unsigned int)(v6 + 1) )
    return 3221225485LL;
  v9 = 22 * v6;
  v10 = a2[22 * v6 + 2];
  if ( v10 == 1 )
  {
    *a4 = *(_QWORD *)&a2[v9 + 20];
    *a5 = a2[v9 + 22];
    return 0LL;
  }
  if ( v10 == 2 )
  {
    v16 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL);
    v17 = (_DWORD *)(v16 + 920);
    if ( (!v16 || (*v17 & 0x10) == 0) && (*(_DWORD *)(a1 + 1408) & 0x4000LL) == 0
      || (!v16 || (*v17 & 0x20) == 0) && (*(_DWORD *)(a1 + 1408) & 0x8000LL) == 0 )
    {
      return 3221225659LL;
    }
    v18 = *(_QWORD *)&a2[v9 + 20];
    *a4 = ((unsigned __int64)BYTE1(v18) << 12) | (4 * (((unsigned int)v18 >> 6) & 1) - 18874368);
    *a5 = BYTE2(v18) | ((v18 & 0x1C | (16 * (unsigned int)(v18 & 0x20))) << 6);
    return 0LL;
  }
  if ( v10 != 3 )
    return 3221225485LL;
  v11 = a2[v9 + 3];
  v12 = *(_OWORD *)&a2[v9 + 8];
  LODWORD(v19) = 0;
  v13 = *(_OWORD *)&a2[v9 + 12];
  DWORD2(v19) = v11;
  v14 = a2[v9 + 20];
  v20 = v12;
  LODWORD(v21[0]) = v14;
  *(_OWORD *)((char *)v21 + 4) = v13;
  result = HalGetMessageRoutingInfo(&v19, v22);
  if ( (int)result >= 0 )
  {
    if ( v22[2] == 3 )
      return 3221225473LL;
    result = PciProcessInterruptMessageData(a1, (unsigned int)v22, 0, (_DWORD)a4, (__int64)a5);
    if ( (int)result >= 0 )
      return 0LL;
  }
  return result;
}
