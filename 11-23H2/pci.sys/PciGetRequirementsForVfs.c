/*
 * XREFs of PciGetRequirementsForVfs
 * Callers:
 *     PciType0_GetRequirements
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciProbeDeviceConfig
 *     PciRequirementFromBar
 *     RtlULongLongMult
 */

int __fastcall PciGetRequirementsForVfs(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  int result; // eax
  int v5; // edx
  unsigned int v6; // ebx
  unsigned int v7; // edi
  unsigned int v8; // edx
  _IO_RESOURCE_DESCRIPTOR *v9; // rsi
  unsigned __int8 Type; // al
  ULONGLONG v11; // rax
  char v12[8]; // [rsp+30h] [rbp-89h] BYREF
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
  {
    return 0;
  }
  v5 = *(unsigned __int16 *)(v3 + 408);
  if ( !(_WORD)v5 || (PciSystemWideHackFlags & 0x8000) != 0 )
  {
    return 0;
  }
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&pullResult[14] + 4, (char *)&pullResult[6] + 4, v5 + 36, 0x18u);
  v6 = 0;
  v7 = 1;
  *(_OWORD *)(v3 + 428) = *(_OWORD *)((char *)&pullResult[6] + 4);
  *(_QWORD *)(v3 + 444) = *(ULONGLONG *)((char *)&pullResult[8] + 4);
  while ( 1 )
  {
    v8 = v6 >= 5 ? 0 : *((_DWORD *)&pullResult[6] + v7 + 1);
    v9 = (_IO_RESOURCE_DESCRIPTOR *)(a2 + 32 * (v6 + 7LL));
    result = PciRequirementFromBar(*((_DWORD *)&pullResult[6] + v6 + 1), v8, (__int64)v9, v12);
    if ( result < 0 )
    {
      break;
    }
    Type = v9->Type;
    if ( Type == 1 )
    {
      return -1073741434;
    }
    if ( ((Type - 3) & 0xFB) == 0 )
    {
      v11 = RtlIoDecodeMemIoResource(v9, &Alignment, &MinimumAddress, &MaximumAddress);
      if ( Alignment < 0x1000 || RtlULongLongMult(v11, *(unsigned __int16 *)(v3 + 420), pullResult) < 0 )
      {
        return -1073741434;
      }
      result = RtlIoEncodeMemIoResource(v9, v9->Type, pullResult[0], Alignment, MinimumAddress, MaximumAddress);
      if ( result < 0 )
      {
        return result;
      }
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
    {
      return 0;
    }
  }
  return result;
}
