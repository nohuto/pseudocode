/*
 * XREFs of PciGetUsb4HostRouterDsdInfo @ 0x1C0076B70
 * Callers:
 *     PciReserveUsb4PowerDependency @ 0x1C006B4B0 (PciReserveUsb4PowerDependency.c)
 * Callees:
 *     PciEvaluateDsdForPropertyEx @ 0x1C00496B0 (PciEvaluateDsdForPropertyEx.c)
 */

bool __fastcall PciGetUsb4HostRouterDsdInfo(__int64 a1, _UNICODE_STRING *a2)
{
  unsigned int v2; // eax
  unsigned __int8 v3; // si
  void *Pool2; // rdi
  _DEVICE_OBJECT *v7; // rcx
  __int64 v8; // rdx
  int v9; // eax
  NTSTATUS inited; // ebx
  size_t Size; // [rsp+28h] [rbp-70h]
  _STRING DestinationString; // [rsp+50h] [rbp-48h] BYREF
  GUID v14; // [rsp+60h] [rbp-38h] BYREF
  __int64 v15; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v16; // [rsp+B8h] [rbp+20h] BYREF

  v2 = 0;
  LODWORD(v16) = 0;
  v3 = 0;
  LOWORD(v15) = 1;
  DestinationString = 0LL;
  Pool2 = 0LL;
  while ( 1 )
  {
    if ( v2 )
    {
      Pool2 = (void *)ExAllocatePool2(256LL, v2, 1114202960LL);
      if ( !Pool2 )
        return 0;
    }
    v7 = *(_DEVICE_OBJECT **)(a1 + 128);
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL);
    LODWORD(Size) = 20;
    v14 = GUID_DSD_USB4_PORT_DEVICE;
    v9 = PciEvaluateDsdForPropertyEx(
           v7,
           v8,
           (__int128 *)&v14,
           "GUID_DSD_USB4_PORT_DEVICE",
           "usb4-host-interface",
           Size,
           &v15,
           (unsigned int *)&v16,
           Pool2);
    ++v3;
    inited = v9;
    if ( v9 != -1073741789 )
      break;
    if ( v3 > 1u )
      goto LABEL_10;
    v2 = v16;
  }
  if ( v9 >= 0 )
  {
    inited = RtlInitAnsiStringEx(&DestinationString, (PCSZ)Pool2);
    if ( inited >= 0 )
      inited = RtlAnsiStringToUnicodeString(a2, &DestinationString, 1u);
  }
LABEL_10:
  if ( Pool2 )
    ExFreePoolWithTag(Pool2, 0x42696350u);
  return inited >= 0;
}
