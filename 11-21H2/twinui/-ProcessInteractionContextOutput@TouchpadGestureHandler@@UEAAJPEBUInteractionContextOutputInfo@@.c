/*
 * XREFs of ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1800EE170
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AreAllPointersInContact@TouchpadGestureHandler@@AEBA_NI@Z @ 0x1800EE426 (-_AreAllPointersInContact@TouchpadGestureHandler@@AEBA_NI@Z.c)
 *     ?_AreGesturesEnabled@TouchpadGestureHandler@@AEBA_NXZ @ 0x1803DFA70 (-_AreGesturesEnabled@TouchpadGestureHandler@@AEBA_NXZ.c)
 *     ?_CancelGesture@TouchpadGestureHandler@@AEAAXXZ @ 0x1803DFAC0 (-_CancelGesture@TouchpadGestureHandler@@AEAAXXZ.c)
 *     ?_ContinueGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z @ 0x1803DFB80 (-_ContinueGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z.c)
 *     ?_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z @ 0x1803DFC78 (-_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z.c)
 *     ?_GetGestureType@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_TYPE@@H@Z @ 0x1803DFDD0 (-_GetGestureType@TouchpadGestureHandler@@AEAA-AW4TOUCHPAD_GESTURE_TYPE@@H@Z.c)
 *     ?_ShouldStartGesture@TouchpadGestureHandler@@AEAA_NHHH@Z @ 0x1803DFDF4 (-_ShouldStartGesture@TouchpadGestureHandler@@AEAA_NHHH@Z.c)
 *     ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x1803DFEA8 (-_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchpadGestureHandler::ProcessInteractionContextOutput(
        TouchpadGestureHandler *this,
        const struct InteractionContextOutputInfo *a2,
        const struct INTERACTION_CONTEXT_OUTPUT *a3)
{
  TouchpadGestureHandler *v6; // rcx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD, __int64 *); // rbx
  int v9; // eax
  unsigned int GestureType; // r15d
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, _QWORD, _QWORD, __int64 *); // rbx
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v16; // [rsp+70h] [rbp+18h] BYREF
  __int64 v17; // [rsp+78h] [rbp+20h] BYREF

  if ( *(_DWORD *)a3 != 1 )
    return 0LL;
  if ( !TouchpadGestureHandler::_AreGesturesEnabled(this) )
    goto LABEL_6;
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
      return 0LL;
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
  else if ( TouchpadGestureHandler::_AreAllPointersInContact(v6, *((_DWORD *)a2 + 1)) )
  {
    if ( GetTickCount64() > *((_QWORD *)this + 2) + 100LL )
      *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a3 + 60);
    v16 = 0LL;
    v7 = *((_QWORD *)this + 7);
    v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v7 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v9 = v8(v7, *((unsigned int *)this + 10), *((unsigned int *)this + 11), &v16);
    if ( v9 >= 0 )
    {
      if ( v16 )
      {
        GestureType = TouchpadGestureHandler::_GetGestureType(retaddr, *(unsigned int *)a2);
        v17 = 0LL;
        v11 = *((_QWORD *)this + 7);
        v12 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v11 + 32LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        v13 = v12(v11, GestureType, *((unsigned int *)this + 11), &v17);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x5A,
            (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
            (const char *)(unsigned int)v13);
        if ( GestureType
          && *((_DWORD *)this + 10) == 1
          && GestureType != 1
          && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v16 + 56LL))(v16)
          && v17
          && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v17 + 64LL))(v17) )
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
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x56,
        (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  else
  {
    *((_QWORD *)this + 2) = GetTickCount64();
  }
  return 0LL;
}
