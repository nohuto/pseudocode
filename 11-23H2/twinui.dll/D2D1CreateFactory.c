/*
 * XREFs of ?D2D1CreateFactory@@YAJW4D2D1_FACTORY_TYPE@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ
 * Callees:
 *     <none>
 */

HRESULT __fastcall D2D1CreateFactory(enum D2D1_FACTORY_TYPE a1, const struct _GUID *a2, void **a3)
{
  return D2D1CreateFactory(D2D1_FACTORY_TYPE_SINGLE_THREADED, a2, 0LL, a3);
}
