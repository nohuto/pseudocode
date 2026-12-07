/*
 * XREFs of ?GetWindowVisualizationSetting@Feedback@@YAHAEBUtagPOINTER_INFO@@HHHPEAH@Z
 * Callers:
 *     ?ContactVisualizationWorker@@YAHKPEAX_KHK@Z
 * Callees:
 *     FeedbackGetWindowSetting
 */

__int64 __fastcall Feedback::GetWindowVisualizationSetting(
        Feedback *this,
        const struct tagPOINTER_INFO *a2,
        __int64 a3,
        int a4,
        _DWORD *a5)
{
  _DWORD *v5; // rdi
  Feedback *v6; // rsi
  int v7; // eax
  unsigned int PointerVisualization; // ebx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  int *v12; // r9
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v24; // [rsp+20h] [rbp-28h]
  int v25; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v26; // [rsp+58h] [rbp+10h] BYREF

  v26 = 0;
  v5 = a5;
  v6 = this;
  v25 = 0;
  *a5 = 0;
  v7 = *((_DWORD *)this + 3);
  if ( (v7 & 0x10000) != 0 )
  {
    if ( (_DWORD)a3 || a4 )
    {
      PointerVisualization = 1;
      v25 = 1;
    }
    else
    {
      PointerVisualization = (_DWORD)a2 == 0;
      if ( !(_DWORD)a2 && *(_DWORD *)this == 2 )
      {
        this = (Feedback *)*((_QWORD *)this + 3);
        if ( this )
        {
          v9 = ValidateHwnd((__int64)this);
          if ( v9 )
          {
            if ( (unsigned int)FeedbackGetWindowSetting(v9, 1u, 1, &v26) )
            {
              PointerVisualization = v26;
            }
          }
        }
      }
      if ( !PointerVisualization )
      {
        goto LABEL_19;
      }
    }
    if ( (unsigned int)(*(_DWORD *)v6 - 2) <= 1 )
    {
      this = (Feedback *)*((_QWORD *)v6 + 3);
      if ( this )
      {
        v10 = ValidateHwnd((__int64)this);
        if ( v10 )
        {
          if ( (unsigned int)FeedbackGetWindowSetting(v10, 0xDu, 1, &v26) && v26 )
          {
            PointerVisualization = 0;
            v25 = 0;
          }
        }
      }
    }
LABEL_19:
    v11 = SGDGetUserSessionState(this, a2, a3);
    LODWORD(v24) = 0;
    v12 = &v25;
    v13 = PointerVisualization;
LABEL_22:
    CTouchProcessor::SetPointerVisualization(
      *(_QWORD *)(v11 + 3432),
      *((unsigned __int16 *)v6 + 2),
      v13,
      (__int64)v12,
      v24);
    return PointerVisualization;
  }
  if ( (v7 & 0x40000) != 0 )
  {
    v14 = SGDGetUserSessionState(this, a2, a3);
    PointerVisualization = CTouchProcessor::GetPointerVisualization(
                             *(_QWORD *)(v14 + 3432),
                             *((unsigned __int16 *)v6 + 2),
                             (__int64)v5);
    v11 = SGDGetUserSessionState(v16, v15, v17);
    LODWORD(v24) = 0;
    v12 = 0LL;
    v13 = 1LL;
    goto LABEL_22;
  }
  PointerVisualization = (_DWORD)a2 == 0;
  if ( (v7 & 4) != 0 )
  {
    v18 = SGDGetUserSessionState(this, a2, a3);
    PointerVisualization = CTouchProcessor::GetPointerVisualization(
                             *(_QWORD *)(v18 + 3432),
                             *((unsigned __int16 *)v6 + 2),
                             (__int64)v5);
    if ( *v5 )
    {
      v22 = SGDGetUserSessionState(v20, v19, v21);
      LODWORD(v24) = 0;
      CTouchProcessor::SetPointerVisualization(
        *(_QWORD *)(v22 + 3432),
        *((unsigned __int16 *)v6 + 2),
        PointerVisualization,
        0LL,
        v24);
      if ( PointerVisualization )
      {
        *v5 = 0;
      }
    }
  }
  return PointerVisualization;
}
