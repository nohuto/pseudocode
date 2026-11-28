/*
 * XREFs of ?s_EditSubclassProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1803A2F80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComPtr@VCMVPEditControl@@@ATL@@QEAA@PEAVCMVPEditControl@@@Z @ 0x18039A32C (--0-$CComPtr@VCMVPEditControl@@@ATL@@QEAA@PEAVCMVPEditControl@@@Z.c)
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18039DB04 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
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
