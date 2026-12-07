/*
 * XREFs of ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z
 * Callers:
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEdgeUiInput::_RegisterRawInput(CEdgeUiInput *this, char a2)
{
  _DWORD *v4; // rsi
  __int64 v5; // rax
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 157) != a2 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           (const GUID *const)&SID_ImmersiveRawInputProvider,
           &GUID_c1235996_b084_4af2_8663_28f19352097e,
           &ppvOut) >= 0 )
    {
      v4 = (_DWORD *)((char *)this + 164);
      v5 = *(_QWORD *)ppvOut;
      if ( a2 )
      {
        if ( (*(int (__fastcall **)(void *, CEdgeUiInput *, __int64, char *))(v5 + 24))(
               ppvOut,
               this,
               15LL,
               (char *)this + 164) >= 0 )
        {
          *((_BYTE *)this + 157) = a2;
        }
      }
      else if ( (*(int (__fastcall **)(void *, _QWORD))(v5 + 32))(ppvOut, (unsigned int)*v4) >= 0 )
      {
        *v4 = 0;
        *((_BYTE *)this + 157) = 0;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
  }
}
