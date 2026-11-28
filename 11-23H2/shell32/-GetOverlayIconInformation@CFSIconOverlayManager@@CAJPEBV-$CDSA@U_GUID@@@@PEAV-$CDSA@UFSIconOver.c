/*
 * XREFs of ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z @ 0x180005594
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800053F8 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 * Callees:
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z @ 0x1800056D4 (-CreateAndCacheIconOverlay@@YAJPEAV-$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x180006978 (-get@-$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z.c)
 *     ?_s_CompareCLSID@CFSIconOverlayManager@@CAHPEBU_GUID@@0_J@Z @ 0x18004DF40 (-_s_CompareCLSID@CFSIconOverlayManager@@CAHPEBU_GUID@@0_J@Z.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18007C3F8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CFSIconOverlayManager::GetOverlayIconInformation(HDSA *a1, int **a2, __int64 a3, char a4, char a5)
{
  int v5; // ebx
  int v6; // edi
  struct _GUID *v11; // rsi
  int v12; // r8d
  int v13; // r9d
  int v14; // ebp
  int v15; // ebx
  const struct _GUID *ItemPtr; // rax
  int v18; // ebx
  _DWORD *v19; // rcx
  int v20; // [rsp+30h] [rbp-D8h] BYREF
  char v21[32]; // [rsp+38h] [rbp-D0h] BYREF
  int *v22; // [rsp+58h] [rbp-B0h]
  int v23; // [rsp+60h] [rbp-A8h]
  int v24; // [rsp+64h] [rbp-A4h]
  char v25[80]; // [rsp+70h] [rbp-98h] BYREF

  v5 = *(_DWORD *)a3;
  v6 = 0;
  if ( *(int *)a3 > 0 )
  {
    while ( !*a2 || **a2 < 11 )
    {
      v11 = 0LL;
      if ( v6 >= 0 && v6 < v5 )
        v11 = (struct _GUID *)(*(_QWORD *)(a3 + 8) + (unsigned int)(*(_DWORD *)(a3 + 20) * v6));
      SHStringFromGUIDW(v11, v25, 39LL);
      if ( !a1 )
        goto LABEL_12;
      if ( !*a1 )
        goto LABEL_12;
      v14 = *(_DWORD *)*a1;
      v15 = 0;
      if ( v14 <= 0 )
        goto LABEL_12;
      while ( 1 )
      {
        ItemPtr = (const struct _GUID *)DSA_GetItemPtr(*a1, v15);
        if ( !(unsigned int)CFSIconOverlayManager::_s_CompareCLSID(v11, ItemPtr, 0LL) )
          break;
        if ( ++v15 >= v14 )
          goto LABEL_12;
      }
      if ( v15 < 0 )
      {
LABEL_12:
        LOBYTE(v13) = a5;
        LOBYTE(v12) = a4;
        CreateAndCacheIconOverlay((int)a2, a3, v12, v13, v6, v11);
      }
      v5 = *(_DWORD *)a3;
      if ( ++v6 >= *(_DWORD *)a3 )
        return 0LL;
    }
    v18 = v5 - v6;
    v19 = *(_DWORD **)(wil::details::static_lazy<CloudFileProvider>::get(
                         a1,
                         _lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_)
                     + 8);
    if ( *v19 > 5u )
    {
      v24 = 0;
      v22 = &v20;
      v20 = v18;
      v23 = 4;
      tlgWriteTransfer_EtwEventWriteTransfer((int)v19, (int)&dword_180755932, 0, 0, 3u, (PEVENT_DATA_DESCRIPTOR)v21);
    }
  }
  return 0LL;
}
