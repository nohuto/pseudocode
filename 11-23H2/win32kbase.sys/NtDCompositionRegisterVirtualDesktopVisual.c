/*
 * XREFs of NtDCompositionRegisterVirtualDesktopVisual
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

__int64 __fastcall NtDCompositionRegisterVirtualDesktopVisual(__int64 a1, __int64 *a2, void *a3)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  int v6; // edi
  CompositionObject *v7; // rsi
  __int64 v8; // r8
  __int64 v9; // r9
  PVOID v10; // rcx
  PVOID v11; // rdi
  PVOID Object; // [rsp+78h] [rbp+20h] BYREF

  if ( a2 + 1 < a2 || (unsigned __int64)(a2 + 1) > MmUserProbeAddress )
  {
    a2 = (__int64 *)MmUserProbeAddress;
  }
  v4 = *a2;
  Object = 0LL;
  v6 = DirectComposition::ResourceObject::ResolveHandle(a3, 1u, 1, (struct DirectComposition::ResourceObject **)&Object);
  if ( v6 >= 0 )
  {
    v7 = (CompositionObject *)Object;
    if ( *((_DWORD *)Object + 9) == 196 )
    {
      GreLockDwmState(v5);
      Object = 0LL;
      v6 = CompositionObject::OpenDwmHandle(v7, &Object, v8, v9);
      if ( v6 >= 0 )
      {
        v11 = Object;
        v10 = UserReferenceDwmApiPort((__int64)v10);
        if ( qword_1C028CED0 )
        {
          v6 = qword_1C028CED0(v10, a1, v4, v11);
        }
        else
        {
          v6 = -1073741637;
        }
      }
      GreUnlockDwmState((__int64)v10);
    }
    else
    {
      v6 = -1073741811;
    }
    ObfDereferenceObject(v7);
  }
  return (unsigned int)v6;
}
