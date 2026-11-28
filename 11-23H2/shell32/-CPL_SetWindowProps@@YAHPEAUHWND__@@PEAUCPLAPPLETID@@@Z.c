/*
 * XREFs of ?CPL_SetWindowProps@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z @ 0x1802D5994
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z @ 0x18010EA68 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPL_SetWindowProps(HWND hWnd, struct CPLAPPLETID *a2)
{
  unsigned int v4; // edi

  v4 = 1;
  if ( SetPropW(hWnd, L"CPLName", (HANDLE)*(unsigned __int16 *)a2)
    && SetPropW(hWnd, L"AppletName", (HANDLE)*((unsigned __int16 *)a2 + 1)) )
  {
    if ( *((_DWORD *)a2 + 4) )
      return SetPropW(hWnd, L"CPLFlags", (HANDLE)*((unsigned int *)a2 + 4));
  }
  else
  {
    return 0;
  }
  return v4;
}
