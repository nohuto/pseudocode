/*
 * XREFs of PsRevertToUserPagePriorityThread
 * Callers:
 *     MiRelocateImage
 *     MiValidateSectionCreate
 *     SmSetThreadSystemPagePriority
 * Callees:
 *     KiCheckForKernelApcDelivery
 */

int __fastcall PsRevertToUserPagePriorityThread(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax

  --*(_WORD *)(a1 + 486);
  if ( (_DWORD)a2 == -1 )
  {
    LODWORD(v2) = *(_DWORD *)(a1 + 1384) & 0xFFFFF0FF;
  }
  else
  {
    a2 = (unsigned int)((_DWORD)a2 << 9);
    LODWORD(v2) = a2 | *(_DWORD *)(a1 + 1384) & 0xFFFFF1FF;
  }
  *(_DWORD *)(a1 + 1384) = (_DWORD)v2;
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF )
  {
    v2 = (_QWORD *)(a1 + 152);
    if ( (_QWORD *)*v2 != v2 )
    {
      LODWORD(v2) = KiCheckForKernelApcDelivery(a1, a2);
    }
  }
  return (int)v2;
}
