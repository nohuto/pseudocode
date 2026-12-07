/*
 * XREFs of WheaQuerySystemInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     IpmiHwContextInitialized
 */

__int64 __fastcall WheaQuerySystemInformation(__int64 a1, __int64 a2, __int64 a3)
{
  signed __int8 v3; // al
  _OWORD *v4; // r9
  unsigned int v5; // r10d
  unsigned int v6; // r8d

  v3 = IpmiHwContextInitialized((__int64)&WheaIpmiContext, a2, a3, a1);
  v6 = 0;
  if ( v3 )
  {
    if ( v5 >= 0x20 )
    {
      *v4 = WheaIpmiContext;
      v4[1] = *(_OWORD *)&PhysicalAddress.LowPart;
    }
    else
    {
      return (unsigned int)-1073741789;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v6;
}
