/*
 * XREFs of ?ReNotifyDwm@CHwndTargetProp@@SAXPEAUtagWND@@@Z
 * Callers:
 *     zzzComposeDesktop
 * Callees:
 *     ??$GetProp@VCHwndTargetProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCHwndTargetProp@@@Z
 *     DwmAsyncCreateDCompositionHwndTarget
 */

void __fastcall CHwndTargetProp::ReNotifyDwm(struct tagWND *a1)
{
  __int64 v2; // rbp
  int i; // ebx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 v7; // rsi
  void *v8; // rax
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0LL;
  if ( CWindowProp::GetProp<CHwndTargetProp>((__int64)a1, &v9) )
  {
    v10 = 0LL;
    v2 = v9;
    for ( i = 0; (unsigned int)i < 3; ++i )
    {
      v4 = *(_QWORD *)(v2 + 16LL * i + 24);
      if ( v4 && (int)CompositionObject::OpenDwmHandle(v4, (__int64)&v10) >= 0 )
      {
        v6 = v10;
        if ( a1 )
        {
          v7 = *(_QWORD *)a1;
        }
        else
        {
          v7 = 0LL;
        }
        v8 = (void *)ReferenceDwmApiPort(v5);
        DwmAsyncCreateDCompositionHwndTarget(v8, v7, i, v6);
      }
    }
  }
}
