/*
 * XREFs of VmProxyAddPath @ 0x1C0076D64
 * Callers:
 *     VmProxyAddRemovePath @ 0x1C0076F48 (VmProxyAddRemovePath.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C000784C (WPP_RECORDER_SF_d.c)
 *     memmove @ 0x1C0010A40 (memmove.c)
 *     VmProxyGetDeviceState @ 0x1C0077544 (VmProxyGetDeviceState.c)
 *     VmProxyIsSubString @ 0x1C007770C (VmProxyIsSubString.c)
 */

__int64 __fastcall VmProxyAddPath(__int64 a1, _WORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  int DeviceState; // edi
  __int64 Pool2; // rax
  __int64 Default; // rax
  unsigned int v9; // r15d
  char *v10; // r14
  size_t v11; // rbx
  int v13; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  v13 = 0;
  v14 = 0LL;
  if ( !a1 )
    return (unsigned int)-1073741811;
  if ( !a2 )
    return (unsigned int)-1073741811;
  v4 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  if ( !v5 )
    return (unsigned int)-1073741811;
  DeviceState = VmProxyGetDeviceState(a2, &v13);
  if ( DeviceState >= 0 )
  {
    if ( v13 )
      return (unsigned int)-1073741436;
    do
      ++v4;
    while ( a2[v4] );
    Pool2 = *(_QWORD *)(a1 + 40);
    if ( !Pool2 )
    {
      Pool2 = ExAllocatePool2(256LL, 2LL, 1114202960LL);
      if ( !Pool2 )
        return (unsigned int)-1073741670;
      *(_QWORD *)(a1 + 40) = Pool2;
      *(_DWORD *)(a1 + 32) = 2;
    }
    DeviceState = VmProxyIsSubString(Pool2, a2, &v14);
    if ( DeviceState >= 0 )
    {
      if ( v14 )
        return (unsigned int)DeviceState;
      v9 = *(_DWORD *)(a1 + 32) + 2 + 2 * v4;
      v10 = (char *)ExAllocatePool2(256LL, v9, 1114202960LL);
      if ( v10 )
      {
        v11 = 2LL * (unsigned int)v4;
        memmove(v10, a2, v11);
        memmove(&v10[v11 + 2], *(const void **)(a1 + 40), *(unsigned int *)(a1 + 32));
        ExFreePoolWithTag(*(PVOID *)(a1 + 40), 0x42696350u);
        *(_QWORD *)(a1 + 40) = v10;
        *(_DWORD *)(a1 + 32) = v9;
        return (unsigned int)DeviceState;
      }
      return (unsigned int)-1073741670;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      WPP_RECORDER_SF_d(Default, 2u, 1u, 0xCu, (__int64)&WPP_d242c87afcd935ca33c9b3510b6d6e4d_Traceguids, DeviceState);
    }
  }
  return (unsigned int)DeviceState;
}
