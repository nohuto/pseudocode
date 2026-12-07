/*
 * XREFs of ?GetRTThreadManagerInstance@CRTThreadManager@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?AttachToMMCSS@CAudioPump@@AEAAXXZ
 *     ?GetApoWorkQueueId@CAPOServiceProvider@@AEAAKXZ
 * Callees:
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_a2a7c58af5182531a41a85456c7819e1_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRTThreadManager::GetRTThreadManagerInstance(struct CRTThreadManager **a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  fPending = 0;
  if ( !__std_init_once_begin_initialize(&CreateRTThreadManagerInstance, 0, &fPending, 0LL) )
  {
    wil::details::in1diag3::_Throw_GetLastError(retaddr, v2, v3, v4);
  }
  if ( fPending )
  {
    lambda_a2a7c58af5182531a41a85456c7819e1_::operator()();
    InitOnceComplete(&CreateRTThreadManagerInstance, 0, 0LL);
  }
  if ( gRTThreadManager )
  {
    *a1 = (struct CRTThreadManager *)gRTThreadManager;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)gRTThreadManager + 8LL))(gRTThreadManager);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      21LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
