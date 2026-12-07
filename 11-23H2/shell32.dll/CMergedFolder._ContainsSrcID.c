/*
 * XREFs of ?_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z
 * Callers:
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z
 */

__int64 __fastcall CMergedFolder::_ContainsSrcID(CMergedFolder *this, const struct _ITEMID_CHILD *a2, int a3)
{
  unsigned int i; // ebx
  unsigned int v8; // [rsp+68h] [rbp+20h] BYREF

  for ( i = 0; (int)CMergedFolder::_GetSubPidl(this, a2, i, &v8, 0LL, 0LL, 0LL) >= 0; ++i )
  {
    if ( v8 == a3 )
    {
      return 1LL;
    }
  }
  return 0LL;
}
