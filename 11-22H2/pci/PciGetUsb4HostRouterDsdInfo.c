/*
 * XREFs of PciGetUsb4HostRouterDsdInfo @ 0x1C007D0C4
 * Callers:
 *     PciReserveUsb4PowerDependency @ 0x1C006C6AC (PciReserveUsb4PowerDependency.c)
 * Callees:
 *     PciEvaluateDsdForPropertyEx @ 0x1C004C784 (PciEvaluateDsdForPropertyEx.c)
 */

char __fastcall PciGetUsb4HostRouterDsdInfo(__int64 a1, _UNICODE_STRING *a2)
{
  unsigned int v2; // eax
  unsigned __int8 v3; // si
  void *v4; // rdi
  __int64 Pool2; // rax
  _DEVICE_OBJECT *v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  NTSTATUS inited; // ebx
  size_t Size; // [rsp+28h] [rbp-70h]
  _STRING DestinationString; // [rsp+50h] [rbp-48h] BYREF
  GUID v15; // [rsp+60h] [rbp-38h] BYREF
  __int64 v16; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+B8h] [rbp+20h] BYREF

  v2 = 0;
  LODWORD(v17) = 0;
  v3 = 0;
  LOWORD(v16) = 1;
  DestinationString = 0LL;
  v4 = 0LL;
  while ( 1 )
  {
    if ( v2 )
    {
      Pool2 = ExAllocatePool2(256LL, v2, 1114202960LL);
      v4 = (void *)Pool2;
      if ( !Pool2 )
        return Pool2;
    }
    v8 = *(_DEVICE_OBJECT **)(a1 + 128);
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL);
    LODWORD(Size) = 20;
    v15 = GUID_DSD_USB4_PORT_DEVICE;
    v10 = PciEvaluateDsdForPropertyEx(
            v8,
            v9,
            (__int128 *)&v15,
            "GUID_DSD_USB4_PORT_DEVICE",
            "usb4-host-interface",
            Size,
            &v16,
            (unsigned int *)&v17,
            v4);
    ++v3;
    inited = v10;
    if ( v10 != -1073741789 )
    {
      if ( v10 >= 0 )
      {
        inited = RtlInitAnsiStringEx(&DestinationString, (PCSZ)v4);
        if ( inited >= 0 )
          inited = RtlAnsiStringToUnicodeString(a2, &DestinationString, 1u);
      }
LABEL_11:
      if ( v4 )
        ExFreePoolWithTag(v4, 0x42696350u);
      LOBYTE(Pool2) = inited >= 0;
      return Pool2;
    }
    if ( v3 > 1u )
      goto LABEL_11;
    v2 = v17;
  }
}
