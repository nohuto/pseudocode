/*
 * XREFs of ?_IsReportView@CDefView@@AEAAHXZ @ 0x180380ABC
 * Callers:
 *     ?_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z @ 0x1803779B0 (-_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z.c)
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800D49EC (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::_IsReportView(struct IViewSettings **this)
{
  unsigned int v1; // edi
  int v2; // ebx
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax

  v1 = 0;
  v2 = 0;
  if ( ((_DWORD)this[108] & 0x10000000) == 0 )
  {
    v3 = IViewSettings_GetViewMode(this[169]) - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          v6 = v5 - 1;
          if ( v6 )
          {
            v7 = v6 - 1;
            if ( v7 )
            {
              v8 = v7 - 1;
              if ( !v8 || v8 == 2 )
                v2 = 4;
            }
          }
          else
          {
            v2 = 1;
          }
        }
        else
        {
          v2 = 3;
        }
      }
    }
  }
  LOBYTE(v1) = v2 == 1;
  return v1;
}
