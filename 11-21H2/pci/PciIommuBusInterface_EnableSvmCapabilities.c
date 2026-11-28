/*
 * XREFs of PciIommuBusInterface_EnableSvmCapabilities @ 0x1C00725C0
 * Callers:
 *     <none>
 * Callees:
 *     ExpressEnableSvm @ 0x1C0025620 (ExpressEnableSvm.c)
 *     PciWalkDevicePathCheckE2ETLPPrefix @ 0x1C0025B3C (PciWalkDevicePathCheckE2ETLPPrefix.c)
 */

__int64 __fastcall PciIommuBusInterface_EnableSvmCapabilities(__int64 *a1, unsigned int *a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // edx
  ULONG_PTR v7; // rbx
  int v8; // edi
  __int64 result; // rax
  int v10; // eax
  char v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = 0;
  if ( !a2 || !a1 || !a3 )
    return 3221225485LL;
  v6 = *a2;
  v7 = *(_QWORD *)(*a1 + 200);
  if ( (v6 & 1) == 0 )
    return 3221225473LL;
  v8 = (v6 >> 1) & 1;
  if ( ((v6 >> 2) & 1) != v8 || !*((_BYTE *)a1 + 8) || (v6 & *((_DWORD *)a1 + 3)) != v6 )
    return 3221225473LL;
  result = PciWalkDevicePathCheckE2ETLPPrefix(*a1, &v11);
  if ( (int)result < 0 )
    return result;
  if ( !v11 )
    return 3221225473LL;
  result = ExpressEnableSvm(v7, v8 ^ 1u);
  if ( (int)result >= 0 )
  {
    v10 = *(_DWORD *)(v7 + 96);
    *(_QWORD *)(v7 + 320) = a3;
    *(_QWORD *)(v7 + 328) = a4;
    *(_DWORD *)(v7 + 96) = v10 & 0xFFFFFFFB | (4 * (v8 | 2));
    return 0LL;
  }
  return result;
}
