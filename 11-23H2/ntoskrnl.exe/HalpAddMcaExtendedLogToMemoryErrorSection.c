/*
 * XREFs of HalpAddMcaExtendedLogToMemoryErrorSection
 * Callers:
 *     HalpCreateMcaMemoryErrorRecord
 * Callees:
 *     HalpAddErrorEntryToPacket
 *     HalpAddMcaToMemoryErrorSection
 *     HalpGetMcaExtendedLogStatusBlock
 */

__int64 __fastcall HalpAddMcaExtendedLogToMemoryErrorSection(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // ebx
  _DWORD *McaExtendedLogStatusBlock; // rax
  _DWORD *v8; // rdi

  v6 = -1073741823;
  McaExtendedLogStatusBlock = HalpGetMcaExtendedLogStatusBlock(a1);
  v8 = McaExtendedLogStatusBlock;
  if ( McaExtendedLogStatusBlock )
  {
    HalpAddErrorEntryToPacket((__int64)McaExtendedLogStatusBlock, a2, (__int64)a3);
    *v8 = 0;
    return 0;
  }
  else
  {
    HalpAddMcaToMemoryErrorSection(a1, a3);
  }
  return v6;
}
