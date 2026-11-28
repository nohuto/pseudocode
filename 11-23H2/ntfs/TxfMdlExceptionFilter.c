/*
 * XREFs of TxfMdlExceptionFilter @ 0x1C020C67C
 * Callers:
 *     NtfsCompleteMdl @ 0x1C020ABE4 (NtfsCompleteMdl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfMdlExceptionFilter(unsigned int **a1, int *a2, unsigned int *a3)
{
  int v3; // edi
  unsigned int v5; // ebx
  char v6; // al

  v3 = 0;
  v5 = **a1;
  v6 = NtfsStatusDebugFlags;
  *a3 = v5;
  if ( !v6 )
    goto LABEL_12;
  if ( v5 == 294 || !v5 || v5 - 298 <= 1 )
    goto LABEL_14;
  if ( v5 >= 0xFFFFFFED )
  {
LABEL_12:
    if ( v5 != -1073741432 && v5 != -1073741608 )
    {
LABEL_14:
      v3 = 1;
      goto LABEL_15;
    }
    goto LABEL_15;
  }
  if ( v5 == -1073741802 || v5 == -1073741807 || v5 + 2147483643 <= 1 || v5 == 259 )
    goto LABEL_14;
  if ( v5 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v5, 0x512D7u);
    goto LABEL_12;
  }
LABEL_15:
  *a2 = v3;
  return 1LL;
}
