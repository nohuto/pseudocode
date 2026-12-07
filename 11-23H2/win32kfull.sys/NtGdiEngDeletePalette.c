/*
 * XREFs of NtGdiEngDeletePalette
 * Callers:
 *     <none>
 * Callees:
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1EPALOBJ@@QEAA@XZ
 */

__int64 __fastcall NtGdiEngDeletePalette(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  EPALOBJ::EPALOBJ((EPALOBJ *)&v3, a1);
  if ( v3 )
  {
    if ( (*(_DWORD *)(v3 + 24) & 0x2000000) != 0 )
    {
      v1 = EngDeletePaletteInternal((__int64)&v3);
      EPALOBJ::~EPALOBJ((EPALOBJ *)&v3);
      return v1;
    }
    if ( v3 )
    {
      DEC_SHARE_REF_CNT();
    }
  }
  return 0LL;
}
