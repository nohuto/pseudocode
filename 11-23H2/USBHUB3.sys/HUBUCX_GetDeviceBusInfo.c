/*
 * XREFs of HUBUCX_GetDeviceBusInfo
 * Callers:
 *     HUBPDO_EvtDeviceWdmIrpPreprocess
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall HUBUCX_GetDeviceBusInfo(__int64 a1, __int64 a2, _DWORD *a3)
{
  _DWORD *Pool2; // rdi
  int v7; // ebx
  _DWORD v9[10]; // [rsp+30h] [rbp-28h] BYREF
  SIZE_T NumberOfBytes; // [rsp+78h] [rbp+20h] BYREF

  v9[0] = 0;
  LODWORD(NumberOfBytes) = 16;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'h3HU');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *, SIZE_T *, _DWORD *))(a1 + 656))(
         a2,
         1LL,
         Pool2,
         &NumberOfBytes,
         v9);
  if ( v7 == -1073741789 )
  {
    LODWORD(NumberOfBytes) = v9[0];
    ExFreePoolWithTag(Pool2, 'h3HU');
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'h3HU');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *, SIZE_T *, _DWORD *))(a1 + 656))(
           a2,
           1LL,
           Pool2,
           &NumberOfBytes,
           v9);
  }
  if ( v7 >= 0 )
  {
    a3[1] = *Pool2;
    a3[2] = Pool2[1];
    a3[3] = Pool2[2];
  }
  ExFreePoolWithTag(Pool2, 'h3HU');
  return (unsigned int)v7;
}
