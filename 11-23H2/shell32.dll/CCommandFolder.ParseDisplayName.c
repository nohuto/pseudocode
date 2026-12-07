/*
 * XREFs of ?ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z
 *     ?GetAttributesOf@CCommandFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z
 *     ?s_Alloc@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCommandFolder::ParseDisplayName(
        IUnknown **this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  int CommandsFromSite; // ebx
  __int64 v9; // rdx
  struct _ITEMIDLIST_RELATIVE *v10; // rsi
  __int64 v11; // rax
  _BYTE v13[24]; // [rsp+20h] [rbp-40h]
  struct _ITEMID_CHILD *v14; // [rsp+38h] [rbp-28h] BYREF
  struct _GUID v15; // [rsp+40h] [rbp-20h] BYREF

  *a6 = 0LL;
  if ( (unsigned int)GUIDFromStringW((__int64)a4, (__int64)&v15) )
  {
    CommandsFromSite = CCommandFolder::GetCommandsFromSite((CCommandFolder *)this, this[4]);
    if ( CommandsFromSite >= 0 )
    {
      CommandsFromSite = CCommandFolder::_FindByGUID((CCommandFolder *)this, &v15, 0LL, (unsigned int *)&v14);
      if ( CommandsFromSite >= 0 )
      {
        v9 = (__int64)this[6];
        v10 = 0LL;
        *(_DWORD *)v13 = 0;
        *(struct _GUID *)&v13[4] = v15;
        *(_DWORD *)&v13[20] = (_DWORD)v14;
        v14 = 0LL;
        v11 = CItemIDFactory<COMMANDITEM,117842473>::s_Alloc(34LL, v9);
        if ( v11 )
        {
          v10 = (struct _ITEMIDLIST_RELATIVE *)v11;
          *(_DWORD *)(v11 + 6) = 117842473;
          CommandsFromSite = 0;
          *(_OWORD *)(v11 + 14) = *(_OWORD *)v13;
          *(_DWORD *)(v11 + 10) = 1572864;
          *(_QWORD *)(v11 + 30) = *(_QWORD *)&v13[16];
          v14 = (struct _ITEMID_CHILD *)v11;
        }
        else
        {
          CommandsFromSite = -2147024882;
        }
        CoTaskMemFree(0LL);
        if ( CommandsFromSite >= 0 )
        {
          *a6 = v10;
          if ( a7 )
          {
            CCommandFolder::GetAttributesOf((CCommandFolder *)this, 1u, &v14, a7);
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)CommandsFromSite;
}
