/*
 * XREFs of TcpFlushNetBufferLists @ 0x1C013BE28
 * Callers:
 *     TcpInjectReceive @ 0x1C00CCCFC (TcpInjectReceive.c)
 *     TcpInjectFin @ 0x1C013AD7C (TcpInjectFin.c)
 *     TcpFlushDelay @ 0x1C013BC74 (TcpFlushDelay.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TcpFlushNetBufferLists(unsigned int a1)
{
  char *v1; // rdx
  unsigned __int64 result; // rax
  __int64 v3; // rcx

  v1 = (char *)qword_1C0219AC8;
  result = (unsigned __int64)a1 << 6;
  v3 = *(_QWORD *)((char *)qword_1C0219AC8 + result + 40);
  if ( v3 )
  {
    *(_QWORD *)((char *)qword_1C0219AC8 + result + 40) = 0LL;
    *(_QWORD *)&v1[result + 48] = 0LL;
    LOBYTE(v1) = 1;
    return NetioDereferenceNetBufferListChain(v3, v1);
  }
  return result;
}
