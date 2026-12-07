/*
 * XREFs of ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z
 * Callers:
 *     ?_SampleInput@CEdgeUiInput@@AEAAXXZ
 *     ?ObservedMouseButtonDown@CEdgeUiInput@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z
 *     ?ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z
 *     ?ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z
 * Callees:
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEdgeUiInput::_HandleObservedMouseInput(
        CEdgeUiInput *this,
        char a2,
        struct tagPOINT a3,
        struct tagPOINT a4)
{
  bool v5; // cl
  __int64 v6; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  struct tagPOINT v8; // [rsp+48h] [rbp+20h]

  v8 = a4;
  v5 = *((_QWORD *)this + 25) != a3;
  *((struct tagPOINT *)this + 25) = a3;
  v6 = *((_QWORD *)this + 14);
  if ( v6 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(_QWORD, struct tagPOINT))(*(_QWORD *)v6 + 48LL))(*((_QWORD *)this + 14), a3);
    }
    else if ( v5 || a4.x || v8.y )
    {
      (*(void (__fastcall **)(_QWORD, struct tagPOINT, struct tagPOINT))(*(_QWORD *)v6 + 40LL))(
        *((_QWORD *)this + 14),
        a3,
        a4);
    }
  }
  else if ( *((_BYTE *)this + 158) && v5 && !*((_BYTE *)this + 160) && !CEdgeUiInput::_IsPointInWindow(this, a3) )
  {
    v7 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                &v7) >= 0 )
    {
      (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v7 + 80LL))(
        v7,
        ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
      CEdgeUiInput::_SetInputObservation((HWND *)this, 0);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
}
