/*
 * XREFs of NtDCompositionSetChildRootVisual
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenDwmHandle@CompositionObject@@QEBAJPEAPEAX@Z
 *     ?ResolveHandle@ResourceObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     _guard_dispatch_icall_nop
 *     GreLockDwmState
 *     GreUnlockDwmState
 *     UserReferenceDwmApiPort
 */

__int64 __fastcall NtDCompositionSetChildRootVisual(__int64 a1, void *a2)
{
  CompositionObject *v2; // rbx
  int v3; // edi
  PVOID v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  PVOID v8; // rsi
  int v9; // eax
  PVOID Object; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = 0;
  Object = 0LL;
  if ( !a2 )
  {
    goto LABEL_6;
  }
  v3 = DirectComposition::ResourceObject::ResolveHandle(a2, 1u, 1, (struct DirectComposition::ResourceObject **)&Object);
  if ( v3 < 0 )
  {
    return (unsigned int)v3;
  }
  v2 = (CompositionObject *)Object;
  if ( Object && *((_DWORD *)Object + 9) != 196 )
  {
    v3 = -1073741811;
  }
  else
  {
LABEL_6:
    GreLockDwmState(a1);
    v8 = 0LL;
    Object = 0LL;
    if ( v2 )
    {
      v9 = CompositionObject::OpenDwmHandle(v2, &Object, v6, v7);
      v8 = Object;
      v3 = v9;
    }
    if ( v3 >= 0 )
    {
      v5 = UserReferenceDwmApiPort((__int64)v5);
      if ( qword_1C028CEE8 )
      {
        v3 = qword_1C028CEE8(v5, a1, v8);
      }
      else
      {
        v3 = -1073741637;
      }
    }
    GreUnlockDwmState((__int64)v5);
  }
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  return (unsigned int)v3;
}
