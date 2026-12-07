/*
 * XREFs of PsSetSystemPagePriorityThread
 * Callers:
 *     MiRelocateImage
 *     MiValidateSectionCreate
 *     SmSetThreadSystemPagePriority
 * Callees:
 *     KiCheckForKernelApcDelivery
 */

__int64 __fastcall PsSetSystemPagePriorityThread(__int64 a1, int a2)
{
  __int64 v3; // rdx
  int v4; // eax
  unsigned int v5; // ecx
  unsigned int v6; // ebx
  unsigned int v7; // eax
  _QWORD *v9; // rcx

  --*(_WORD *)(a1 + 486);
  v3 = (unsigned int)(a2 << 9);
  v4 = *(_DWORD *)(a1 + 1384);
  v5 = *(unsigned __int8 *)(a1 + 1385);
  if ( (v5 & 1) != 0 )
  {
    v6 = (v5 >> 1) & 7;
    v7 = v4 & 0xFFFFF1FF;
  }
  else
  {
    v6 = -1;
    v7 = v4 | 0x100;
  }
  *(_DWORD *)(a1 + 1384) = v3 | v7;
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF )
  {
    v9 = (_QWORD *)(a1 + 152);
    if ( (_QWORD *)*v9 != v9 )
    {
      KiCheckForKernelApcDelivery(v9, v3);
    }
  }
  return v6;
}
