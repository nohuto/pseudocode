/*
 * XREFs of LfsCurrentAvailSpace @ 0x1C011A990
 * Callers:
 *     LfsFindFirstIo @ 0x1C0111B08 (LfsFindFirstIo.c)
 *     LfsQueryLogFileInformation @ 0x1C0115328 (LfsQueryLogFileInformation.c)
 *     LfsQueryLogFileUsage @ 0x1C011A86C (LfsQueryLogFileUsage.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsCurrentAvailSpace(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v4; // r9
  __int64 result; // rax
  int v6; // r8d
  int v7; // r8d
  __int64 v8; // rcx

  *a3 = 0;
  *a2 = *(_QWORD *)(a1 + 400);
  v4 = *(_QWORD *)(a1 + 144);
  if ( v4 == a1 + 144 )
  {
    result = *(unsigned int *)(a1 + 428);
    if ( (result & 0x10) == 0 )
      return result;
    v6 = *(_DWORD *)(a1 + 72);
  }
  else
  {
    result = *(unsigned int *)(v4 + 84);
    if ( (result & 0xC) == 0 )
      return result;
    v6 = *(_DWORD *)(v4 + 40);
  }
  v7 = *(_DWORD *)(a1 + 44) & v6;
  if ( v7 )
  {
    v8 = (unsigned int)(*(_DWORD *)(a1 + 40) - v7);
    *a3 = v8;
    *a2 += v8;
  }
  return result;
}
