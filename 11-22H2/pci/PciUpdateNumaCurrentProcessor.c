/*
 * XREFs of PciUpdateNumaCurrentProcessor @ 0x1C0076888
 * Callers:
 *     PciGetMessageAffinityMask @ 0x1C00760E0 (PciGetMessageAffinityMask.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 */

NTSTATUS __fastcall PciUpdateNumaCurrentProcessor(unsigned int a1)
{
  unsigned int v1; // edx
  char *v2; // rbx
  unsigned int v3; // r9d
  __int64 v4; // r8
  ULONG FirstSetRightGroupAffinity; // eax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  v2 = (char *)PciNumaNodes + 32 * a1;
  v7 = 0LL;
  v3 = *((_DWORD *)v2 + 2);
  if ( v3 )
  {
    v4 = *((_QWORD *)v2 + 2);
    while ( *(_WORD *)(v4 + 16LL * v1 + 8) != *(_WORD *)v2 )
    {
      if ( ++v1 >= v3 )
        goto LABEL_7;
    }
    v7 = *(_OWORD *)(v4 + 16LL * v1);
  }
LABEL_7:
  *(_QWORD *)&v7 = ~(2 * (1LL << v2[2]) - 1) & v7;
  if ( !(_QWORD)v7 )
    v7 = *(_OWORD *)(*((_QWORD *)v2 + 2) + 16LL * ((v1 + 1) % v3));
  FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity(&v7);
  return KeGetProcessorNumberFromIndex(FirstSetRightGroupAffinity, (PPROCESSOR_NUMBER)v2);
}
