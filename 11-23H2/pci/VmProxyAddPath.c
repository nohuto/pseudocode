/*
 * XREFs of VmProxyAddPath @ 0x1C007DB30
 * Callers:
 *     VmProxyAddRemovePath @ 0x1C007DD3C (VmProxyAddRemovePath.c)
 * Callees:
 *     memmove @ 0x1C000E280 (memmove.c)
 *     WPP_RECORDER_SF_d @ 0x1C001691C (WPP_RECORDER_SF_d.c)
 *     VmProxyGetDeviceState @ 0x1C007E10C (VmProxyGetDeviceState.c)
 *     VmProxyGetPrefix @ 0x1C007E2D4 (VmProxyGetPrefix.c)
 *     VmProxyIsSubString @ 0x1C007E3EC (VmProxyIsSubString.c)
 */

__int64 __fastcall VmProxyAddPath(__int64 a1, _WORD *a2, __int64 a3)
{
  __int64 v6; // rbp
  __int64 v7; // rax
  int DeviceState; // edi
  __int64 v9; // r8
  __int64 Prefix; // rax
  const void **v11; // r14
  unsigned int *v12; // r15
  const void *Pool2; // rax
  __int64 Default; // rax
  unsigned int v15; // r13d
  char *v16; // r12
  int v18; // [rsp+70h] [rbp+8h] BYREF
  __int64 v19; // [rsp+88h] [rbp+20h] BYREF

  v18 = 0;
  v19 = 0LL;
  if ( !a1 )
    return (unsigned int)-1073741811;
  if ( !a2 )
    return (unsigned int)-1073741811;
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  if ( !v7 )
    return (unsigned int)-1073741811;
  DeviceState = VmProxyGetDeviceState(a2, &v18);
  if ( DeviceState >= 0 )
  {
    if ( v18 )
      return (unsigned int)-1073741436;
    if ( a3 )
    {
      LOBYTE(v9) = 1;
      Prefix = VmProxyGetPrefix(a1, a3, v9);
      if ( !Prefix )
        return (unsigned int)-1073741670;
      v11 = (const void **)(Prefix + 16);
      v12 = (unsigned int *)(Prefix + 24);
    }
    else
    {
      v11 = (const void **)(a1 + 56);
      v12 = (unsigned int *)(a1 + 48);
    }
    do
      ++v6;
    while ( a2[v6] );
    Pool2 = *v11;
    if ( !*v11 )
    {
      Pool2 = (const void *)ExAllocatePool2(256LL, 2LL, 1114202960LL);
      if ( !Pool2 )
        return (unsigned int)-1073741670;
      *v11 = Pool2;
      *v12 = 2;
    }
    DeviceState = VmProxyIsSubString(Pool2, a2, &v19);
    if ( DeviceState >= 0 )
    {
      if ( v19 )
        return (unsigned int)DeviceState;
      v15 = *v12 + 2 + 2 * v6;
      v16 = (char *)ExAllocatePool2(256LL, v15, 1114202960LL);
      if ( v16 )
      {
        memmove(v16, a2, 2LL * (unsigned int)v6);
        memmove(&v16[2 * (unsigned int)v6 + 2], *v11, *v12);
        ExFreePoolWithTag((PVOID)*v11, 0x42696350u);
        *v11 = v16;
        *v12 = v15;
        return (unsigned int)DeviceState;
      }
      return (unsigned int)-1073741670;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      WPP_RECORDER_SF_d(Default, 2u, 1u, 0xCu, (__int64)&WPP_4b2762afcf2036fb285ef53221526447_Traceguids, DeviceState);
    }
  }
  return (unsigned int)DeviceState;
}
