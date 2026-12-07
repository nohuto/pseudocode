/*
 * XREFs of ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z
 * Callees:
 *     ?_s_CompareCLSID@CFSIconOverlayManager@@CAHPEBU_GUID@@0_J@Z
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     DSA_GetItemPtr
 */

__int64 __fastcall CFSIconOverlayManager::GetOverlayIconInformation(HDSA *a1, HDSA *a2, __int64 a3, char a4, char a5)
{
  int v5; // ebx
  int v6; // edi
  struct _GUID *v11; // rsi
  HDSA v12; // rax
  int v13; // ebp
  int v14; // ebx
  const struct _GUID *ItemPtr; // rax
  int v17; // ebx
  _DWORD *v18; // rcx
  int v19; // [rsp+30h] [rbp-D8h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+38h] [rbp-D0h] BYREF
  int *v21; // [rsp+58h] [rbp-B0h]
  int v22; // [rsp+60h] [rbp-A8h]
  int v23; // [rsp+64h] [rbp-A4h]
  char v24[80]; // [rsp+70h] [rbp-98h] BYREF

  v5 = *(_DWORD *)a3;
  v6 = 0;
  if ( *(int *)a3 > 0 )
  {
    while ( !*a2 || *(int *)*a2 < 11 )
    {
      v11 = 0LL;
      if ( v6 >= 0 && v6 < v5 )
      {
        v11 = (struct _GUID *)(*(_QWORD *)(a3 + 8) + (unsigned int)(*(_DWORD *)(a3 + 20) * v6));
      }
      SHStringFromGUIDW((__int64)v11, (__int64)v24, 39LL);
      if ( !a1 )
      {
        goto LABEL_12;
      }
      v12 = *a1;
      if ( !*a1 )
      {
        goto LABEL_12;
      }
      v13 = *(_DWORD *)v12;
      v14 = 0;
      if ( *(int *)v12 <= 0 )
      {
        goto LABEL_12;
      }
      while ( 1 )
      {
        ItemPtr = (const struct _GUID *)DSA_GetItemPtr(*a1, v14);
        if ( !CFSIconOverlayManager::_s_CompareCLSID(v11, ItemPtr) )
        {
          break;
        }
        if ( ++v14 >= v13 )
        {
          goto LABEL_12;
        }
      }
      if ( v14 < 0 )
      {
LABEL_12:
        CreateAndCacheIconOverlay(a2, (struct _DSA *)a3, a4, a5, v6, v11);
      }
      v5 = *(_DWORD *)a3;
      if ( ++v6 >= *(_DWORD *)a3 )
      {
        return 0LL;
      }
    }
    v17 = v5 - v6;
    v18 = (_DWORD *)wil::details::static_lazy<CloudFileProvider>::get(
                      (__int64)a1,
                      (void (__cdecl *)())_lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_)[1];
    if ( *v18 > 5u )
    {
      v23 = 0;
      v21 = &v19;
      v19 = v17;
      v22 = 4;
      tlgWriteTransfer_EtwEventWriteTransfer((__int64)v18, (unsigned __int8 *)dword_180755932, 0LL, 0LL, 3u, &v20);
    }
  }
  return 0LL;
}
