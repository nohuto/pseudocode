/*
 * XREFs of ?SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z @ 0x180584348
 * Callers:
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1805711F0 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x18057D258 (-_OnApply@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CSaveLocationsTask::SetLibraryIcon(CSaveLocationsTask *this, char *a2, int a3)
{
  __int64 result; // rax

  result = StringCchCopyW((char *)this + 92, 260LL, a2);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)this + 14) |= 8u;
    *((_DWORD *)this + 153) = a3;
  }
  return result;
}
