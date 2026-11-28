/*
 * XREFs of IppIsBasicIPHeaderContiguous @ 0x1C01804E0
 * Callers:
 *     IppInspectInjectReceiveEx @ 0x1C00D066E (IppInspectInjectReceiveEx.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppIsBasicIPHeaderContiguous(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  unsigned int v5; // ebx
  _BYTE *v6; // rax
  bool result; // al

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(v2 + 8);
  v5 = *(_DWORD *)(v4 + 40) - *(_DWORD *)(v2 + 16);
  result = 0;
  if ( v5 >= *(unsigned __int16 *)(a2 + 40) )
  {
    v6 = (*(_BYTE *)(v4 + 10) & 5) != 0
       ? *(_BYTE **)(v4 + 24)
       : MmMapLockedPagesSpecifyCache((PMDL)v4, 0, MmCached, 0LL, 0, 0x40000000u);
    if ( (int *)a2 != &Ipv4Global || v5 >= (unsigned __int8)(4 * (v6[*(unsigned int *)(v2 + 16)] & 0xF)) )
      return 1;
  }
  return result;
}
