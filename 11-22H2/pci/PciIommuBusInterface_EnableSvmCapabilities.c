/*
 * XREFs of PciIommuBusInterface_EnableSvmCapabilities @ 0x1C0076C00
 * Callers:
 *     <none>
 * Callees:
 *     ExpressEnableSvm @ 0x1C0027E8C (ExpressEnableSvm.c)
 *     PciSvmCapabilitiesAreAllowed @ 0x1C00283BC (PciSvmCapabilitiesAreAllowed.c)
 *     PciWalkDevicePathCheckE2ETLPPrefix @ 0x1C002840C (PciWalkDevicePathCheckE2ETLPPrefix.c)
 */

__int64 __fastcall PciIommuBusInterface_EnableSvmCapabilities(__int64 a1, unsigned int *a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  ULONG_PTR v8; // rsi
  int *v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r10
  int v12; // edx
  __int64 result; // rax
  unsigned int v14; // ebx
  int v15; // ecx
  char v16; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  v16 = 0;
  if ( !a2 || !a1 || !a3 )
    return 3221225485LL;
  v8 = *(_QWORD *)(*(_QWORD *)a1 + 200LL);
  if ( !PciSvmCapabilitiesAreAllowed(a2) )
    return 3221225473LL;
  v12 = *v9;
  if ( (v12 & 4) == 0 && (v12 & 0x200) != 0 )
    return 3221225473LL;
  if ( !*(_BYTE *)(v11 + 8) || (v12 & *(_DWORD *)(v11 + 12)) != v12 )
    return 3221225473LL;
  result = PciWalkDevicePathCheckE2ETLPPrefix(v10, &v16);
  if ( (int)result < 0 )
    return result;
  if ( !v16 )
    return 3221225473LL;
  result = ExpressEnableSvm(v8, *a2 & 1, (*a2 & 4) != 0, (*a2 & 2) != 0);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(v8 + 320) = a3;
    *(_QWORD *)(v8 + 328) = a4;
    if ( (*a2 & 7) == 7 )
      v4 = 4;
    v14 = *(_DWORD *)(v8 + 96) & 0xFFFFFFFB | v4;
    *(_DWORD *)(v8 + 96) = v14;
    v15 = v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)(8 * *a2)) & 8;
    *(_DWORD *)(v8 + 96) = v15;
    *(_DWORD *)(v8 + 96) = v15 & 0xFFFFFFCF | (8 * (*a2 & 4));
    return 0LL;
  }
  return result;
}
