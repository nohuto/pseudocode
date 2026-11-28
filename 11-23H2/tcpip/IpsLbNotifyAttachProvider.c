/*
 * XREFs of IpsLbNotifyAttachProvider @ 0x1C0255840
 * Callers:
 *     <none>
 * Callees:
 *     NmrIsEqualNpiModuleId @ 0x1C00D1360 (NmrIsEqualNpiModuleId.c)
 */

NTSTATUS __fastcall IpsLbNotifyAttachProvider(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  const NPI_MODULEID *v4; // rcx
  __int16 v5; // ax
  void *v6; // r10
  void *v7; // rbx
  NTSTATUS result; // eax

  v3 = *(_QWORD *)(a3 + 32);
  v4 = *(const NPI_MODULEID **)(a3 + 16);
  if ( !v3 )
    return -1073741127;
  v5 = *(_WORD *)(v3 + 4);
  if ( v5 == 2 )
  {
    if ( NmrIsEqualNpiModuleId(v4, &NPI_MS_IPV4_MODULEID) )
    {
      v7 = &unk_1C021DB38;
      goto LABEL_8;
    }
    return -1073741127;
  }
  if ( v5 != 23 || !NmrIsEqualNpiModuleId(v4, &NPI_MS_IPV6_MODULEID) )
    return -1073741127;
  v7 = &unk_1C021DB68;
LABEL_8:
  *((_QWORD *)v7 + 2) = v6;
  result = NmrClientAttachProvider(v6, v7, &IpsLbClientDispatch, (PVOID *)v7 + 4, (const void **)v7 + 1);
  if ( result >= 0 )
  {
    *((_BYTE *)v7 + 24) = 1;
    return 0;
  }
  return result;
}
