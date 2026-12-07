/*
 * XREFs of ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AreAllPointersInContact@TouchpadGestureHandler@@AEBA_NI@Z
 *     ?_AreGesturesEnabled@TouchpadGestureHandler@@AEBA_NXZ
 *     ?_CancelGesture@TouchpadGestureHandler@@AEAAXXZ
 *     ?_ContinueGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z
 *     ?_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z
 *     ?_GetGestureType@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_TYPE@@H@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ShouldStartGesture@TouchpadGestureHandler@@AEAA_NHHH@Z
 *     ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchpadGestureHandler::ProcessInteractionContextOutput(
        TouchpadGestureHandler *this,
        const struct InteractionContextOutputInfo *a2,
        const struct INTERACTION_CONTEXT_OUTPUT *a3,
        __int64 a4)
{
  TouchpadGestureHandler *v7; // rcx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, _QWORD, _QWORD, __int64 *); // rbx
  int v10; // eax
  unsigned int GestureType; // r15d
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, _QWORD, _QWORD, __int64 *); // rbx
  int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v17; // [rsp+70h] [rbp+18h] BYREF
  __int64 v18; // [rsp+78h] [rbp+20h] BYREF

  if ( *(_DWORD *)a3 != 1 )
  {
    return 0LL;
  }
  if ( !TouchpadGestureHandler::_AreGesturesEnabled(this, (__int64)a2, (__int64)a3, a4) )
  {
    goto LABEL_6;
  }
  if ( !*((_DWORD *)this + 10) )
  {
    if ( TouchpadGestureHandler::_ShouldStartGesture(
           this,
           (int)*((float *)a3 + 10),
           (int)*((float *)a3 + 11),
           *(_DWORD *)a2) )
    {
      TouchpadGestureHandler::_StartGesture(this, a2, (int)*((float *)a3 + 10), (int)*((float *)a3 + 11));
      return 0LL;
    }
LABEL_6:
    if ( !*((_DWORD *)this + 10) )
    {
      return 0LL;
    }
  }
  if ( (*((_BYTE *)a3 + 4) & 2) != 0 )
  {
    TouchpadGestureHandler::_FinishGesture(
      this,
      a2,
      (int)*((float *)a3 + 5),
      (int)*((float *)a3 + 6),
      (int)*((float *)this + 6),
      (int)*((float *)this + 7));
  }
  else if ( (*((_BYTE *)a3 + 4) & 4) != 0 )
  {
    TouchpadGestureHandler::_CancelGesture(this);
  }
  else if ( TouchpadGestureHandler::_AreAllPointersInContact(v7, *((_DWORD *)a2 + 1)) )
  {
    if ( GetTickCount64() > *((_QWORD *)this + 2) + 100LL )
    {
      *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a3 + 60);
    }
    v17 = 0LL;
    v8 = *((_QWORD *)this + 7);
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v8 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v10 = v9(v8, *((unsigned int *)this + 10), *((unsigned int *)this + 11), &v17);
    if ( v10 >= 0 )
    {
      if ( v17 )
      {
        GestureType = TouchpadGestureHandler::_GetGestureType((__int64)retaddr, *(_DWORD *)a2);
        v18 = 0LL;
        v12 = *((_QWORD *)this + 7);
        v13 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v12 + 32LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        v14 = v13(v12, GestureType, *((unsigned int *)this + 11), &v18);
        if ( v14 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            90LL,
            (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
            (const char *)(unsigned int)v14);
        }
        if ( GestureType
          && *((_DWORD *)this + 10) == 1
          && GestureType != 1
          && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v17 + 56LL))(v17)
          && v18
          && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v18 + 64LL))(v18) )
        {
          TouchpadGestureHandler::_CancelGesture(this);
          TouchpadGestureHandler::_StartGesture(this, a2, (int)*((float *)a3 + 10), (int)*((float *)a3 + 11));
        }
        else
        {
          TouchpadGestureHandler::_ContinueGesture(
            this,
            a2,
            (int)*((float *)a3 + 5),
            (int)*((float *)a3 + 6),
            (int)*((float *)this + 6),
            (int)*((float *)this + 7));
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        86LL,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        (const char *)(unsigned int)v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  else
  {
    *((_QWORD *)this + 2) = GetTickCount64();
  }
  return 0LL;
}
