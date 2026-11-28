/*
 * XREFs of ?s_EditSubclassProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180424450
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComPtr@VCMVPEditControl@@@ATL@@QEAA@PEAVCMVPEditControl@@@Z @ 0x18041B5A4 (--0-$CComPtr@VCMVPEditControl@@@ATL@@QEAA@PEAVCMVPEditControl@@@Z.c)
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18041EE24 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CMVPEditControl::s_EditSubclassProc(
        HWND hWnd,
        UINT uMsg,
        HFONT wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  __int64 v10; // rbx
  unsigned __int64 v12; // [rsp+28h] [rbp-20h]
  CMVPEditControl *v13[3]; // [rsp+30h] [rbp-18h] BYREF

  ATL::CComPtr<CMVPEditControl>::CComPtr<CMVPEditControl>(v13, dwRefData);
  v10 = CMVPEditControl::_EditSubclassProc((HWND *)v13[0], hWnd, uMsg, wParam, lParam, v12);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v13);
  return v10;
}
