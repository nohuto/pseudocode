/*
 * XREFs of ??1CSimpleTaskItem@@AEAA@XZ @ 0x1802EACCC
 * Callers:
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x1801A6654 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleTaskItem::~CSimpleTaskItem(LPVOID *this)
{
  CoTaskMemFree(this[6]);
  CoTaskMemFree(this[7]);
  CoTaskMemFree(this[8]);
}
