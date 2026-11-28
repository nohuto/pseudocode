/*
 * XREFs of ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z @ 0x18029E540
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1801A19B4 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1801A1D08 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?GetCscCacheObject@CCscComTaskContext@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180299D48 (-GetCscCacheObject@CCscComTaskContext@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetConnectionInfo@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x18029E770 (-_GetConnectionInfo@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAW4tagOFFLINEFILES_.c)
 *     ?_IsItemAutoCached@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z @ 0x18029F608 (-_IsItemAutoCached@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z.c)
 *     ?_IsItemGhosted@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z @ 0x18029F6C8 (-_IsItemGhosted@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z.c)
 *     ?_IsItemPinned@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH1@Z @ 0x18029F774 (-_IsItemPinned@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH1@Z.c)
 *     ?_IsItemSparse@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z @ 0x18029F844 (-_IsItemSparse@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z.c)
 *     ?_IsItemTransparentlyCached@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z @ 0x18029F8F8 (-_IsItemTransparentlyCached@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z.c)
 *     ?_IsSettingEnabled@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesCache@@PEBGPEAH@Z @ 0x18029FA44 (-_IsSettingEnabled@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesCache@@PEBGPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CQueryCscPropertyInfoTask::_Exec(CQueryCscPropertyInfoTask *this, DWORD *a2)
{
  int CscCacheObject; // ebx
  int v5; // edi
  unsigned int v6; // ebx
  DWORD v7; // edx
  CQueryCscPropertyInfoTask *v8; // rcx
  CQueryCscPropertyInfoTask *v9; // rcx
  struct IOfflineFilesCache *v10; // r12
  CQueryCscPropertyInfoTask *v11; // rcx
  CQueryCscPropertyInfoTask *v12; // rcx
  CQueryCscPropertyInfoTask *v13; // rcx
  CQueryCscPropertyInfoTask *v14; // rcx
  struct IOfflineFilesItem *v16; // [rsp+30h] [rbp-40h] BYREF
  struct IOfflineFilesCache *v17; // [rsp+38h] [rbp-38h] BYREF
  int v18; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v19[4]; // [rsp+44h] [rbp-2Ch] BYREF
  _BYTE v20[24]; // [rsp+48h] [rbp-28h] BYREF

  CscCacheObject = CCscComTaskContext::GetCscCacheObject(
                     (CCscComTaskContext *)a2,
                     (const struct _GUID *)a2,
                     (void **)&v17);
  v5 = 0;
  if ( CscCacheObject >= 0 )
  {
    v6 = *((_DWORD *)this + 11) != 0 ? 2 : 0;
    v7 = a2[7];
    if ( v7 == -1 )
    {
      CscCacheObject = ((__int64 (__fastcall *)(struct IOfflineFilesCache *, _QWORD, _QWORD, struct IOfflineFilesItem **))v17->lpVtbl->FindItem)(
                         v17,
                         *((_QWORD *)this + 2),
                         v6,
                         &v16);
    }
    else
    {
      CRPCTimeout::CRPCTimeout((CRPCTimeout *)v20, v7);
      CscCacheObject = ((__int64 (__fastcall *)(struct IOfflineFilesCache *, _QWORD, _QWORD, struct IOfflineFilesItem **))v17->lpVtbl->FindItem)(
                         v17,
                         *((_QWORD *)this + 2),
                         v6,
                         &v16);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)v20);
    }
    if ( CscCacheObject < 0 )
    {
      v18 = 0;
      LOBYTE(v5) = ((int (__fastcall *)(struct IOfflineFilesCache *, _QWORD, int *, _BYTE *))v17->lpVtbl->IsPathCacheable)(
                     v17,
                     *((_QWORD *)this + 2),
                     &v18,
                     v19) >= 0;
      *((_DWORD *)this + 17) = v5;
    }
    else
    {
      if ( !*((_DWORD *)this + 11) )
        goto LABEL_12;
      CscCacheObject = CQueryCscPropertyInfoTask::_GetConnectionInfo(
                         v8,
                         v16,
                         (enum tagOFFLINEFILES_CONNECT_STATE *)this + 9,
                         (enum tagOFFLINEFILES_OFFLINE_REASON *)this + 10);
      if ( CscCacheObject >= 0 )
      {
        v10 = v17;
        *((_DWORD *)this + 15) = 0;
        *((_DWORD *)this + 16) = 0;
        CscCacheObject = CQueryCscPropertyInfoTask::_IsSettingEnabled(
                           v9,
                           v10,
                           L"BackgroundSyncEnabled",
                           (int *)this + 15);
        if ( CscCacheObject >= 0 && *((_DWORD *)this + 15) )
          CscCacheObject = CQueryCscPropertyInfoTask::_IsSettingEnabled(
                             v8,
                             v10,
                             L"BackgroundSyncEnabledForForcedOffline",
                             (int *)this + 16);
        if ( CscCacheObject >= 0 )
        {
LABEL_12:
          CscCacheObject = CQueryCscPropertyInfoTask::_IsItemTransparentlyCached(v8, v16, (int *)this + 8);
          if ( CscCacheObject >= 0 )
          {
            CscCacheObject = CQueryCscPropertyInfoTask::_IsItemSparse(v11, v16, (int *)this + 6);
            if ( CscCacheObject >= 0 )
            {
              CscCacheObject = CQueryCscPropertyInfoTask::_IsItemPinned(v12, v16, (int *)this + 7, (int *)this + 13);
              if ( CscCacheObject >= 0 )
              {
                CscCacheObject = CQueryCscPropertyInfoTask::_IsItemGhosted(v13, v16, (int *)this + 12);
                if ( CscCacheObject >= 0 )
                  CscCacheObject = CQueryCscPropertyInfoTask::_IsItemAutoCached(v14, v16, (int *)this + 14);
              }
            }
          }
        }
      }
      ((void (__fastcall *)(struct IOfflineFilesItem *))v16->lpVtbl->Release)(v16);
    }
    ((void (__fastcall *)(struct IOfflineFilesCache *))v17->lpVtbl->Release)(v17);
  }
  return (unsigned int)CscCacheObject;
}
