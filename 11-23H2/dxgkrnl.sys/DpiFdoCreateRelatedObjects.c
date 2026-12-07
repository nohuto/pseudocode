/*
 * XREFs of DpiFdoCreateRelatedObjects
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     ?DmmInitializeAdapter@@YAJQEAX@Z
 *     DpiFdoInvalidateChildRelations
 *     DpiFdoQueryAdapterInfoIntegratedDisplay
 *     DpiFdoQueryAdapterInfoIntegratedDisplay2
 *     DpiFdoValidateIntegratedDisplayDescriptor
 *     DpiGdoCreateGdiObjects
 *     DpiGdoDestroyGdiObjects
 *     DpiPdoRemovePdoObjects
 *     DxgkAcquireAdapterCoreSync
 *     DxgkReleaseAdapterCoreSync
 *     memset
 */

__int64 __fastcall DpiFdoCreateRelatedObjects(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4)
{
  __int64 v4; // rdi
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v5; // rsi
  __int64 v6; // r14
  unsigned int v7; // r15d
  int v9; // ebx
  __int64 v10; // rbx
  __int64 v11; // r8
  __int64 v12; // r8
  unsigned int v14; // r14d
  unsigned int v15; // r12d
  _QWORD *v16; // r15
  __int64 v17; // rsi
  __int64 v18; // rax
  PVOID Pool2; // rax
  __int64 v20; // rax
  int AdapterInfoIntegratedDisplay; // eax
  int v22; // eax

  v4 = *(_QWORD *)(a1 + 64);
  v5 = a4;
  v6 = a3;
  v7 = a2;
  v9 = 0;
  if ( (*(_BYTE *)(v4 + 3921) & 4) == 0 )
  {
LABEL_2:
    LODWORD(v10) = DpiFdoInvalidateChildRelations(a1, 6u, (__int64)v5);
    if ( (int)v10 >= 0 )
    {
      if ( (*(_BYTE *)(v4 + 3920) & 1) == 0 )
      {
        return (unsigned int)v10;
      }
      DxgkAcquireAdapterCoreSync(*(_QWORD *)(v4 + 3912), 2, v11);
      v10 = (int)DmmInitializeAdapter(*(PERESOURCE **)(v4 + 3912));
      DxgkReleaseAdapterCoreSync(*(_QWORD *)(v4 + 3912), 2, v12);
      if ( (int)v10 < 0 )
      {
        WdLogSingleEntry1(2LL, v10);
      }
      else
      {
        LODWORD(v10) = DpiGdoCreateGdiObjects(a1, v7, v6);
        if ( (int)v10 >= 0 )
        {
          return (unsigned int)v10;
        }
      }
    }
    DpiGdoDestroyGdiObjects(a1);
    DpiPdoRemovePdoObjects(a1, 1, v5);
    return (unsigned int)v10;
  }
  v14 = 0;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite((PERESOURCE)(v4 + 3320), 1u);
  v15 = -1073741811;
  v16 = *(_QWORD **)(v4 + 3480);
  if ( v16 == (_QWORD *)(v4 + 3480) )
  {
    goto LABEL_11;
  }
  while ( 1 )
  {
    v17 = (__int64)(v16 - 4);
    v16 = (_QWORD *)*v16;
    v18 = *(unsigned __int16 *)(v17 + 92);
    if ( !(_WORD)v18 )
    {
      goto LABEL_9;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v18 + 128, 'trpD');
    *(_QWORD *)(v17 + 104) = Pool2;
    if ( !Pool2 )
    {
      break;
    }
    memset(Pool2, 0, *(unsigned __int16 *)(v17 + 92) + 128LL);
    v20 = *(_QWORD *)(v17 + 104) + 128LL;
    *(_QWORD *)(v17 + 112) = v20;
    *(_QWORD *)(v17 + 120) = v20;
    if ( *(int *)(*(_QWORD *)(v4 + 3912) + 2820LL) < 2400 )
    {
      AdapterInfoIntegratedDisplay = DpiFdoQueryAdapterInfoIntegratedDisplay(a1, v17);
    }
    else
    {
      AdapterInfoIntegratedDisplay = DpiFdoQueryAdapterInfoIntegratedDisplay2(a1, v17);
    }
    v9 = AdapterInfoIntegratedDisplay;
    if ( AdapterInfoIntegratedDisplay < 0 )
    {
      WdLogSingleEntry1(2LL, AdapterInfoIntegratedDisplay);
      goto LABEL_10;
    }
    v9 = DpiFdoValidateIntegratedDisplayDescriptor(v4, v17);
    if ( v9 < 0 )
    {
      goto LABEL_10;
    }
    v22 = 1 << *(_BYTE *)(*(_QWORD *)(v17 + 104) + 122LL);
    if ( (v22 & v14) != 0 )
    {
      v9 = -1073741811;
      WdLogSingleEntry2(2LL, *(unsigned __int8 *)(*(_QWORD *)(v17 + 104) + 122LL), *(unsigned int *)(v17 + 24));
      goto LABEL_10;
    }
    v14 |= v22;
LABEL_9:
    if ( v16 == (_QWORD *)(v4 + 3480) )
    {
      goto LABEL_10;
    }
  }
  WdLogSingleEntry1(6LL, v9);
  v9 = -1073741670;
LABEL_10:
  v5 = a4;
LABEL_11:
  ExReleaseResourceLite((PERESOURCE)(v4 + 3320));
  KeLeaveCriticalRegion();
  if ( ((v14 + 1) & v14) != 0 )
  {
    WdLogSingleEntry1(2LL, v14);
  }
  else
  {
    v15 = v9;
    if ( v9 >= 0 )
    {
      v6 = a3;
      v7 = a2;
      goto LABEL_2;
    }
  }
  return v15;
}
