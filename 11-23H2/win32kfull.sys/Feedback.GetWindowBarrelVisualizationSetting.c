/*
 * XREFs of ?GetWindowBarrelVisualizationSetting@Feedback@@YAHAEBUtagPOINTER_INFO@@H@Z
 * Callers:
 *     ?ContactVisualizationWorker@@YAHKPEAX_KHK@Z
 * Callees:
 *     FeedbackGetWindowSetting
 */

__int64 __fastcall Feedback::GetWindowBarrelVisualizationSetting(
        Feedback *this,
        const struct tagPOINTER_INFO *a2,
        __int64 a3)
{
  unsigned int v3; // edi
  unsigned int v5; // ebx
  __int64 v6; // rax
  int PointerBarrelVisualization; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  int v12; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v5 = 1;
  if ( (_DWORD)a2
    || (v6 = SGDGetUserSessionState(this, a2, a3),
        (PointerBarrelVisualization = CTouchProcessor::GetPointerBarrelVisualization(
                                        *(_QWORD *)(v6 + 3432),
                                        *((unsigned __int16 *)this + 2))) == 0)
    || (*((_DWORD *)this + 3) & 0x10000) != 0 )
  {
    v8 = *((_QWORD *)this + 3);
    if ( v8 )
    {
      v9 = ValidateHwnd(v8);
      if ( v9 )
      {
        v12 = 1;
        if ( (unsigned int)FeedbackGetWindowSetting(v9, 2u, 1, &v12) )
        {
          v5 = v12;
        }
      }
    }
    v10 = SGDGetUserSessionState(v8, a2, a3);
    CTouchProcessor::SetPointerBarrelVisualization(*(_QWORD *)(v10 + 3432), *((unsigned __int16 *)this + 2), v5);
  }
  else
  {
    LOBYTE(v3) = PointerBarrelVisualization == 1;
    return v3;
  }
  return v5;
}
