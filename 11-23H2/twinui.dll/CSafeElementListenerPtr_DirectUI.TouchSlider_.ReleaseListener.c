/*
 * XREFs of ?ReleaseListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ
 * Callers:
 *     ??1?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAA@XZ
 *     ??1CActivationErrorPopup@@QEAA@XZ
 *     ??1CHardwareButtonFlyout@@QEAA@XZ
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z
 *     ?AssignListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI@@PEAVCSafeElementListenerCB@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = *(unsigned int *)(a1 + 24);
  if ( (_DWORD)result )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( (_DWORD)result == 2 )
    {
      *(_QWORD *)(a1 + 8) = 0LL;
    }
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 8);
    if ( v3 )
    {
      result = DirectUI::Element::RemoveListener(v3, a1);
      if ( *(_QWORD *)(a1 + 8) )
      {
        return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
      }
    }
  }
  return result;
}
