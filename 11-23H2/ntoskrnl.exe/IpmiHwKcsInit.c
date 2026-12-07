/*
 * XREFs of IpmiHwKcsInit
 * Callers:
 *     IpmiHwInitializeContext
 * Callees:
 *     MmMapIoSpaceEx
 */

__int64 IpmiHwKcsInit()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( PhysicalAddress.QuadPart )
  {
    xmmword_140C2CC60 = 0LL;
    if ( unk_140C2CC18 )
    {
      *(PHYSICAL_ADDRESS *)&xmmword_140C2CC60 = PhysicalAddress;
      DWORD2(xmmword_140C2CC60) = 0;
    }
    else
    {
      *(_QWORD *)&xmmword_140C2CC60 = MmMapIoSpaceEx(PhysicalAddress, 2LL * BYTE8(WheaIpmiContext), 0x204u);
      if ( (_QWORD)xmmword_140C2CC60 )
      {
        DWORD2(xmmword_140C2CC60) = 2 * BYTE8(WheaIpmiContext);
      }
      else
      {
        return (unsigned int)-1073741823;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v0;
}
