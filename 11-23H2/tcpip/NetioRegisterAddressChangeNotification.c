/*
 * XREFs of NetioRegisterAddressChangeNotification @ 0x1C00C7FEC
 * Callers:
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C027E000 (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     InternalRegisterChangeNotification @ 0x1C00C80BC (InternalRegisterChangeNotification.c)
 *     WPP_SF_DDq @ 0x1C01C9640 (WPP_SF_DDq.c)
 */

__int64 NetioRegisterAddressChangeNotification()
{
  __int64 Pool2; // rax
  __int64 v1; // r9
  void *v2; // rbx
  __int64 v3; // rax
  __int64 result; // rax
  unsigned int v5; // edi

  Pool2 = ExAllocatePool2(64LL, 120LL, 1885424718LL);
  v2 = (void *)Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  *(_DWORD *)(Pool2 + 8) = 10;
  *(_QWORD *)(Pool2 + 56) = Pool2 + 72;
  *(_QWORD *)(Pool2 + 64) = Pool2 + 96;
  *(_QWORD *)(Pool2 + 88) = 0LL;
  *(_DWORD *)(Pool2 + 76) = 0;
  *(_WORD *)(Pool2 + 72) = 2;
  *(_QWORD *)(Pool2 + 80) = WfpIpAddressChangeCallback;
  v3 = *(_QWORD *)(Pool2 + 64);
  *(_QWORD *)(v3 + 16) = 0LL;
  *(_DWORD *)(v3 + 4) = 0;
  *(_QWORD *)(v3 + 8) = WfpIpAddressChangeCallback;
  *(_WORD *)v3 = 23;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0 )
  {
    WPP_SF_DDq(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  LOBYTE(v1) = 1;
  result = InternalRegisterChangeNotification(0LL, v2, NetioAddressChangeCallBack, v1);
  v5 = result;
  if ( (int)result < 0 )
  {
    ExFreePoolWithTag(v2, 0x70614C4Eu);
    gWfpIpAddressChangeNotification = 0LL;
    return v5;
  }
  else
  {
    gWfpIpAddressChangeNotification = v2;
  }
  return result;
}
