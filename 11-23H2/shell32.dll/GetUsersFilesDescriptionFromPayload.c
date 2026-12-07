/*
 * XREFs of ?GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 * Callees:
 *     ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z
 *     ?GetUsersFilesDescription@@YAJPEBG0PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GetUsersFilesDescriptionFromPayload(
        char *a1,
        LPCWCH a2,
        unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  int ObjectCollectionFromMessagePayload; // ebx
  const struct _GUID *v8; // r9
  struct IObjectCollection *v10; // [rsp+30h] [rbp-28h] BYREF

  *a5 = 0LL;
  ObjectCollectionFromMessagePayload = GetObjectCollectionFromMessagePayload(&GUID_NULL, a1, a3, &v10);
  if ( ObjectCollectionFromMessagePayload >= 0 )
  {
    ObjectCollectionFromMessagePayload = GetUsersFilesDescription((LPCWCH)a1, a2, v10, v8, a5);
    ((void (__fastcall *)(struct IObjectCollection *))v10->lpVtbl->Release)(v10);
  }
  return (unsigned int)ObjectCollectionFromMessagePayload;
}
