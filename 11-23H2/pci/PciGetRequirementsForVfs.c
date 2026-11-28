/*
 * XREFs of PciGetRequirementsForVfs @ 0x1C000533C
 * Callers:
 *     PciType0_GetRequirements @ 0x1C00075E0 (PciType0_GetRequirements.c)
 * Callees:
 *     PciRequirementFromBar @ 0x1C0009EF0 (PciRequirementFromBar.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memset @ 0x1C000E580 (memset.c)
 *     RtlULongLongMult @ 0x1C001A02C (RtlULongLongMult.c)
 *     PciProbeDeviceConfig @ 0x1C001AAD4 (PciProbeDeviceConfig.c)
 */

NTSTATUS __fastcall PciGetRequirementsForVfs(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  NTSTATUS result; // eax
  int v5; // edx
  unsigned int v6; // ebx
  unsigned int v7; // edi
  __int64 v8; // rdx
  struct _IO_RESOURCE_DESCRIPTOR *v9; // rsi
  unsigned __int8 Type; // al
  ULONGLONG v11; // rax
  _BYTE v12[8]; // [rsp+30h] [rbp-89h] BYREF
  ULONGLONG Alignment; // [rsp+38h] [rbp-81h] BYREF
  ULONGLONG MaximumAddress; // [rsp+40h] [rbp-79h] BYREF
  ULONGLONG MinimumAddress; // [rsp+48h] [rbp-71h] BYREF
  ULONGLONG pullResult[18]; // [rsp+50h] [rbp-69h] BYREF

  Alignment = 0LL;
  MinimumAddress = 0LL;
  MaximumAddress = 0LL;
  memset(&pullResult[2], 0, 128);
  v3 = *(_QWORD *)(a1 + 200);
  pullResult[0] = 0LL;
  v12[0] = 0;
  if ( !v3 )
    return 0;
  v5 = *(unsigned __int16 *)(v3 + 408);
  if ( !(_WORD)v5 || (PciSystemWideHackFlags & 0x8000) != 0 )
    return 0;
  PciProbeDeviceConfig(a1, (char *)&pullResult[14] + 4, (char *)&pullResult[6] + 4, (unsigned int)(v5 + 36), 24);
  v6 = 0;
  v7 = 1;
  *(_OWORD *)(v3 + 428) = *(_OWORD *)((char *)&pullResult[6] + 4);
  *(_QWORD *)(v3 + 444) = *(ULONGLONG *)((char *)&pullResult[8] + 4);
  while ( 1 )
  {
    v8 = v6 >= 5 ? 0LL : *((unsigned int *)&pullResult[6] + v7 + 1);
    v9 = (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + 32 * (v6 + 7LL));
    result = PciRequirementFromBar(*((unsigned int *)&pullResult[6] + v6 + 1), v8, v9, v12);
    if ( result < 0 )
      break;
    Type = v9->Type;
    if ( Type == 1 )
      return -1073741434;
    if ( ((Type - 3) & 0xFB) == 0 )
    {
      v11 = RtlIoDecodeMemIoResource(v9, &Alignment, &MinimumAddress, &MaximumAddress);
      if ( Alignment < 0x1000 || RtlULongLongMult(v11, *(unsigned __int16 *)(v3 + 420), pullResult) < 0 )
        return -1073741434;
      result = RtlIoEncodeMemIoResource(v9, v9->Type, pullResult[0], Alignment, MinimumAddress, MaximumAddress);
      if ( result < 0 )
        return result;
    }
    if ( v12[0] )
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
