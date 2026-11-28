/*
 * XREFs of CalcEnterpriseIdsBufferSize @ 0x1C01C9540
 * Callers:
 *     SrpCreateEnterpriseContext @ 0x1C01C9BB0 (SrpCreateEnterpriseContext.c)
 * Callees:
 *     RtlUShortAdd @ 0x1C01C9B88 (RtlUShortAdd.c)
 */

NTSTATUS __fastcall CalcEnterpriseIdsBufferSize(unsigned int a1, USHORT *a2, unsigned int *a3)
{
  int v3; // r9d
  USHORT *v5; // rbx
  unsigned int v6; // esi
  USHORT v7; // cx
  NTSTATUS result; // eax
  unsigned int v9; // r10d
  unsigned int v10; // r11d
  unsigned int v11; // ecx
  USHORT pusResult; // [rsp+30h] [rbp+8h] BYREF

  LOWORD(v3) = 0;
  *a3 = 0;
  v5 = a2;
  if ( !a1 || !a2 )
    return 0;
  if ( 16 * (unsigned __int64)a1 > 0xFFFFFFFF )
    return -1073741675;
  v6 = 0;
  while ( 1 )
  {
    v7 = *v5;
    pusResult = v3;
    result = RtlUShortAdd(v7, 2u, &pusResult);
    if ( result < 0 )
      break;
    v11 = v9 + pusResult;
    if ( v11 < v9 )
      return -1073741675;
    ++v6;
    v5 += 8;
    if ( v6 >= v10 )
    {
      *a3 = v11;
      return v3;
    }
  }
  return result;
}
