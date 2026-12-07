/*
 * XREFs of xxxRestoreCsrssThreadDesktop
 * Callers:
 *     xxxHardErrorControl
 *     xxxQueryInformationThread
 *     xxxSetInformationThread
 * Callees:
 *     CloseProtectedHandle
 *     SendMsgCleanup
 *     xxxDispatchMessage
 *     xxxInternalGetMessage
 *     xxxSetThreadDesktop
 */

__int64 __fastcall xxxRestoreCsrssThreadDesktop(__int64 *a1, char a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  unsigned int v6; // edi
  void *v7; // rcx
  _OWORD v9[3]; // [rsp+30h] [rbp-38h] BYREF

  memset(v9, 0, sizeof(v9));
  v4 = *(_QWORD *)(gptiCurrent + 464LL);
  if ( *a1 == v4 )
  {
    v6 = 0;
  }
  else
  {
    if ( v4 )
    {
      while ( (unsigned int)xxxInternalGetMessage(v9, 0LL, 0, 0, 3, 0) )
      {
        xxxDispatchMessage((__int64)v9, v5);
      }
      if ( (a2 & 1) != 0 )
      {
        SendMsgCleanup(gptiCurrent);
      }
    }
    v6 = xxxSetThreadDesktop(0LL, *a1);
  }
  if ( *a1 )
  {
    ObfDereferenceObject((PVOID)*a1);
    *a1 = 0LL;
  }
  v7 = (void *)a1[1];
  if ( v7 )
  {
    CloseProtectedHandle(v7, 0);
    a1[1] = 0LL;
  }
  return v6;
}
