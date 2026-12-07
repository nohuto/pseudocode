/*
 * XREFs of ?CreateViewObject@CCDBurnFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CCDBurnFolder::CreateViewObject(__int64 a1, HWND a2, struct _GUID *a3, IShellView **a4)
{
  return CCDBurnFolder::CreateViewObject((const ITEMIDLIST **)(a1 - 16), a2, a3, a4);
}
