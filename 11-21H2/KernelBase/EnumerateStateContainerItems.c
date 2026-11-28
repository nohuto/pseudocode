/*
 * XREFs of EnumerateStateContainerItems @ 0x18000CBF0
 * Callers:
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x18011D99C (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 *     ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x18011E380 (-WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     _lambda_f8ec5b3f7a312136628575378a1870d4_::operator() @ 0x18000D304 (_lambda_f8ec5b3f7a312136628575378a1870d4_--operator().c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000F568 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 EnumerateStateContainerItems(__int64 a1, int a2, ...)
{
  int v2; // eax
  unsigned int v3; // ebx
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+10h]
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF
  int v8; // [rsp+68h] [rbp+20h] BYREF
  __int64 v9; // [rsp+70h] [rbp+28h] BYREF
  va_list va; // [rsp+70h] [rbp+28h]
  va_list va1; // [rsp+78h] [rbp+30h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v9 = va_arg(va1, _QWORD);
  v8 = a2;
  v7 = a1;
  v5[0] = &v7;
  v5[1] = &v8;
  va_copy((va_list)&v5[2], va1);
  va_copy((va_list)&v5[3], va);
  v2 = lambda_f8ec5b3f7a312136628575378a1870d4_::operator()(v5);
  v3 = v2;
  if ( v2 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    if ( (v2 != -2147024774 || v9) && v2 != -2147024637 )
    {
      Logging::LogApiSetError((char *)L"EnumerateStateContainerItems", v2);
      if ( v3 != -2147024774 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x641,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          (const char *)v3,
          v5[0]);
        if ( (v3 & 0x1FFF0000) != 0x70000 )
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0x641,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
            (const char *)v3,
            v5[0]);
      }
    }
    SetLastError_0((unsigned __int16)v3);
    return 0LL;
  }
}
