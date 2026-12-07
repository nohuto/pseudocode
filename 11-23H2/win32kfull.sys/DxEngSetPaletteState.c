/*
 * XREFs of ?DxEngSetPaletteState@@YAHPEAUHPALETTE__@@K_K@Z
 * Callers:
 *     DxgkEngBltViaGDI
 *     NtGdiDdDDICreateDCFromMemory
 * Callees:
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 */

__int64 __fastcall DxEngSetPaletteState(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  v3 = 0;
  EPALOBJ::EPALOBJ((EPALOBJ *)&v5, a1);
  if ( v5 )
  {
    *(_DWORD *)(v5 + 24) |= 0x8000u;
    v3 = 1;
    DEC_SHARE_REF_CNT();
  }
  return v3;
}
