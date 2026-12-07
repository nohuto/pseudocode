/*
 * XREFs of PciNpemControlInterface_SetStandardControl
 * Callers:
 *     <none>
 * Callees:
 *     PciNpemControlSetStandardControlRegisters
 */

__int64 __fastcall PciNpemControlInterface_SetStandardControl(__int64 a1, int a2, char a3)
{
  __int64 v3; // rax
  __int64 v4; // rax

  v3 = *(_QWORD *)(a1 + 200);
  if ( v3 )
  {
    v4 = v3 + 344;
  }
  else
  {
    v4 = (*(_QWORD *)(a1 + 192) + 88LL) & -(__int64)(*(_QWORD *)(a1 + 192) != 0LL);
  }
  if ( *(_BYTE *)v4 )
  {
    return PciNpemControlSetStandardControlRegisters(*(_QWORD *)(v4 + 8), a2, a3);
  }
  else
  {
    return 3221225473LL;
  }
}
