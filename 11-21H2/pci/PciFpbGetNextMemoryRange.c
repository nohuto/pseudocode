/*
 * XREFs of PciFpbGetNextMemoryRange @ 0x1C0021B30
 * Callers:
 *     PciFpbArbMem_TraceDumpCurrentDecoding @ 0x1C006D828 (PciFpbArbMem_TraceDumpCurrentDecoding.c)
 *     PciFpbPdoGetCurrentResourceList @ 0x1C006EB50 (PciFpbPdoGetCurrentResourceList.c)
 *     PciFpbAddMemoryRange @ 0x1C00704BC (PciFpbAddMemoryRange.c)
 *     PciFpbCopyMemoryRange @ 0x1C0070618 (PciFpbCopyMemoryRange.c)
 *     PciFpbDeleteMemoryRange @ 0x1C00706A8 (PciFpbDeleteMemoryRange.c)
 * Callees:
 *     <none>
 */

void __fastcall PciFpbGetNextMemoryRange(__int64 a1, __int64 *a2, _QWORD *a3, char a4)
{
  __int64 v4; // r10
  __int64 *v5; // rax

  v4 = 0LL;
  if ( a4 )
  {
    if ( a2[1] == a1 )
      goto LABEL_8;
  }
  else if ( *a2 == a1 )
  {
    goto LABEL_8;
  }
  v5 = a2 + 1;
  if ( !a4 )
    v5 = a2;
  v4 = *v5;
LABEL_8:
  *a3 = v4;
}
