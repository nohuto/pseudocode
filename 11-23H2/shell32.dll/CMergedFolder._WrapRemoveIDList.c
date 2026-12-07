/*
 * XREFs of ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z
 * Callers:
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z
 *     ?_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z
 */

__int64 __fastcall CMergedFolder::_WrapRemoveIDList(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        struct _ITEMID_CHILD **a4)
{
  int IsWrap; // ebx
  unsigned int v9; // edi
  unsigned int v11; // [rsp+40h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF
  unsigned __int16 v13; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  IsWrap = CMergedFolder::_IsWrap(a2);
  if ( IsWrap >= 0 )
  {
    v9 = 0;
    do
    {
      if ( (int)CMergedFolder::_GetSubPidl(
                  this,
                  a2,
                  v9,
                  &v11,
                  (struct WRAPPED_IDLIST *)&v13,
                  (struct _ITEMID_CHILD **)&pv,
                  0LL) < 0 )
      {
        break;
      }
      if ( v11 != a3 )
      {
        IsWrap = CMergedFolder::_WrapAddIDList(this, (const struct _ITEMID_CHILD *)pv, v11, v13, a4);
      }
      CoTaskMemFree(pv);
      ++v9;
    }
    while ( IsWrap >= 0 );
  }
  return (unsigned int)IsWrap;
}
