/*
 * XREFs of ?CPL_RemoveWindowProps@@YAXPEAUHWND__@@PEAUCPLAPPLETID@@@Z @ 0x1802D5AAC
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x1802D5BAC (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPL_RemoveWindowProps(HWND hWnd, struct CPLAPPLETID *a2)
{
  if ( *((_DWORD *)a2 + 4) )
    RemovePropW(hWnd, L"CPLFlags");
  RemovePropW(hWnd, L"AppletName");
  RemovePropW(hWnd, L"CPLName");
}
