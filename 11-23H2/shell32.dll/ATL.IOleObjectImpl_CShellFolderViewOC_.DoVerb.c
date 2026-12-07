/*
 * XREFs of ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoVerbHide@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z
 *     ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z
 *     ?DoVerbPrimary@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z
 *     ?DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z
 *     ?InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerb(
        __int64 a1,
        const struct tagRECT *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        HWND a6)
{
  __int64 v6; // r8
  __int64 result; // rax

  v6 = (a1 - 264) & -(__int64)(a1 != 0);
  result = 2147500033LL;
  switch ( (_DWORD)a2 )
  {
    case 0xFFFFFFF9:
      return ATL::CComControlBase::DoVerbProperties((ATL::CComControlBase *)(v6 + 64), a2, a6);
    case 0xFFFFFFFA:
      return 0LL;
    case 0xFFFFFFFB:
      return ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbInPlaceActivate(
               v6 + 264,
               (__int64)a2,
               (const struct tagRECT *)v6);
    case 0xFFFFFFFC:
      result = 0LL;
      if ( (*(_BYTE *)((v6 & -(__int64)(v6 != -264)) + 0xA8) & 8) != 0 )
      {
        return result;
      }
      result = ATL::CComControlBase::InPlaceActivate(
                 (ATL::CComControlBase *)((v6 & -(__int64)(v6 != -264)) + 64),
                 -4,
                 (const struct tagRECT *)v6);
      goto LABEL_11;
    case 0xFFFFFFFD:
      return ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbHide(v6 + 264);
    case 0xFFFFFFFE:
      return 0LL;
  }
  if ( (_DWORD)a2 != -1 )
  {
    if ( !(_DWORD)a2 )
    {
      return ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbPrimary(v6 + 264, a2, (struct tagRECT *)a6);
    }
    return result;
  }
  result = ATL::CComControlBase::InPlaceActivate(
             (ATL::CComControlBase *)((v6 & -(__int64)(v6 != -264)) + 64),
             -1,
             (const struct tagRECT *)v6);
LABEL_11:
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
