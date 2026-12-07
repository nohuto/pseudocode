/*
 * XREFs of HUBHSM_WritingUsb4DromMetaData
 * Callers:
 *     <none>
 * Callees:
 *     FWUPDATE_SetMMIO
 *     HUBSM_AddEvent
 */

__int64 __fastcall HUBHSM_WritingUsb4DromMetaData(__int64 a1)
{
  __int64 v1; // rbx
  _DWORD *v2; // r8
  unsigned int v3; // ecx

  v1 = *(_QWORD *)(a1 + 960);
  v2 = (_DWORD *)(v1 + 2708);
  v3 = *(_DWORD *)(v1 + 2680) - *(_DWORD *)(v1 + 2696);
  if ( v3 > 0x10 )
  {
    LOBYTE(v3) = 16;
  }
  *v2 = 4 * (*(_DWORD *)(v1 + 2696) & 0x1FFF | ((v3 & 0x1F) << 13));
  if ( (int)FWUPDATE_SetMMIO(v1, 16, (__int64)v2) < 0 )
  {
    HUBSM_AddEvent(v1 + 1264, 2004);
  }
  return 1000LL;
}
