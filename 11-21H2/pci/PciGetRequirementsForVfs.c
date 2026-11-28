/*
 * XREFs of PciGetRequirementsForVfs @ 0x1C000CDE4
 * Callers:
 *     PciType0_GetRequirements @ 0x1C0003040 (PciType0_GetRequirements.c)
 * Callees:
 *     PciRequirementFromBar @ 0x1C0002D74 (PciRequirementFromBar.c)
 *     PciProbeDeviceConfig @ 0x1C0003470 (PciProbeDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     memset @ 0x1C0010D00 (memset.c)
 */

int __fastcall PciGetRequirementsForVfs(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  int result; // eax
  int v5; // edx
  unsigned int v6; // ebx
  unsigned int v7; // edi
  unsigned int v8; // edx
  struct _IO_RESOURCE_DESCRIPTOR *v9; // rsi
  unsigned __int8 Type; // al
  ULONGLONG v11; // rax
  unsigned __int64 v12; // rcx
  ULONGLONG v13; // rax
  char v14[8]; // [rsp+30h] [rbp-89h] BYREF
  ULONGLONG Alignment; // [rsp+38h] [rbp-81h] BYREF
  ULONGLONG MaximumAddress; // [rsp+40h] [rbp-79h] BYREF
  ULONGLONG MinimumAddress[19]; // [rsp+48h] [rbp-71h] BYREF

  Alignment = 0LL;
  MinimumAddress[0] = 0LL;
  MaximumAddress = 0LL;
  memset(&MinimumAddress[3], 0, 128);
  v3 = *(_QWORD *)(a1 + 200);
  v14[0] = 0;
  if ( !v3 )
    return 0;
  v5 = *(unsigned __int16 *)(v3 + 408);
  if ( !(_WORD)v5 || (PciSystemWideHackFlags & 0x8000) != 0 )
    return 0;
  PciProbeDeviceConfig(a1, (__int64)&MinimumAddress[15] + 4, (char *)&MinimumAddress[7] + 4, v5 + 36, 0x18u);
  v6 = 0;
  v7 = 1;
  *(_OWORD *)(v3 + 428) = *(_OWORD *)((char *)&MinimumAddress[7] + 4);
  *(_QWORD *)(v3 + 444) = *(ULONGLONG *)((char *)&MinimumAddress[9] + 4);
  while ( 1 )
  {
    v8 = v6 >= 5 ? 0 : *((_DWORD *)&MinimumAddress[7] + v7 + 1);
    v9 = (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + 32 * (v6 + 7LL));
    result = PciRequirementFromBar(*((_DWORD *)&MinimumAddress[7] + v6 + 1), v8, (__int64)v9, v14);
    if ( result < 0 )
      break;
    Type = v9->Type;
    if ( Type == 1 )
      return -1073741434;
    if ( ((Type - 3) & 0xFB) == 0 )
    {
      v11 = RtlIoDecodeMemIoResource(v9, &Alignment, MinimumAddress, &MaximumAddress);
      v12 = v11;
      if ( Alignment < 0x1000 )
        return -1073741434;
      v13 = v11 * *(unsigned __int16 *)(v3 + 420);
      if ( !is_mul_ok(v12, *(unsigned __int16 *)(v3 + 420)) )
        return -1073741434;
      result = RtlIoEncodeMemIoResource(v9, v9->Type, v13, Alignment, MinimumAddress[0], MaximumAddress);
      if ( result < 0 )
        return result;
    }
    if ( v14[0] )
    {
      if ( v6 != 5 )
      {
        ++v6;
        ++v7;
        *(_BYTE *)(32LL * v6 + a2 + 225) = 0;
      }
    }
    ++v6;
    if ( ++v7 >= 7 )
      return 0;
  }
  return result;
}
