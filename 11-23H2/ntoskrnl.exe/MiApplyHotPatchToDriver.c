/*
 * XREFs of MiApplyHotPatchToDriver
 * Callers:
 *     MiLoadHotPatch
 *     MiUnloadHotPatch
 * Callees:
 *     MiApplyHotPatchToLoadedDriver
 *     MiLogHotPatchOperationStatus
 *     MiUnapplyDriverHotPatch
 */

__int64 __fastcall MiApplyHotPatchToDriver(int a1, int a2, UNICODE_STRING *a3, __int64 a4)
{
  PVOID *i; // rdi
  unsigned int v6; // ebx
  unsigned int v8; // eax

  for ( i = (PVOID *)PsLoadedModuleList; ; i = (PVOID *)*i )
  {
    if ( i == &PsLoadedModuleList )
    {
      return (unsigned int)-1073741515;
    }
    if ( *((_DWORD *)i + 30) == a1 && *((_DWORD *)i + 39) == a2 && (*((_DWORD *)i + 49) & 0x420) == 0 )
    {
      break;
    }
  }
  v6 = 0;
  if ( !i )
  {
    return (unsigned int)-1073741515;
  }
  if ( a3 )
  {
    if ( a4 )
    {
      v8 = MiApplyHotPatchToLoadedDriver((unsigned __int64)i, &a3->Length, a4);
LABEL_15:
      v6 = v8;
      MiLogHotPatchOperationStatus(*((_DWORD *)i + 30), *((_DWORD *)i + 39), a3, v8, 1);
    }
  }
  else if ( i[35] )
  {
    v8 = MiUnapplyDriverHotPatch((unsigned __int64)i, (__int64)(i + 20));
    goto LABEL_15;
  }
  return v6;
}
