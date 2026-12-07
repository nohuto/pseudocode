/*
 * XREFs of IppCreateNeighbor
 * Callers:
 *     IppCreateAndInitializeNeighbor
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

char *__fastcall IppCreateNeighbor(__int64 a1)
{
  ULONG v1; // r8d
  __int64 v3; // rdx
  char *Pool2; // rax
  __int64 v5; // r8
  char *v6; // rbx

  v1 = 1651389513;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( *(_WORD *)(v3 + 28) != 2 )
  {
    v1 = 1651390025;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 6LL) + 168LL, v1);
  v6 = Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)Pool2 = 1701736521;
    *((_QWORD *)Pool2 + 1) = a1;
    *(_OWORD *)(Pool2 + 72) = 0LL;
    *((_QWORD *)Pool2 + 11) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, (__int64)(Pool2 + 72), 0LL, 0LL);
    *((_DWORD *)v6 + 16) = 7;
    *((_QWORD *)v6 + 16) = v6 + 120;
    *((_QWORD *)v6 + 15) = v6 + 120;
  }
  else if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v5, L"neighbor (IPNG)");
  }
  return v6;
}
