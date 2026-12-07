/*
 * XREFs of NtValidateCompositionSurfaceHandle
 * Callers:
 *     <none>
 * Callees:
 *     ?ResolveHandle@DxgkCompositionObject@@SAJPEAXKDW4DxgkCompositionObjectType@@PEAPEAV1@@Z
 */

__int64 __fastcall NtValidateCompositionSurfaceHandle(void *a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+60h] [rbp+18h]
  PVOID Object; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0LL;
  Object = 0LL;
  v3 = DxgkCompositionObject::ResolveHandle(a1, 1u, 1, 1, &Object);
  if ( v3 >= 0 )
  {
    v5 = *((_QWORD *)Object + 3);
    ObfDereferenceObject(Object);
  }
  if ( a2 )
  {
    if ( a2 + 1 < a2 || (unsigned __int64)(a2 + 1) > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *a2 = v5;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v3;
}
