/*
 * XREFs of PspIsSiloContext
 * Callers:
 *     PsInsertPermanentSiloContextEx
 *     PsInsertSiloContext
 *     PsReplaceSiloContext
 * Callees:
 *     <none>
 */

bool __fastcall PspIsSiloContext(__int64 a1)
{
  POBJECT_TYPE *v1; // rax

  v1 = (POBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(a1 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(a1 - 48) >> 8)];
  return v1 == PsSiloContextNonPagedType || v1 == PsSiloContextPagedType;
}
