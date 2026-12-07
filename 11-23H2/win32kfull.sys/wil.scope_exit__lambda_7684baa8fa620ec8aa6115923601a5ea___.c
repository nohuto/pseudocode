/*
 * XREFs of wil::scope_exit__lambda_7684baa8fa620ec8aa6115923601a5ea___
 * Callers:
 *     ?BackPropagateLargeBitmapBits@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@PEAXH@Z
 *     ?DoFontManagement@@YAKAEAVDCOBJ@@KKPEAXK1AEBUTag@RFONTOBJ@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::scope_exit__lambda_7684baa8fa620ec8aa6115923601a5ea___(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  result = a1;
  *(_BYTE *)(a1 + 8) = 1;
  return result;
}
