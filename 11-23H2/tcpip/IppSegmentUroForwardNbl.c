/*
 * XREFs of IppSegmentUroForwardNbl @ 0x1C0191BA4
 * Callers:
 *     IppIpsL3ForwardNbl @ 0x1C0197588 (IppIpsL3ForwardNbl.c)
 *     IppIpsSegmentNblIfCoalesced @ 0x1C01983F8 (IppIpsSegmentNblIfCoalesced.c)
 * Callees:
 *     IppSegmentUroNbl @ 0x1C0191C98 (IppSegmentUroNbl.c)
 */

__int64 __fastcall IppSegmentUroForwardNbl(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int *v3; // r8
  char v5; // bp
  int *v6; // rcx
  __int64 v7; // r9
  char v8; // al
  __int64 v9; // rax
  __int64 v10; // rbx

  v3 = &Ipv4Global;
  LODWORD(v2) = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = 1;
  v6 = *(int **)(*(_QWORD *)a2 + 40LL);
  v7 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 8LL);
  if ( (*(_BYTE *)(a2 + 410) & 0x10) == 0
    || (v8 = *(_BYTE *)(a2 + 128), (v8 & 4) == 0)
    || v6 == &Ipv4Global && (v8 & 1) == 0 )
  {
    v5 = 0;
  }
  LOBYTE(v3) = v5;
  LOBYTE(a2) = v6 == &Ipv4Global;
  v9 = IppSegmentUroNbl(a1, a2, v3, v7);
  v10 = v9;
  if ( v9 )
  {
    if ( v9 != a1 )
    {
      NetioDereferenceNetBufferList(a1, 0LL);
      if ( v5 )
        ++*((_QWORD *)TcpipGlobalCounters + 40 * v2 + 21);
      else
        ++*((_QWORD *)TcpipGlobalCounters + 40 * v2 + 22);
    }
  }
  else
  {
    ++*((_QWORD *)TcpipGlobalCounters + 40 * v2 + 23);
  }
  return v10;
}
