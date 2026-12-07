/*
 * XREFs of ?GetView@CDefView@@UEAAJPEAU_GUID@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 *     SVIDFromViewMode
 */

__int64 __fastcall CDefView::GetView(struct IViewSettings **this, struct _GUID *a2, int a3)
{
  __int64 result; // rax
  int v5; // edx
  int ViewMode; // ecx

  result = 0LL;
  if ( a3 < 0 )
  {
    if ( a3 != -2 )
    {
      if ( a3 == -1 )
      {
        ViewMode = IViewSettings_GetViewMode(this[169]);
        return SVIDFromViewMode(ViewMode, a2);
      }
      return 2147942487LL;
    }
    *a2 = (struct _GUID)VID_DefaultView;
  }
  else
  {
    v5 = 8;
    if ( (unsigned int)a3 <= 8 )
    {
      v5 = a3;
    }
    ViewMode = v5 + 1;
    if ( (unsigned int)(v5 + 1) <= 8 )
    {
      return SVIDFromViewMode(ViewMode, a2);
    }
    if ( v5 != a3 )
    {
      return 2147942487LL;
    }
    *a2 = (struct _GUID)VID_DefaultView;
  }
  return result;
}
