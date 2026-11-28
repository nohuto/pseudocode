/*
 * XREFs of ?QueryNameSpace2@CMergedFolder@@UEAAJKPEAUQUERYNAMESPACEINFO@@@Z @ 0x1803D60E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D6F3C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z @ 0x1803D900C (-_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z.c)
 */

__int64 __fastcall CMergedFolder::QueryNameSpace2(CMergedFolder *this, int a2, struct QUERYNAMESPACEINFO *a3)
{
  int v4; // esi
  struct CMergedFldrNamespace *v5; // rdi
  __int64 result; // rax
  int v7; // edx
  __int64 v8; // rcx
  struct CMergedFldrNamespace *v9; // [rsp+40h] [rbp+18h] BYREF

  if ( *(_DWORD *)a3 != 56 || (*((_DWORD *)a3 + 1) & 0xFFFFFFE0) != 0 )
    return 2147942487LL;
  v4 = CMergedFolder::_Namespace((CMergedFolder *)((char *)this - 16), a2, &v9);
  if ( v4 < 0 )
    return (unsigned int)v4;
  v5 = v9;
  if ( (*((_BYTE *)a3 + 4) & 8) == 0
    || (result = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)v9 + 3), (struct _ITEMIDLIST_RELATIVE **)a3 + 5),
        v4 = result,
        (int)result >= 0) )
  {
    v7 = *((_DWORD *)a3 + 1);
    if ( (v7 & 1) != 0 )
      *((_DWORD *)a3 + 2) = *((_DWORD *)v5 + 8);
    if ( (v7 & 2) != 0 )
    {
      v8 = *(_QWORD *)v5;
      *((_QWORD *)a3 + 2) = *(_QWORD *)v5;
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
        v7 = *((_DWORD *)a3 + 1);
      }
    }
    if ( (v7 & 4) != 0 )
      *(_OWORD *)((char *)a3 + 24) = *(_OWORD *)((char *)v5 + 8);
    if ( (v7 & 0x10) != 0 )
      *((_DWORD *)a3 + 12) = *((_DWORD *)v5 + 9);
    return (unsigned int)v4;
  }
  return result;
}
