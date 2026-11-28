/*
 * XREFs of ?CPL_Identify@@YAHPEAUCPLAPPLETID@@PEBUCPLEXECINFO@@PEAUHWND__@@@Z @ 0x1802D5528
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z @ 0x18010EA68 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPL_Identify(struct CPLAPPLETID *a1, const WCHAR *a2, HWND a3)
{
  unsigned int v5; // edi
  ATOM v6; // ax
  ATOM v7; // ax

  *((_QWORD *)a1 + 1) = a3;
  *((_WORD *)a1 + 1) = 0;
  *((_DWORD *)a1 + 4) = 0;
  v5 = 0;
  v6 = GlobalAddAtomW(a2 + 2);
  *(_WORD *)a1 = v6;
  if ( v6 )
  {
    v5 = 1;
    if ( a2[262] )
    {
      v7 = GlobalAddAtomW(a2 + 262);
      *((_WORD *)a1 + 1) = v7;
      if ( !v7 )
      {
        GlobalDeleteAtom(*(_WORD *)a1);
        *(_WORD *)a1 = 0;
        return 0;
      }
    }
    else
    {
      *((_DWORD *)a1 + 4) = 1;
    }
  }
  return v5;
}
