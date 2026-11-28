/*
 * XREFs of AleInspectQueryOriginalDestination @ 0x1C0165200
 * Callers:
 *     TcpIoControlTcb @ 0x1C0003F10 (TcpIoControlTcb.c)
 *     TcpGetSockOptTcb @ 0x1C00B3B44 (TcpGetSockOptTcb.c)
 * Callees:
 *     memmove @ 0x1C00D4E40 (memmove.c)
 */

__int64 __fastcall AleInspectQueryOriginalDestination(__int64 a1, __int64 a2, void *a3, size_t a4)
{
  __int64 v4; // rax
  unsigned int v5; // edx
  const void *v6; // rdx
  __int64 v7; // rax

  v4 = *(_QWORD *)(a1 + 448);
  v5 = -1073741275;
  if ( v4 )
  {
    v6 = (const void *)(v4 + 72);
LABEL_6:
    memmove(a3, v6, a4);
    return 0;
  }
  if ( (*(_DWORD *)(a1 + 56) & 1) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 456);
    if ( v7 )
    {
      v6 = (const void *)(v7 + 24);
      goto LABEL_6;
    }
  }
  return v5;
}
