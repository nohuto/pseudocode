/*
 * XREFs of DpiPdoRemovePdoObjects
 * Callers:
 *     DpiFdoCreateRelatedObjects
 *     DpiFdoDestroyRelatedObjects
 * Callees:
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiPdoDestroyPendingPdoObjects
 *     DpiPdoRemovePdo
 *     DpiReleaseCoreSyncAccessSafe
 */

__int64 __fastcall DpiPdoRemovePdoObjects(__int64 a1, char a2, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a3)
{
  __int64 v3; // rbx
  _ERESOURCE *v7; // r15
  char v8; // si
  __int64 v9; // r8
  _QWORD *v10; // r14
  _QWORD *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rax

  v3 = *(_QWORD *)(a1 + 64);
  KeEnterCriticalRegion();
  v7 = (_ERESOURCE *)(v3 + 3320);
  ExAcquireResourceExclusiveLite((PERESOURCE)(v3 + 3320), 1u);
  v8 = (int)DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 1) >= 0;
  v10 = (_QWORD *)(v3 + 3480);
  v11 = *(_QWORD **)(v3 + 3480);
  while ( v11 != v10 )
  {
    v12 = (__int64)(v11 - 4);
    v11 = (_QWORD *)*v11;
    v13 = *(_QWORD *)(v12 + 48);
    if ( v13 )
    {
      if ( a2 )
      {
        *(_BYTE *)(*(_QWORD *)(v13 + 64) + 509LL) = 0;
      }
      DpiPdoRemovePdo(a1, v12, v8, 0LL, a3);
    }
  }
  if ( a2 )
  {
    DpiPdoDestroyPendingPdoObjects((PDEVICE_OBJECT)a1);
  }
  if ( v8 )
  {
    DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 1, v9);
  }
  ExReleaseResourceLite(v7);
  KeLeaveCriticalRegion();
  return 0LL;
}
