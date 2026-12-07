/*
 * XREFs of IppSegmentUroForwardNbl
 * Callers:
 *     IppIpsL3ForwardNbl
 *     IppIpsSegmentNblIfCoalesced
 * Callees:
 *     IppSegmentUroNbl
 */

_NET_BUFFER_LIST *__fastcall IppSegmentUroForwardNbl(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  char v4; // bp
  int *v5; // rcx
  char v6; // al
  _NET_BUFFER_LIST *v7; // rax
  _NET_BUFFER_LIST *v8; // rbx

  LODWORD(v2) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = 1;
  v5 = *(int **)(*(_QWORD *)a2 + 40LL);
  if ( (*(_BYTE *)(a2 + 410) & 0x10) == 0
    || (v6 = *(_BYTE *)(a2 + 128), (v6 & 4) == 0)
    || v5 == &Ipv4Global && (v6 & 1) == 0 )
  {
    v4 = 0;
  }
  v7 = IppSegmentUroNbl(a1, v5 == &Ipv4Global, v4, *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 8LL));
  v8 = v7;
  if ( v7 )
  {
    if ( v7 != (_NET_BUFFER_LIST *)a1 )
    {
      NetioDereferenceNetBufferList(a1, 0LL);
      if ( v4 )
      {
        ++*((_QWORD *)TcpipGlobalCounters + 40 * v2 + 21);
      }
      else
      {
        ++*((_QWORD *)TcpipGlobalCounters + 40 * v2 + 22);
      }
    }
  }
  else
  {
    ++*((_QWORD *)TcpipGlobalCounters + 40 * v2 + 23);
  }
  return v8;
}
