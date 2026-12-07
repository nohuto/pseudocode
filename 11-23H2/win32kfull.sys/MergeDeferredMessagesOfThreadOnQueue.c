/*
 * XREFs of MergeDeferredMessagesOfThreadOnQueue
 * Callers:
 *     xxxInterSendMsgEx
 * Callees:
 *     ?RemoveQMsgFromDeferList@@YAXPEAUtagMLIST@@PEAUtagQMSG@@@Z
 *     IsHiddenByInputService
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 */

void __fastcall MergeDeferredMessagesOfThreadOnQueue(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // esi
  __int64 v4; // r10
  __int64 v5; // rbx
  char v6; // dl
  __int64 v7; // r9
  bool v8; // zf
  BOOL v9; // eax
  int v10; // ecx
  struct tagQMSG *v11; // rdx
  _QWORD *v12; // rdx
  _QWORD *v13; // r9
  int v14; // [rsp+20h] [rbp-58h]
  int v15; // [rsp+28h] [rbp-50h]

  v2 = *(_QWORD *)(a1 + 440) + 24LL;
  v3 = 0;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 440) + 48LL);
  while ( v5 )
  {
    if ( !v4 )
    {
      do
      {
        if ( *(_QWORD *)(v5 + 104) == a1 )
        {
          if ( !IsHiddenByInputService(v5) )
          {
            ++v3;
            v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
              && WPP_GLOBAL_Control->Level >= 4u;
            if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_qiqdd(
                WPP_GLOBAL_Control->Logger,
                v6,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                v3 + *(_DWORD *)(v2 + 16),
                v14,
                v15,
                0x12u,
                (LPGUID)&WPP_da10ed9f41f835a692699b91a3623186_Traceguids,
                v5,
                *(_QWORD *)(v5 + 136),
                v2,
                *(_DWORD *)(v2 + 20));
            }
          }
          RemoveQMsgFromDeferList((struct tagMLIST *)v2, (struct tagQMSG *)v5);
          *(_QWORD *)v5 = *(_QWORD *)v2;
          if ( *(_QWORD *)v2 )
          {
            *(_QWORD *)(*(_QWORD *)v2 + 8LL) = v5;
          }
          v8 = *(_QWORD *)(v2 + 8) == 0LL;
          *(_QWORD *)v2 = v5;
          if ( v8 )
          {
            *(_QWORD *)(v2 + 8) = v5;
          }
          *(_QWORD *)(v5 + 8) = 0LL;
          v5 = v7;
        }
        else
        {
          v5 = *(_QWORD *)(v5 + 8);
        }
      }
      while ( v5 );
      break;
    }
    if ( *(_QWORD *)(v5 + 104) == a1 )
    {
      if ( *(_DWORD *)(v4 + 48) < *(_DWORD *)(v5 + 48) )
      {
        v9 = IsHiddenByInputService(v5);
        v10 = v3 + 1;
        v11 = (struct tagQMSG *)v5;
        v5 = *(_QWORD *)(v5 + 8);
        if ( v9 )
        {
          v10 = v3;
        }
        v3 = v10;
        RemoveQMsgFromDeferList((struct tagMLIST *)v2, v11);
        *v12 = *(_QWORD *)v4;
        *v13 = v4;
        if ( v4 == *(_QWORD *)(v2 + 8) )
        {
          *(_QWORD *)(v2 + 8) = v12;
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)v4 + 8LL) = v12;
        }
        *(_QWORD *)v4 = v12;
      }
      else
      {
        v4 = *(_QWORD *)(v4 + 8);
      }
    }
    else
    {
      v5 = *(_QWORD *)(v5 + 8);
    }
  }
  *(_DWORD *)(v2 + 16) += v3;
}
