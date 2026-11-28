/*
 * XREFs of IppLbAllocateECs @ 0x1C00C6214
 * Callers:
 *     IppLoopbackUpdateECs @ 0x1C00C6168 (IppLoopbackUpdateECs.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppLbAllocateECs(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8
  unsigned int v3; // ebx
  ULONG MaximumProcessorCount; // eax
  ULONG v7; // ecx
  __int64 Pool2; // rax
  unsigned int v9; // r14d
  __int64 v10; // rdi
  __int64 v11; // rax
  _QWORD *v12; // rbp
  __int64 CalloutStack; // rax
  const wchar_t *v15; // r9

  v2 = *(_QWORD *)(a1 + 20160);
  v3 = 0;
  if ( v2 )
    goto LABEL_24;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v7 = 16;
  if ( MaximumProcessorCount >= 0x10 )
    v7 = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(64LL, 8LL * v7, 1701597257LL);
  *(_QWORD *)(a1 + 20160) = Pool2;
  v2 = Pool2;
  if ( Pool2 )
  {
LABEL_24:
    if ( !*(_QWORD *)(v2 + 8LL * (a2 - 1)) )
    {
      v9 = 0;
      if ( a2 )
      {
        v10 = 0LL;
        do
        {
          if ( !*(_QWORD *)(v10 + v2) )
          {
            *(_QWORD *)(v10 + *(_QWORD *)(a1 + 20160)) = ExAllocatePool2(64LL, 48LL, 1701597257LL);
            v11 = *(_QWORD *)(a1 + 20160);
            v12 = *(_QWORD **)(v10 + v11);
            if ( !v12 )
            {
              if ( byte_1C0222703 >= 0 )
                return (unsigned int)-1073741670;
              v15 = L"loopback EC (IPNG)";
LABEL_20:
              McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v2, v15);
              return (unsigned int)-1073741670;
            }
            KeInitializeSpinLock(*(PKSPIN_LOCK *)(v10 + v11));
            v12[1] = 0LL;
            v12[2] = v12 + 1;
            CalloutStack = KeAllocateCalloutStack(0LL);
            v12[4] = CalloutStack;
            if ( !CalloutStack )
            {
              if ( byte_1C0222703 >= 0 )
                return (unsigned int)-1073741670;
              v15 = L"loopback callout stack (IPNG)";
              goto LABEL_20;
            }
            v12[5] = a1;
            v2 = *(_QWORD *)(a1 + 20160);
          }
          ++v9;
          v10 += 8LL;
        }
        while ( v9 < a2 );
      }
    }
  }
  else
  {
    if ( byte_1C0222703 < 0 )
    {
      v15 = L"loopback EC array (IPNG)";
      goto LABEL_20;
    }
    return (unsigned int)-1073741670;
  }
  return v3;
}
