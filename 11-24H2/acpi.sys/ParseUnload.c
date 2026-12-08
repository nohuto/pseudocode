/*
 * XREFs of ParseUnload
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AMLIApplyNamespaceOverride
 *     FreeObjOwner
 *     FreeOwnedObjects
 *     HeapFree
 *     NotifyObjectDestruction
 *     Simulator_RefreshTree
 */

__int64 __fastcall ParseUnload(__int64 a1, __int64 a2, void *a3)
{
  __int64 v3; // rbp
  _DWORD *v4; // rsi
  DWORD v7; // edx
  unsigned int v8; // ebx
  __int64 v9; // r15
  _DWORD *v10; // rcx
  _DWORD *v11; // r12
  KIRQL v12; // al
  _QWORD *v13; // rcx

  v3 = *(_QWORD *)(a2 + 32);
  v4 = (_DWORD *)(a2 + 16);
  v7 = *(_DWORD *)(a2 + 16);
  v8 = (unsigned int)a3;
  v9 = (__int64)v4;
  v10 = v4;
  v11 = v4;
  switch ( v7 & 0xF )
  {
    case 0u:
      *v4 = v7 + 1;
      if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, __int64))ghUnloadTable)(19LL, 1LL, a1) == 259 )
      {
        return 32772;
      }
      v9 = a2 + 16;
      goto LABEL_11;
    case 1u:
LABEL_11:
      ++*v4;
      NotifyObjectDestruction(v3);
      v10 = (_DWORD *)v9;
LABEL_12:
      ++*v4;
      v11 = v10;
      AMLIApplyNamespaceOverride();
      if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, __int64))ghUnloadTable)(19LL, 2LL, a1) != 259 )
      {
LABEL_13:
        v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 40));
        if ( *(_DWORD *)(v3 + 48) )
        {
          *(_QWORD *)(v3 + 56) = a1;
          v8 = 32772;
        }
        else
        {
          *v11 = *v4 + 1;
          v8 = 0;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 40), v12);
        v4 = v11;
        if ( v8 == 32772 )
        {
          return v8;
        }
        goto LABEL_17;
      }
      return 32772;
    case 2u:
      goto LABEL_12;
    case 3u:
      goto LABEL_13;
    case 4u:
LABEL_17:
      ++*v4;
      FreeOwnedObjects((_QWORD *)v3);
      v8 = FreeObjOwner(a1, (_EX_RUNDOWN_REF *)v3);
      if ( v8 == 32772 )
      {
        return v8;
      }
      goto LABEL_18;
  }
  if ( (v7 & 0xF) != 5 )
  {
    return v8;
  }
LABEL_18:
  if ( g_SimulatorCallbackObject )
  {
    Simulator_RefreshTree();
  }
  v13 = *(_QWORD **)(a1 + 416);
  *(_QWORD *)(a1 + 416) = v13[1];
  HeapFree(v13, v7, a3);
  return v8;
}
