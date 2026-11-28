/*
 * XREFs of IppDequeueForwardInjectedPacketsAtDpc @ 0x1C018E72C
 * Callers:
 *     IppReceivePackets @ 0x1C0041240 (IppReceivePackets.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C003FE70 (IppFragmentPackets.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C018E41C (IppClearForwardInjectionParametersAtDpc.c)
 */

unsigned int __fastcall IppDequeueForwardInjectedPacketsAtDpc(unsigned int a1)
{
  __int64 v1; // rdi
  char *v2; // rbx
  char *v3; // rbx

  v1 = 112LL * a1;
  v2 = (char *)ForwardInjectionPerProcessorState + v1 + 80;
  if ( *(_QWORD *)v2 )
  {
    IppFragmentPackets((__int64)&Ipv4Global, *(__int64 **)v2);
    *(_QWORD *)v2 = 0LL;
    *((_QWORD *)v2 + 1) = v2;
  }
  v3 = (char *)ForwardInjectionPerProcessorState + v1 + 96;
  if ( *(_QWORD *)v3 )
  {
    IppFragmentPackets((__int64)&Ipv6Global, *(__int64 **)v3);
    *(_QWORD *)v3 = 0LL;
    *((_QWORD *)v3 + 1) = v3;
  }
  return IppClearForwardInjectionParametersAtDpc();
}
