/*
 * XREFs of IppParseHeaderIntoPacket @ 0x1C0190138
 * Callers:
 *     IppReceivePacketForPromiscuousListener @ 0x1C018E298 (IppReceivePacketForPromiscuousListener.c)
 *     IppCreateClonePacketForForwarding @ 0x1C019A0DC (IppCreateClonePacketForForwarding.c)
 *     IppCreateCopyPacketForForwarding @ 0x1C019A17C (IppCreateCopyPacketForForwarding.c)
 *     IppGroupFragments @ 0x1C01A0A78 (IppGroupFragments.c)
 * Callees:
 *     <none>
 */

char *__fastcall IppParseHeaderIntoPacket(int *a1, _QWORD *a2)
{
  __int64 v3; // rdi
  __int64 v4; // r10
  char *v5; // rax
  char *v6; // rcx
  char *result; // rax
  char *v8; // rdx
  char *v9; // rax

  v3 = *(_QWORD *)(a2[1] + 8LL);
  v4 = *(_QWORD *)(v3 + 8);
  if ( a1 == &Ipv4Global )
  {
    if ( (*(_BYTE *)(v4 + 10) & 5) != 0 )
      v5 = *(char **)(v4 + 24);
    else
      v5 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v4, 0, MmCached, 0LL, 0, 0x40000000u);
    v6 = &v5[*(unsigned int *)(v3 + 16)];
    result = v6 + 12;
    v8 = v6 + 16;
  }
  else
  {
    if ( (*(_BYTE *)(v4 + 10) & 5) != 0 )
      v9 = *(char **)(v4 + 24);
    else
      v9 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v4, 0, MmCached, 0LL, 0, 0x40000000u);
    v6 = &v9[*(unsigned int *)(v3 + 16)];
    result = v6 + 8;
    v8 = v6 + 24;
  }
  a2[34] = v6;
  a2[30] = v8;
  a2[32] = result;
  return result;
}
