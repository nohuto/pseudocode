/*
 * XREFs of Simulator_EvaluateNode
 * Callers:
 *     Simulator_CallbackWorker
 * Callees:
 *     AMLIEvalNameSpaceObject
 *     DereferenceObjectEx
 *     GetNameSpaceObject
 */

__int64 __fastcall Simulator_EvaluateNode(__int64 a1)
{
  int NameSpaceObject; // eax
  __int64 v3; // rbx
  unsigned int v4; // esi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  NameSpaceObject = GetNameSpaceObject(*(_BYTE **)(a1 + 16), 0LL, &v6, 0);
  v3 = v6;
  v4 = NameSpaceObject;
  if ( NameSpaceObject >= 0 && v6 )
  {
    v4 = AMLIEvalNameSpaceObject(
           (__int64 *)(v6 + 120),
           *(_QWORD *)(a1 + 40),
           *(_DWORD *)(a1 + 24),
           *(_QWORD *)(a1 + 32));
  }
  DereferenceObjectEx(v3);
  return v4;
}
