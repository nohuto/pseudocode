/*
 * XREFs of ?PostMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@PEBU_InputDeviceHandle@@AEBUtagLOGICALPOINT@@W4PostMouseMoveOptions@@PEAU_mouseCursorEvent@@@Z
 * Callers:
 *     ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 *     ?PostPendingMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@@Z
 * Callees:
 *     ?EnsureMoveTime@MouseMoveTimes@CMouseProcessor@@QEAAXXZ
 *     ?GetInputMessageSource@QHelper@@YAPEAUtagINPUT_MESSAGE_SOURCE@@AEBVCInputDest@@@Z
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     _anonymous_namespace_::InMouseRawInputMode
 *     ApiSetEditionPostInputMessage
 */

struct tagINPUT_MESSAGE_SOURCE *__fastcall CMouseProcessor::PostMouseMoveToInputDest(
        LARGE_INTEGER *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        char a5,
        __int64 a6)
{
  LARGE_INTEGER *v6; // rsi
  const struct CInputDest *v11; // rdx
  __int64 v12; // rbp
  __int64 *InputMessageSource; // rax
  int v14; // r9d
  __int64 Queue; // rax
  const struct CInputDest *v16; // rdx
  struct tagINPUT_MESSAGE_SOURCE *result; // rax
  _QWORD v18[4]; // [rsp+60h] [rbp-48h] BYREF

  v6 = a1 + 442;
  CMouseProcessor::MouseMoveTimes::EnsureMoveTime(a1 + 442, a2);
  if ( !anonymous_namespace_::InMouseRawInputMode(a2, 0, 1) )
  {
    if ( (a5 & 2) != 0 && *(_DWORD *)(a2 + 92) == 2 )
    {
      v12 = *(_QWORD *)(a2 + 80);
    }
    else
    {
      v12 = 0LL;
    }
    v18[1] = 0LL;
    v18[2] = a6;
    v18[0] = a3;
    InputMessageSource = (__int64 *)QHelper::GetInputMessageSource((QHelper *)a2, v11);
    v14 = a5 & 1 | 0x10;
    if ( (a5 & 4) == 0 )
    {
      v14 = a5 & 1;
    }
    ApiSetEditionPostInputMessage(
      a2,
      v12,
      0x200u,
      0LL,
      *a4 | (a4[2] << 16),
      v6->LowPart,
      a1[443].QuadPart,
      a1[432].QuadPart,
      v14,
      InputMessageSource,
      (__int64)v18);
  }
  Queue = CInputDest::GetQueue(a2, 2);
  if ( Queue )
  {
    *(_DWORD *)(Queue + 396) &= ~0x20u;
  }
  result = QHelper::GetInputMessageSource((QHelper *)a2, v16);
  if ( result )
  {
    *result = 0LL;
  }
  v6->QuadPart = 0LL;
  v6[1].QuadPart = 0LL;
  v6[2].QuadPart = 0LL;
  return result;
}
