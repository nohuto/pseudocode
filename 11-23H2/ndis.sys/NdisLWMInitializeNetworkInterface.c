/*
 * XREFs of NdisLWMInitializeNetworkInterface
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisLWMCreateMiniport@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEBU_GUID@@PEAPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qq_guid_
 *     WPP_RECORDER_SF_qq_guid_qd
 */

__int64 __fastcall NdisLWMInitializeNetworkInterface(
        ULONG_PTR a1,
        void *a2,
        const struct _GUID *a3,
        struct _NDIS_MINIPORT_BLOCK **a4)
{
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  int MessageGuid; // [rsp+20h] [rbp-48h]
  struct _NDIS_MINIPORT_BLOCK *v14; // [rsp+70h] [rbp+8h] BYREF

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq_guid_(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2,
      (__int64)a3,
      (__int64)a4,
      MessageGuid,
      a1,
      (char)a2,
      (__int64)a3);
  }
  *a4 = 0LL;
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  if ( *(char *)(a1 + 26) >= 0 )
  {
    ndisBugCheckEx(0x29uLL, 2uLL, a1, 0LL);
  }
  v14 = 0LL;
  v8 = ndisLWMCreateMiniport((struct _NDIS_M_DRIVER_BLOCK *)a1, a3, &v14);
  if ( v8 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0x96u,
        (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids);
    }
  }
  else
  {
    v14->MiniportAdapterContext = a2;
    *a4 = v14;
  }
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq_guid_qd(WPP_GLOBAL_Control->AutoLogContext, v9, v10, v11, MessageGuid, a1);
  }
  return v8;
}
