/*
 * XREFs of VmProxyAddPath
 * Callers:
 *     VmProxyAddRemovePath
 * Callees:
 *     memmove
 *     VmProxyGetDeviceState
 *     VmProxyGetPrefix
 *     VmProxyIsSubString
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall VmProxyAddPath(__int64 a1, unsigned __int16 *a2, const wchar_t *a3)
{
  __int64 v6; // rbp
  __int64 v7; // rax
  int DeviceState; // edi
  const wchar_t **Prefix; // rax
  const void **v10; // r14
  unsigned int *v11; // r15
  unsigned __int16 *Pool2; // rax
  RECORDER_LOG Default; // rax
  unsigned int v14; // r13d
  char *v15; // r12
  int v17; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int16 *v18; // [rsp+88h] [rbp+20h] BYREF

  v17 = 0;
  v18 = 0LL;
  if ( !a1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  v6 = -1LL;
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( a2[v7] );
  if ( !v7 )
  {
    return (unsigned int)-1073741811;
  }
  DeviceState = VmProxyGetDeviceState(a2, &v17);
  if ( DeviceState >= 0 )
  {
    if ( v17 )
    {
      return (unsigned int)-1073741436;
    }
    if ( a3 )
    {
      Prefix = VmProxyGetPrefix(a1, a3, 1);
      if ( !Prefix )
      {
        return (unsigned int)-1073741670;
      }
      v10 = (const void **)(Prefix + 2);
      v11 = (unsigned int *)(Prefix + 3);
    }
    else
    {
      v10 = (const void **)(a1 + 56);
      v11 = (unsigned int *)(a1 + 48);
    }
    do
    {
      ++v6;
    }
    while ( a2[v6] );
    Pool2 = (unsigned __int16 *)*v10;
    if ( !*v10 )
    {
      Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, 2uLL, 'BicP');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      *v10 = Pool2;
      *v11 = 2;
    }
    DeviceState = VmProxyIsSubString(Pool2, (__int64)a2, &v18);
    if ( DeviceState >= 0 )
    {
      if ( v18 )
      {
        return (unsigned int)DeviceState;
      }
      v14 = *v11 + 2 + 2 * v6;
      v15 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v14, 'BicP');
      if ( v15 )
      {
        memmove(v15, a2, 2LL * (unsigned int)v6);
        memmove(&v15[2 * (unsigned int)v6 + 2], *v10, *v11);
        ExFreePoolWithTag((PVOID)*v10, 'BicP');
        *v10 = v15;
        *v11 = v14;
        return (unsigned int)DeviceState;
      }
      return (unsigned int)-1073741670;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      WPP_RECORDER_SF_d(Default, 2u, 1u, 0xCu, (LPGUID)&WPP_4b2762afcf2036fb285ef53221526447_Traceguids, DeviceState);
    }
  }
  return (unsigned int)DeviceState;
}
