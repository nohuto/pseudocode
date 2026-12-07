/*
 * XREFs of NtUserGetPointerInputTransform
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPointerTransform@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUtagINPUT_TRANSFORM@@@Z
 *     ApiSetGetMiPInputTransform
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerInputTransform(__int64 a1, unsigned int a2, struct tagINPUT_TRANSFORM *a3)
{
  __int64 v4; // r14
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagTHREADINFO *v8; // r15
  int v9; // ebx
  __int64 v10; // r8
  __int64 CurrentProcessWow64Process; // rax
  __int64 v12; // rcx
  int MiPInputTransform; // eax
  __int64 v14; // rcx
  __int64 v15; // rax

  v4 = a2;
  v5 = a1;
  v8 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal(a1);
  v9 = 0;
  if ( v5
    && !HIWORD(v5)
    && (v10 = (unsigned int)(v4 - 1), (unsigned int)v10 <= 0x63)
    && a3
    && (v5 != 1 || (_DWORD)v4 == 1) )
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v7, v6, v10);
    ProbeForWrite(a3, v4 << 6, CurrentProcessWow64Process != 0 ? 1 : 4);
    if ( v5 == 1 )
    {
      MiPInputTransform = ApiSetGetMiPInputTransform((__int64)v8, (__int64)a3);
    }
    else
    {
      v15 = SGDGetUserSessionState(v12);
      MiPInputTransform = CTouchProcessor::GetPointerTransform(*(CTouchProcessor **)(v15 + 3424), v8, v5, v4, a3);
    }
    v9 = MiPInputTransform;
  }
  else
  {
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v14);
  return v9;
}
