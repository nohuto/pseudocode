/*
 * XREFs of EQoSValidateAndReferenceQoSFlow @ 0x1C017A3BC
 * Callers:
 *     QimInspectAssociateQoS @ 0x1C01731FC (QimInspectAssociateQoS.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C00B7A84 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EQoSValidateAndReferenceQoSFlow(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // r8
  __int64 v5; // r10
  __int64 v6; // r9
  int v7; // ebx
  _QWORD v9[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]

  v10 = 0LL;
  if ( !RoReferenceEx(&dword_1C021DEC0) )
  {
    v7 = -1073741738;
    goto LABEL_5;
  }
  v6 = *(_QWORD *)(qword_1C021DEB8 + 8);
  v9[0] = v5;
  v9[1] = v4;
  v7 = (*(__int64 (__fastcall **)(_QWORD *))(v6 + 72))(v9);
  EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  if ( v7 < 0 )
  {
LABEL_5:
    *a3 = 0LL;
    return (unsigned int)v7;
  }
  *a3 = v10;
  return (unsigned int)v7;
}
