/*
 * XREFs of ?bXformRound@EXFORMOBJ@@QEAAHPEAU_POINTL@@PEAU_POINTFIX@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?bXformRound@EXFORMOBJ@@QEAAHAEAV?$umptr_r@U_POINTL@@@@PEAU_POINTFIX@@_K@Z
 */

__int64 __fastcall EXFORMOBJ::bXformRound(EXFORMOBJ *this, struct _POINTL *a2, struct _POINTFIX *a3, ULONGLONG a4)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-28h] BYREF
  __int16 v6; // [rsp+38h] [rbp-10h]

  v5[0] = a2;
  v5[2] = 0LL;
  v5[1] = a4;
  v6 = 0;
  return EXFORMOBJ::bXformRound((__int64)this, v5, (unsigned int *)a3, a4);
}
