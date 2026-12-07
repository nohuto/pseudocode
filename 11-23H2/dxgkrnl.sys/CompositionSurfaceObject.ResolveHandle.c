/*
 * XREFs of ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 * Callers:
 *     ?CompleteIndependentFlipToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@I@Z
 *     ?CreateCompositionSurfaceCallback@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@IEAAJPEAU_DXGCOMPOSITIONMESSAGE_CREATECOMPOSITIONSURFACE@@PEAU_DXGCOMPOSITIONMESSAGE_CREATECOMPOSITIONSURFACE_RETURN@@@Z
 *     ?CreateFromCompletedFlipToken@CToken@@SAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEAPEAV1@@Z
 *     ?DxgkQueryHostCompSurfInfo@@YAJ_JAEAIAEA_K@Z
 *     ?Initialize@CContentResource@@IEAAJXZ
 *     ?InitializeUpdates@CCompositionToken@@IEAAJAEBUCompositionTokenInitInfo@@@Z
 *     ?NotifyPendingFlipPresent@@YAJHPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?NotifySurfaceOfSkippedToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     NtBindCompositionSurface
 *     NtDxgkVailPromoteCompositionSurface
 *     NtNotifyPresentToCompositionSurface
 *     NtOpenCompositionSurfaceSectionInfo
 *     NtQueryCompositionSurfaceFrameRate
 *     NtQueryCompositionSurfaceHDRMetaData
 *     NtQueryCompositionSurfaceStatistics
 *     NtSetCompositionSurfaceAnalogExclusive
 *     NtSetCompositionSurfaceBufferUsage
 *     NtSetCompositionSurfaceDirectFlipState
 *     NtSetCompositionSurfaceIndependentFlipInfo
 *     NtSetCompositionSurfaceStatistics
 *     NtUnBindCompositionSurface
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CompositionSurfaceObject::ResolveHandle(
        void *a1,
        ACCESS_MASK a2,
        __int64 a3,
        struct CompositionSurfaceObject **a4)
{
  NTSTATUS v5; // eax
  struct CompositionSurfaceObject *v6; // rdi
  unsigned __int32 v7; // ebx
  PVOID Object; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  Object = 0LL;
  v5 = ObReferenceObjectByHandle(a1, a2, g_pDxgkCompositionObjectType, 1, &Object, 0LL);
  v6 = (struct CompositionSurfaceObject *)Object;
  v7 = v5;
  if ( v5 >= 0 )
  {
    if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 1 )
    {
      *a4 = v6;
    }
    else
    {
      ObfDereferenceObject(v6);
      return (unsigned __int32)-1073741788;
    }
  }
  return v7;
}
