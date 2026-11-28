/*
 * XREFs of PciNpemControlInterface_SetStandardControl @ 0x1C002B290
 * Callers:
 *     <none>
 * Callees:
 *     PciNpemControlSetStandardControlRegisters @ 0x1C002B5BC (PciNpemControlSetStandardControlRegisters.c)
 */

__int64 __fastcall PciNpemControlInterface_SetStandardControl(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rax

  v1 = *(_QWORD *)(a1 + 200);
  if ( v1 )
    v2 = v1 + 344;
  else
    v2 = (*(_QWORD *)(a1 + 192) + 88LL) & -(__int64)(*(_QWORD *)(a1 + 192) != 0LL);
  if ( *(_BYTE *)v2 )
    return PciNpemControlSetStandardControlRegisters(*(_QWORD *)(v2 + 8));
  else
    return 3221225473LL;
}
