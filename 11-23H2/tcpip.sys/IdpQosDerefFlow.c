/*
 * XREFs of IdpQosDerefFlow
 * Callers:
 *     IdpQosDeleteFlow
 *     IdpQosVerifyPerIPIdleCallback
 * Callees:
 *     IdpQosIsPerIPFlow
 *     WfpFreeToNPagedLookAsideList
 */

unsigned __int64 __fastcall IdpQosDerefFlow(volatile signed __int32 *a1)
{
  unsigned __int64 result; // rax
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  result = (unsigned int)_InterlockedExchangeAdd(a1 + 52, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v2 = v3;
    if ( *((_QWORD *)v3 + 27) )
    {
      NetioDeleteQoSFlow();
    }
    if ( IdpQosIsPerIPFlow((__int64)(v2 + 56)) )
    {
      _InterlockedDecrement64(&qword_1C021E368);
    }
    return WfpFreeToNPagedLookAsideList(&gIdpQosFlowLookaside, (PVOID *)&v3);
  }
  return result;
}
