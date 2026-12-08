/*
 * XREFs of CmpDoAccessCheckOnKCB
 * Callers:
 *     CmpVEExecuteCreateLogic
 * Callees:
 *     __security_check_cookie
 *     CmpCheckKeyBodyAccess
 *     memset
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     PsGetCurrentThreadProcess
 *     SeCreateAccessStateEx
 *     SepDeleteAccessState
 *     SeReleaseSubjectContext
 */

BOOLEAN __fastcall CmpDoAccessCheckOnKCB(__int64 a1, __int64 a2, int a3, char a4)
{
  BOOLEAN v7; // si
  _QWORD *v9; // r14
  struct _KTHREAD *CurrentThread; // rdi
  _DWORD *v11; // rbx
  struct _KPROCESS *CurrentThreadProcess; // rax
  _QWORD *v13; // rcx
  BOOLEAN v14; // bl
  __int64 v15; // [rsp+20h] [rbp-E0h]
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  PVOID Object; // [rsp+58h] [rbp-A8h] BYREF
  struct _ACCESS_STATE v18; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v19[28]; // [rsp+100h] [rbp+0h] BYREF

  LODWORD(v16) = a3;
  memset(&v18, 0, sizeof(v18));
  memset(v19, 0, sizeof(v19));
  v7 = 0;
  Object = 0LL;
  if ( (int)ObCreateObjectEx(a4, (POBJECT_TYPE)CmKeyObjectType, 0LL, a4, v15, 112, 0, 0, &Object, 0LL) < 0 )
  {
    return 0;
  }
  v9 = Object;
  *((_QWORD *)Object + 7) = 0LL;
  v9[8] = 0LL;
  *(_DWORD *)v9 = 1803104306;
  v9[1] = 0LL;
  *((_DWORD *)v9 + 12) = 0;
  v9[10] = v9 + 9;
  v9[9] = v9 + 9;
  CurrentThread = KeGetCurrentThread();
  v11 = (_DWORD *)CmKeyObjectType + 19;
  CurrentThreadProcess = PsGetCurrentThreadProcess();
  LODWORD(v16) = SeCreateAccessStateEx(CurrentThread, CurrentThreadProcess, &v18, v19, v16, v11);
  if ( (int)v16 >= 0 )
  {
    v13 = Object;
    v9[1] = a1;
    v14 = CmpCheckKeyBodyAccess(v13, a2, &v18, a4, (NTSTATUS *)&v16);
    SepDeleteAccessState((__int64)&v18);
    SeReleaseSubjectContext(&v18.SubjectSecurityContext);
    v9[1] = 0LL;
    v7 = v14;
  }
  ObfDereferenceObject(Object);
  return v7;
}
