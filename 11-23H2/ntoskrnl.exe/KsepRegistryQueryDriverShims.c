/*
 * XREFs of KsepRegistryQueryDriverShims
 * Callers:
 *     KsepEngineGetShimsFromRegistry
 * Callees:
 *     KsepRegistryOpenKey
 *     KsepRegistryQuerySZ
 *     ZwClose
 */

__int64 __fastcall KsepRegistryQueryDriverShims(_WORD *a1, void *a2, __int64 a3, _QWORD *a4)
{
  int SZ; // ebx
  HANDLE Handle; // [rsp+50h] [rbp+18h] BYREF

  Handle = 0LL;
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  SZ = KsepRegistryOpenKey(
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Compatibility\\Driver",
         a1,
         &Handle);
  if ( SZ >= 0 )
  {
    SZ = KsepRegistryQuerySZ(Handle, L"Shims", 7, a2, 0x800uLL, a4);
  }
  if ( SZ == -1073741772 )
  {
    SZ = -1073741275;
  }
  if ( Handle )
  {
    ZwClose(Handle);
    _InterlockedIncrement(dword_140C4081C);
  }
  return (unsigned int)SZ;
}
