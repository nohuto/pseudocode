/*
 * XREFs of IppLbAllocateWorkItems @ 0x1C0183D04
 * Callers:
 *     IppLoopbackUpdateECs @ 0x1C00B9FE0 (IppLoopbackUpdateECs.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppLbAllocateWorkItems(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8
  unsigned int v3; // ebx
  __int64 Pool2; // rax
  const wchar_t *v7; // r9
  int v8; // esi
  __int64 v9; // rax
  __int64 i; // rdi

  v2 = *(_QWORD *)(a1 + 20168);
  v3 = 0;
  if ( !v2 )
  {
    Pool2 = ExAllocatePool2(64LL, 128LL, 2003587145LL);
    *(_QWORD *)(a1 + 20168) = Pool2;
    v2 = Pool2;
    if ( !Pool2 )
    {
      if ( byte_1C0219083 >= 0 )
        return (unsigned int)-1073741670;
      v7 = L"loopback workitem array (IPNG)";
LABEL_14:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v2, v7);
      return (unsigned int)-1073741670;
    }
  }
  if ( !*(_QWORD *)(v2 + 8LL * (a2 - 1)) )
  {
    v8 = 0;
    if ( a2 )
    {
      v9 = *(_QWORD *)(a1 + 20168);
      for ( i = 0LL; ; i += 8LL )
      {
        if ( !*(_QWORD *)(i + v9) )
        {
          *(_QWORD *)(i + *(_QWORD *)(a1 + 20168)) = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
          v9 = *(_QWORD *)(a1 + 20168);
          if ( !*(_QWORD *)(i + v9) )
            break;
        }
        if ( ++v8 >= a2 )
          return v3;
      }
      if ( byte_1C0219083 >= 0 )
        return (unsigned int)-1073741670;
      v7 = L"loopback workitem (IPNG)";
      goto LABEL_14;
    }
  }
  return v3;
}
