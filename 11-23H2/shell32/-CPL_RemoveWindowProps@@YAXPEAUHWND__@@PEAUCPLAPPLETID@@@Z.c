/*
 * XREFs of ?CPL_RemoveWindowProps@@YAXPEAUHWND__@@PEAUCPLAPPLETID@@@Z @ 0x1802D5938
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z @ 0x18010EA68 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z.c)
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
