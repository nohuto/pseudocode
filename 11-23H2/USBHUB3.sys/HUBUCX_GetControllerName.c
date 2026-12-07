/*
 * XREFs of HUBUCX_GetControllerName
 * Callers:
 *     HUBPDO_EvtDeviceWdmIrpPreprocess
 *     WMI_AcquireBusInfo
 *     WMI_AcquireControllerName
 * Callees:
 *     _guard_dispatch_icall_nop
 *     memmove
 */

__int64 __fastcall HUBUCX_GetControllerName(__int64 a1, _DWORD *a2, unsigned int a3)
{
  __int64 v4; // rsi
  _DWORD *Pool2; // rdi
  int v7; // ebx
  size_t v8; // r8
  _DWORD v10[10]; // [rsp+30h] [rbp-28h] BYREF
  SIZE_T NumberOfBytes; // [rsp+78h] [rbp+20h] BYREF

  v10[0] = 0;
  v4 = a3;
  LODWORD(NumberOfBytes) = 16;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'h3HU');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _DWORD *, SIZE_T *, _DWORD *))(a1 + 656))(
         *(_QWORD *)(a1 + 608),
         1LL,
         Pool2,
         &NumberOfBytes,
         v10);
  if ( v7 == -1073741789 )
  {
    LODWORD(NumberOfBytes) = v10[0];
    ExFreePoolWithTag(Pool2, 'h3HU');
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'h3HU');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _DWORD *, SIZE_T *, _DWORD *))(a1 + 656))(
           *(_QWORD *)(a1 + 608),
           1LL,
           Pool2,
           &NumberOfBytes,
           v10);
  }
  if ( v7 >= 0 )
  {
    if ( (unsigned int)v4 >= 4 )
    {
      *a2 = Pool2[2];
      v8 = (unsigned int)Pool2[2];
      if ( v4 - 4 < v8 )
      {
        v8 = (unsigned int)(v4 - 4);
      }
      memmove(a2 + 1, Pool2 + 3, v8);
    }
    else
    {
      v7 = -1073741789;
    }
  }
  ExFreePoolWithTag(Pool2, 'h3HU');
  return (unsigned int)v7;
}
