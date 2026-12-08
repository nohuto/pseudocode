/*
 * XREFs of PnpiBiosAddressHandleMemoryFlags
 * Callers:
 *     PnpiBiosAddressDoubleToIoDescriptor
 *     PnpiBiosAddressQuadToIoDescriptor
 *     PnpiBiosAddressToIoDescriptor
 * Callees:
 *     WPP_RECORDER_SF_D
 */

__int16 __fastcall PnpiBiosAddressHandleMemoryFlags(__int64 a1, _IO_RESOURCE_DESCRIPTOR *a2)
{
  int v4; // eax
  unsigned __int16 Flags; // dx
  __int16 result; // ax

  v4 = *(_BYTE *)(a1 + 5) & 0x1E;
  if ( (*(_BYTE *)(a1 + 5) & 0x1E) != 0 )
  {
    switch ( v4 )
    {
      case 2:
        a2->Flags |= 0x20u;
        break;
      case 4:
        a2->Flags |= 8u;
        break;
      case 6:
        a2->Flags |= 4u;
        break;
      default:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xDu,
            0xAu,
            (LPGUID)&WPP_acc401d4e49f33dc1a5cdf16911e1587_Traceguids,
            *(unsigned __int8 *)(a1 + 5));
        }
        break;
    }
  }
  Flags = a2->Flags;
  result = Flags | 1;
  if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
  {
    Flags |= 1u;
  }
  a2->Flags = Flags;
  return result;
}
