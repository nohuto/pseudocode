/*
 * XREFs of ??0MouseInputDataEx@CMouseProcessor@@QEAA@PEBU_MOUSE_INPUT_DATA@@W4MouseInputDataProcessingPrivate@@W4MouseInputDataProcessingOptions@@@Z
 * Callers:
 *     ?AccessibilityMouseButtonAction@CMouseProcessor@@QEAAXW4MouseKeyButton@@W4MouseKeyButtonState@@@Z
 *     ?AccessibilityMouseMove@CMouseProcessor@@QEAAXJJ@Z
 *     ?AccessibilityReleaseMouseButton@CMouseProcessor@@QEAAXW4MouseKeyButton@@@Z
 *     ?ExecuteMoveMouseWindowManagement@CMouseProcessor@@QEAAXXZ
 * Callees:
 *     ??0MouseInputDataEx@CMouseProcessor@@QEAA@PEBU_MOUSE_INPUT_DATA@@UEventTime@1@W4MouseInputDataProcessingOptions@@U_InputDeviceHandle@@PEBU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@@Z
 *     ?Now@EventTime@CMouseProcessor@@SA?AU12@XZ
 */

__int64 __fastcall CMouseProcessor::MouseInputDataEx::MouseInputDataEx(__int64 a1, __int64 a2, int a3, int a4)
{
  LARGE_INTEGER *v8; // rax
  LARGE_INTEGER v9; // xmm1_8
  __int128 v11; // [rsp+30h] [rbp-68h] BYREF
  __int64 v12; // [rsp+40h] [rbp-58h]
  __int128 v13; // [rsp+50h] [rbp-48h] BYREF
  LARGE_INTEGER v14; // [rsp+60h] [rbp-38h]
  LARGE_INTEGER v15[4]; // [rsp+70h] [rbp-28h] BYREF

  v11 = 0uLL;
  v12 = *(_OWORD *)&_mm_unpackhi_pd((__m128d)0LL, (__m128d)0LL);
  v8 = CMouseProcessor::EventTime::Now(v15, a2);
  v9 = v8[2];
  v13 = *(_OWORD *)&v8->LowPart;
  v14 = v9;
  CMouseProcessor::MouseInputDataEx::MouseInputDataEx(a1, a2, &v13, a4, (__int64)&v11, 0LL);
  *(_DWORD *)(a1 + 88) = a3;
  return a1;
}
