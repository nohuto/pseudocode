/*
 * XREFs of PciUpdateNumaCurrentProcessorGroupZero @ 0x1C00769A8
 * Callers:
 *     PciGetMessageAffinityMask @ 0x1C0076130 (PciGetMessageAffinityMask.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 */

NTSTATUS __fastcall PciUpdateNumaCurrentProcessorGroupZero(unsigned int a1)
{
  char *v1; // rbx
  _QWORD *v2; // rdx
  __int64 v3; // rax
  ULONG FirstSetRightGroupAffinity; // eax
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF

  v1 = (char *)PciNumaNodes + 32 * a1;
  v6 = 0LL;
  v2 = (_QWORD *)*((_QWORD *)v1 + 2);
  v3 = ~(2 * (1LL << v1[6]) - 1) & *v2;
  *((_QWORD *)&v6 + 1) = v2[1];
  *(_QWORD *)&v6 = v3;
  if ( !v3 )
    *(_QWORD *)&v6 = *v2;
  FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity(&v6);
  return KeGetProcessorNumberFromIndex(FirstSetRightGroupAffinity, (PPROCESSOR_NUMBER)v1 + 1);
}
