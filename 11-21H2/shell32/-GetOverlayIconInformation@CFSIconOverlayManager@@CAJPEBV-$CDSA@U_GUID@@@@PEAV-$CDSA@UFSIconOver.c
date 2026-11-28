/*
 * XREFs of ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z @ 0x18001D97C
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x18001D7C0 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 * Callees:
 *     ?Search@?$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z @ 0x18001DA5C (-Search@-$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z.c)
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z @ 0x18001DACC (-CreateAndCacheIconOverlay@@YAJPEAV-$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x18001E658 (-get@-$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800689DC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CFSIconOverlayManager::GetOverlayIconInformation(
        __int64 a1,
        int **a2,
        struct _DSA *a3,
        char a4,
        char a5)
{
  int v5; // ebx
  int v6; // edi
  struct _GUID *ItemPtr; // rbx
  int v12; // r8d
  int v13; // r9d
  int v15; // ebx
  _DWORD *v16; // rcx
  int v17; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v18[32]; // [rsp+38h] [rbp-C0h] BYREF
  int *v19; // [rsp+58h] [rbp-A0h]
  int v20; // [rsp+60h] [rbp-98h]
  int v21; // [rsp+64h] [rbp-94h]
  _BYTE v22[80]; // [rsp+70h] [rbp-88h] BYREF

  v5 = *(_DWORD *)a3;
  v6 = 0;
  if ( *(int *)a3 > 0 )
  {
    while ( !*a2 || **a2 < 11 )
    {
      ItemPtr = (struct _GUID *)DSA_GetItemPtr(a3, v6);
      SHStringFromGUIDW(ItemPtr, v22, 39LL);
      if ( !a1 || (int)CDSA_Base<_GUID>::Search(a1, ItemPtr) < 0 )
      {
        LOBYTE(v13) = a5;
        LOBYTE(v12) = a4;
        CreateAndCacheIconOverlay((int)a2, (int)a3, v12, v13, v6, ItemPtr);
      }
      v5 = *(_DWORD *)a3;
      if ( ++v6 >= *(_DWORD *)a3 )
        return 0LL;
    }
    v15 = v5 - v6;
    v16 = *(_DWORD **)(wil::details::static_lazy<CloudFileProvider>::get(
                         a1,
                         _lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_)
                     + 8);
    if ( *v16 > 5u )
    {
      v21 = 0;
      v19 = &v17;
      v17 = v15;
      v20 = 4;
      tlgWriteTransfer_EtwEventWriteTransfer((int)v16, (int)&dword_180696F5F, 0, 0, 3u, (PEVENT_DATA_DESCRIPTOR)v18);
    }
  }
  return 0LL;
}
