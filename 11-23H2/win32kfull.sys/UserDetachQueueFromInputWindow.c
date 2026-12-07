/*
 * XREFs of UserDetachQueueFromInputWindow
 * Callers:
 *     UserDetachQueueFromInputWindowApiExt
 * Callees:
 *     ??$GetProp@VCInputQueueProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInputQueueProp@@@Z
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?DetachInputQueue@CInputQueueProp@@QEAAXPEAVIInputQueue@@@Z
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 *     HMValidateHandleNoSecure
 *     IsWindowBeingDestroyed
 */

void __fastcall UserDetachQueueFromInputWindow(int a1, struct IInputQueue *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  CInputQueueProp *v8; // rbx
  char v9; // [rsp+40h] [rbp+18h] BYREF
  CInputQueueProp *v10; // [rsp+48h] [rbp+20h] BYREF

  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v9, (__int64)a2);
  v5 = HMValidateHandleNoSecure(a1, 1);
  if ( v5 )
  {
    if ( !(unsigned int)IsWindowBeingDestroyed(v5) )
    {
      v10 = 0LL;
      if ( CWindowProp::GetProp<CInputQueueProp>(v5, (__int64 *)&v10) )
      {
        v8 = v10;
        CInputQueueProp::DetachInputQueue(v10, a2, v6);
        if ( !*((_DWORD *)v8 + 8) )
        {
          CWindowProp::RemoveAndDeleteProp(v8);
        }
      }
    }
  }
  if ( !v9 )
  {
    UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  }
}
