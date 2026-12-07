/*
 * XREFs of USBHwSyncGetStringDescriptor
 * Callers:
 *     USBCntrlGetDescriptor
 *     USBHwGetDeviceIDString
 *     USBParseGetUnitString
 * Callees:
 *     Feature_3639608__private_IsEnabledDeviceUsage
 *     USBHwGetDescriptor
 */

__int64 __fastcall USBHwSyncGetStringDescriptor(__int64 a1, UCHAR a2, USHORT a3, _BYTE *a4, int a5, _DWORD *a6)
{
  int Descriptor; // ebx
  int v11; // ecx
  ULONG v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = 4;
  if ( (int)USBHwGetDescriptor(a1, 3u, a2, a3, &v13, a4) < 0 )
  {
    v13 = 255;
    Descriptor = USBHwGetDescriptor(a1, 3u, a2, a3, &v13, a4);
    if ( Descriptor < 0 )
    {
      return (unsigned int)Descriptor;
    }
  }
  if ( v13 < 4 || *a4 <= 4u )
  {
    return (unsigned int)-1073741668;
  }
  v13 = (unsigned __int8)*a4;
  Descriptor = USBHwGetDescriptor(a1, 3u, a2, a3, &v13, a4);
  if ( Descriptor < 0 )
  {
    return (unsigned int)Descriptor;
  }
  if ( (unsigned int)Feature_3639608__private_IsEnabledDeviceUsage() )
  {
    if ( v13 <= 0xFF )
    {
      v11 = (unsigned __int8)*a4;
      if ( v13 == v11 && (unsigned __int8)v11 > 4u && (v11 & 1) == 0 )
      {
        if ( a6 )
        {
          *a6 = v13;
        }
        return (unsigned int)Descriptor;
      }
    }
    return (unsigned int)-1073741668;
  }
  if ( v13 > 0xFF || v13 != (unsigned __int8)*a4 )
  {
    return (unsigned int)-1073741668;
  }
  if ( a6 )
  {
    *a6 = v13;
  }
  return (unsigned int)Descriptor;
}
