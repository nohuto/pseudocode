/*
 * XREFs of GetInterfaceList @ 0x1C0009F60
 * Callers:
 *     StartParentFdo @ 0x1C0026FD0 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006A50 (WPP_RECORDER_SF_.c)
 *     RecordStartFailData @ 0x1C000FB18 (RecordStartFailData.c)
 */

_QWORD *__fastcall GetInterfaceList(__int64 a1, struct _USB_CONFIGURATION_DESCRIPTOR *Src)
{
  __int64 bNumInterfaces; // rax
  struct _USB_CONFIGURATION_DESCRIPTOR *v3; // rdi
  int v5; // edx
  _QWORD *Pool2; // r14
  LONG v7; // ebp
  unsigned int v8; // esi
  PUSB_INTERFACE_DESCRIPTOR v9; // rax
  PUSB_INTERFACE_DESCRIPTOR v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // edx
  size_t InterfaceProtocol; // [rsp+30h] [rbp-38h]
  size_t InterfaceProtocola; // [rsp+30h] [rbp-38h]

  bNumInterfaces = Src->bNumInterfaces;
  v3 = Src;
  if ( !(_BYTE)bNumInterfaces )
  {
    Pool2 = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(Src) = 2;
      WPP_RECORDER_SF_(
        *(_QWORD *)(a1 + 1376),
        (_DWORD)Src,
        8,
        13,
        (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids);
    }
    LODWORD(InterfaceProtocol) = 9;
    RecordStartFailData(a1, -1073741668, 0, -1610612730, 811748937, v3, InterfaceProtocol);
    return Pool2;
  }
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 16 * (bNumInterfaces + 1), 1130525525LL);
  if ( !Pool2 )
  {
    Pool2 = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v5, 8, 12, (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids);
    }
    LODWORD(InterfaceProtocol) = 0;
    RecordStartFailData(a1, -1073741670, 0, -1610612731, 1229870156, 0LL, InterfaceProtocol);
    return Pool2;
  }
  v7 = 0;
  v8 = 0;
  if ( !v3->bNumInterfaces )
  {
LABEL_11:
    v12 = 2LL * v8;
    Pool2[v12] = 0LL;
    Pool2[v12 + 1] = 0LL;
    return Pool2;
  }
  while ( 1 )
  {
    v9 = USBD_ParseConfigurationDescriptorEx(v3, v3, v7, 0, -1, -1, -1);
    v10 = v9;
    if ( v9 )
    {
      if ( (unsigned __int64)v3 + v3->wTotalLength - (_QWORD)v9 >= 9 )
      {
        v11 = 2LL * v8++;
        Pool2[v11] = v10;
        Pool2[v11 + 1] = 0LL;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_(
          *(_QWORD *)(a1 + 1376),
          (_DWORD)v10,
          8,
          10,
          (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids);
      }
    }
    if ( (unsigned int)++v7 > 0x100 )
      break;
    if ( v8 >= v3->bNumInterfaces )
      goto LABEL_11;
  }
  ExFreePoolWithTag(Pool2, 0x43627355u);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v13, 8, 11, (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids);
  }
  LODWORD(InterfaceProtocola) = 9;
  RecordStartFailData(a1, -1073741668, 0, -1610612730, 1229870159, v3, InterfaceProtocola);
  return 0LL;
}
