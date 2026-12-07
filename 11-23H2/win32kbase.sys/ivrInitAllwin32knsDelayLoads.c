/*
 * XREFs of ?ivrInitAllwin32knsDelayLoads@@YAXPEAX@Z
 * Callers:
 *     InputInitialize
 * Callees:
 *     ivrFindImageProcAddress
 */

void __fastcall ivrInitAllwin32knsDelayLoads(void *a1)
{
  void *v1; // rbx

  v1 = ghModwin32kns;
  if ( ghModwin32kns )
  {
    gpfnIVInitialize = (int (*)(int *))ivrFindImageProcAddress((__int64)ghModwin32kns, "IVInitialize");
    gpfnIVUninitialize = (int (*)(void))ivrFindImageProcAddress((__int64)v1, "IVUninitialize");
    gpfnIVRegisterChildLifetimeNotifications = (int (*)(struct _ETHREAD *, struct _ETHREAD *, int (*)(void *), unsigned int, void **))ivrFindImageProcAddress((__int64)v1, "IVRegisterChildLifetimeNotifications");
    ivrFindImageProcAddress((__int64)v1, "IVUnregisterChildLifetimeNotifications");
    gpfnIVSend = (int (*)(const void *, unsigned int, struct _ETHREAD *, unsigned int, const struct CONTAINER_ID *))ivrFindImageProcAddress((__int64)v1, "IVSend");
    gpfnIVRecv = (int (__high *)(unsigned int, struct _ETHREAD *, struct _ETHREAD *, struct _IVPacketContext, unsigned int, int (__high *)(struct _IVSRContext *)))ivrFindImageProcAddress((__int64)v1, "IVRecv");
    gpfnIVBroadcast = (int (*)(const void *, unsigned int, struct _ETHREAD *, unsigned int, const struct CONTAINER_ID *))ivrFindImageProcAddress((__int64)v1, "IVBroadcast");
    ivrFindImageProcAddress((__int64)v1, "IVFreeIVSRContext");
    gpfnIVResolveContainerId = (int (*)(const struct _GUID *, struct CONTAINER_ID *))ivrFindImageProcAddress(
                                                                                       (__int64)v1,
                                                                                       "IVResolveContainerId");
    gpfnIVChildReInitialize = (int (*)(unsigned int))ivrFindImageProcAddress((__int64)v1, "IVChildReInitialize");
    gpfnIVCloseChildChannel = (int (*)(unsigned int))ivrFindImageProcAddress((__int64)v1, "IVCloseChildChannel");
  }
}
