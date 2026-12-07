/*
 * XREFs of PipSetDependency
 * Callers:
 *     IoReserveDependency
 *     IoSetDependency
 *     PipConvertResolutionsToReservations
 * Callees:
 *     PipAddDependencyEdgeBetweenNodes
 *     PipCreateDependencyNode
 *     PipDeleteDependencyNode
 *     PipQueryBindingResolution
 */

__int64 __fastcall PipSetDependency(__int64 a1, PCUNICODE_STRING *a2)
{
  __int64 *BindingResolution; // rax
  __int64 DependencyNode; // rdi
  __int64 *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // esi
  bool v9; // zf

  BindingResolution = PipQueryBindingResolution(a1);
  DependencyNode = (__int64)BindingResolution;
  if ( BindingResolution )
  {
    ++*((_DWORD *)BindingResolution + 22);
  }
  else
  {
    DependencyNode = PipCreateDependencyNode(a1);
    if ( !DependencyNode )
    {
      return (unsigned int)-1073741670;
    }
  }
  v6 = PipQueryBindingResolution((__int64)a2);
  v7 = (__int64)v6;
  if ( v6 )
  {
    ++*((_DWORD *)v6 + 22);
  }
  else
  {
    v7 = PipCreateDependencyNode((__int64)a2);
    if ( !v7 )
    {
      v8 = -1073741670;
      goto LABEL_6;
    }
  }
  v8 = PipAddDependencyEdgeBetweenNodes(DependencyNode, v7, a2);
LABEL_6:
  v9 = (*(_DWORD *)(DependencyNode + 88))-- == 1;
  if ( v9 )
  {
    PipDeleteDependencyNode((_QWORD *)DependencyNode);
  }
  if ( v7 )
  {
    v9 = (*(_DWORD *)(v7 + 88))-- == 1;
    if ( v9 )
    {
      PipDeleteDependencyNode((_QWORD *)v7);
    }
  }
  return v8;
}
