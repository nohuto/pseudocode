/*
 * XREFs of _CmQueryDevicePanelPldProperty
 * Callers:
 *     _CmUpdateDevicePanel
 *     _CmUpdateDevicePanelInterface
 * Callees:
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmQueryDevicePanelPldProperty(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 **a6,
        int *a7,
        __int64 **a8,
        _DWORD *a9)
{
  int ObjectProperty; // eax
  unsigned int v14; // ecx
  unsigned int v16; // eax
  __int64 *Pool2; // rax
  int v18; // edx
  __int64 *v19; // r8
  unsigned int v20; // eax
  SIZE_T NumberOfBytes[2]; // [rsp+60h] [rbp-38h] BYREF

  *a8 = 0LL;
  *a9 = 0;
  NumberOfBytes[0] = 0LL;
  while ( 1 )
  {
    ObjectProperty = PnpGetObjectProperty(
                       a1,
                       a2,
                       a3,
                       a4,
                       0LL,
                       a5,
                       (int *)NumberOfBytes + 1,
                       *a6,
                       *a7,
                       (ULONG *)NumberOfBytes,
                       0);
    v14 = ObjectProperty;
    if ( ObjectProperty != -1073741789 )
    {
      break;
    }
    v16 = NumberOfBytes[0];
    if ( LODWORD(NumberOfBytes[0]) <= *a7 )
    {
      return (unsigned int)-1073741823;
    }
    if ( *a6 )
    {
      ExFreePoolWithTag(*a6, 0);
      v16 = NumberOfBytes[0];
    }
    *a7 = v16;
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, v16, 'RPNP');
    *a6 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
  }
  if ( ObjectProperty < 0 )
  {
    return v14;
  }
  if ( HIDWORD(NumberOfBytes[0]) != 4099 )
  {
    return (unsigned int)-1073741823;
  }
  v18 = NumberOfBytes[0];
  if ( !LODWORD(NumberOfBytes[0]) )
  {
    return (unsigned int)-1073741823;
  }
  v19 = *a6;
  v20 = *(_DWORD *)*a6 & 0x7F;
  if ( !v20
    || v20 == 1 && LODWORD(NumberOfBytes[0]) < 0x10
    || v20 >= 2 && LODWORD(NumberOfBytes[0]) < 0x14
    || ((_BYTE)v19[1] & 0x38u) >= 0x30 )
  {
    return (unsigned int)-1073741275;
  }
  else
  {
    *a8 = v19;
    *a9 = v18;
  }
  return v14;
}
