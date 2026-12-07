/*
 * XREFs of ?_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_GetLinkA@CFolderShortcut@@AEAAJXZ
 *     ?Extract@CFolderShortcut@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z
 *     ?GetIconLocation@CFolderShortcut@@UEAAJIPEAGIPEAHPEAI@Z
 *     ?GetInfoFlags@CFolderShortcut@@UEAAJPEAK@Z
 *     ?GetInfoTip@CFolderShortcut@@UEAAJKPEAPEAG@Z
 * Callees:
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall CFolderShortcut::_GetLinkQI(CFolderShortcut *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  *a3 = 0LL;
  result = CFolderShortcut::_GetLink(this);
  if ( result >= 0 )
  {
    return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 22))(
             *((_QWORD *)this + 22),
             a2,
             a3);
  }
  return result;
}
