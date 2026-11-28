/*
 * XREFs of GetPackageContext @ 0x18015F120
 * Callers:
 *     <none>
 * Callees:
 *     sub_180014DE4 @ 0x180014DE4 (sub_180014DE4.c)
 */

__int64 __fastcall GetPackageContext(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  _DWORD *v4; // rax
  _QWORD *v5; // r9
  unsigned int v6; // r10d

  if ( !a1 || !a4 )
    return 87LL;
  v4 = sub_180014DE4(*(_QWORD *)(a1 + 96), a2);
  if ( v4 )
    *v5 = v4;
  else
    return 1413;
  return v6;
}
