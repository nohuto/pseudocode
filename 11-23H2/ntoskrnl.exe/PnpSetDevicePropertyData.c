/*
 * XREFs of PnpSetDevicePropertyData
 * Callers:
 *     IoSetDevicePropertyData
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PiPnpRtlSetObjectProperty
 *     PnpSetDeviceInstancePropertyChangeEvent
 *     PnpSetInterruptInformation
 *     RtlLCIDToCultureName
 */

__int64 __fastcall PnpSetDevicePropertyData(
        PDEVICE_OBJECT a1,
        const DEVPROPKEY *a2,
        LCID a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        const wchar_t *a7)
{
  PVOID DeviceNode; // rdi
  wchar_t *Buffer; // rcx
  int v12; // ebx
  __int64 v14; // rax
  UNICODE_STRING String; // [rsp+50h] [rbp-F8h] BYREF
  _BYTE v16[176]; // [rsp+60h] [rbp-E8h] BYREF

  memset(v16, 0, 0xAAuLL);
  *(_QWORD *)&String.Length = 0LL;
  if ( !a1 || (DeviceNode = a1->DeviceObjectExtension->DeviceNode) == 0LL || !*((_QWORD *)DeviceNode + 6) )
  {
    return (unsigned int)-1073741808;
  }
  if ( a3 )
  {
    String.MaximumLength = 170;
    String.Buffer = (wchar_t *)v16;
    if ( !RtlLCIDToCultureName(a3, &String) )
    {
      return (unsigned int)-1073741823;
    }
    Buffer = String.Buffer;
  }
  else
  {
    Buffer = 0LL;
  }
  v12 = PiPnpRtlSetObjectProperty(
          *(size_t *)&PiPnpRtlCtx,
          *((const WCHAR **)DeviceNode + 6),
          1u,
          0LL,
          (__int64)Buffer,
          (__int64)a2,
          a5,
          a7,
          a6,
          0);
  if ( v12 >= 0 )
  {
    if ( a2->pid != 2 )
    {
      goto LABEL_8;
    }
    v14 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&INTERRUPT_CONNECTION_DATA_PKEY.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&INTERRUPT_CONNECTION_DATA_PKEY.fmtid.Data1 )
    {
      v14 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)INTERRUPT_CONNECTION_DATA_PKEY.fmtid.Data4;
    }
    if ( v14 )
    {
      goto LABEL_8;
    }
    v12 = PnpSetInterruptInformation((__int64)a1, a7, a6);
  }
  if ( v12 == -1073741275 )
  {
    v12 = -1073741772;
  }
LABEL_8:
  if ( *((int *)DeviceNode + 75) >= 773 )
  {
    PnpSetDeviceInstancePropertyChangeEvent((__int64)DeviceNode);
  }
  return (unsigned int)v12;
}
