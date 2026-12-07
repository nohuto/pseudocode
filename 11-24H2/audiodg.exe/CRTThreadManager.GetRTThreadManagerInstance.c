/*
 * XREFs of ?GetRTThreadManagerInstance@CRTThreadManager@@SAJPEAPEAV1@H@Z
 * Callers:
 *     ?AttachToMMCSS@CAudioPump@@AEAAXXZ
 *     ?GetApoWorkQueueId@CAPOServiceProvider@@AEAAKXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil::init_once__lambda_171c398c6aabaca0f0574d3dc33ce85c___
 */

__int64 __fastcall CRTThreadManager::GetRTThreadManagerInstance(struct CRTThreadManager **a1, int a2)
{
  __int64 v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  wil::init_once__lambda_171c398c6aabaca0f0574d3dc33ce85c___((__int64)a1, &v6);
  v3 = gRTThreadManager;
  if ( gRTThreadManager )
  {
    *a1 = (struct CRTThreadManager *)gRTThreadManager;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      22LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
