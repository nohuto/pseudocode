/*
 * XREFs of PciGetAssignmentSetOverride @ 0x1C0075FC4
 * Callers:
 *     PciGetMessageDevicePolicy @ 0x1C007628C (PciGetMessageDevicePolicy.c)
 *     PciGetMessageRangeElements @ 0x1C00765B0 (PciGetMessageRangeElements.c)
 * Callees:
 *     PciGetRegistryValue @ 0x1C004FFE0 (PciGetRegistryValue.c)
 */

void __fastcall PciGetAssignmentSetOverride(void *a1, _QWORD *a2)
{
  unsigned __int8 *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 v7; // [rsp+48h] [rbp+18h] BYREF
  PVOID P; // [rsp+50h] [rbp+20h] BYREF

  *a2 = 0LL;
  P = 0LL;
  if ( (int)PciGetRegistryValue(L"AssignmentSetOverride", 0LL, a1, 4, &P, (ULONG *)&v7) >= 0 )
  {
    v4 = (unsigned __int8 *)P;
    v5 = *(unsigned int *)P;
LABEL_3:
    *a2 = v5;
    goto LABEL_9;
  }
  P = 0LL;
  if ( (int)PciGetRegistryValue(L"AssignmentSetOverride", 0LL, a1, 11, &P, (ULONG *)&v7) >= 0 )
  {
    v4 = (unsigned __int8 *)P;
    v5 = *(_QWORD *)P;
    goto LABEL_3;
  }
  P = 0LL;
  LODWORD(v7) = 0;
  if ( (int)PciGetRegistryValue(L"AssignmentSetOverride", 0LL, a1, 3, &P, (ULONG *)&v7) < 0 )
    return;
  LODWORD(v6) = v7;
  v4 = (unsigned __int8 *)P;
  if ( (unsigned int)(v7 - 1) <= 7 )
  {
    do
    {
      *a2 <<= 8;
      v6 = (unsigned int)(v6 - 1);
      *a2 |= v4[v6];
    }
    while ( (_DWORD)v6 );
  }
LABEL_9:
  ExFreePoolWithTag(v4, 0x42696350u);
}
