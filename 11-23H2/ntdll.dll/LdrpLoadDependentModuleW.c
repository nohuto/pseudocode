/*
 * XREFs of LdrpLoadDependentModuleW
 * Callers:
 *     LdrpMapAndSnapDependency
 * Callees:
 *     __security_check_cookie
 *     LdrpAppendUnicodeStringToFilenameBuffer
 *     LdrpLoadDependentModuleInternal
 *     NtdllpFreeStringRoutine
 */

__int64 __fastcall LdrpLoadDependentModuleW(
        const void **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 ***a5,
        _QWORD *a6)
{
  int appended; // ebx
  UNICODE_STRING OriginalName; // [rsp+30h] [rbp-148h] BYREF
  _WORD v11[128]; // [rsp+40h] [rbp-138h] BYREF

  OriginalName.Buffer = v11;
  *(_DWORD *)&OriginalName.Length = 0x1000000;
  v11[0] = 0;
  appended = LdrpAppendUnicodeStringToFilenameBuffer(&OriginalName.Length, a1);
  if ( appended < 0 || (appended = LdrpLoadDependentModuleInternal(&OriginalName, a2, a3, 9, a5, a6), appended < 0) )
  {
    *a5 = 0LL;
    **(_DWORD **)(a2 + 40) = appended;
  }
  if ( v11 != OriginalName.Buffer )
  {
    NtdllpFreeStringRoutine(OriginalName.Buffer);
  }
  return (unsigned int)appended;
}
