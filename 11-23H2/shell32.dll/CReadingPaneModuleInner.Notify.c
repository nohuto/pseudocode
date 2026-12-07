/*
 * XREFs of ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CReadingPaneModuleInner::Notify(CReadingPaneModuleInner *this, const unsigned __int16 *a2)
{
  __int64 v4; // rax
  HRESULT v6; // eax
  BOOL v7; // r8d
  __int64 v9; // rdx
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v4 = *((_QWORD *)this + 3);
  if ( v4 && !*(_DWORD *)(v4 + 356) )
  {
    if ( !StrCmpICW(a2, L"ReadingPaneSizer_Visible") && *((_QWORD *)this + 5) )
    {
      if ( (unsigned int)IsReadingPaneVisible(*((struct IUnknown **)this - 2)) )
      {
        v9 = 0LL;
      }
      else
      {
        v9 = 0x8000LL;
      }
      DirectUI::Element::SetAccState(*((_QWORD *)this + 5), v9);
    }
    if ( !StrCmpICW(a2, L"PreviewHandlerRunning")
      || !StrCmpICW(a2, L"PreviewHandlerRendering")
      || !StrCmpICW(a2, L"ReadingPaneSizer_Visible") )
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             *((IUnknown **)this - 2),
             &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
             &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             &ppvOut) >= 0 )
      {
        v6 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, a2, &value);
        v7 = value;
        if ( v6 < 0 )
        {
          v7 = 0;
        }
        if ( v7 )
        {
          CReadingPaneModuleInner::_Update((IUnknown **)this - 29);
        }
        if ( !StrCmpICW(a2, L"ReadingPaneSizer_Visible") )
        {
          CReadingPaneModuleHost::Update(*((CReadingPaneModuleHost **)this + 3), 0);
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
    }
  }
  return 0LL;
}
