/*
 * XREFs of ?CreateFilteredIDList@CFolderShortcut@@UEAAJPEAUIFilterCondition@@W4tagFILTERIDLISTTYPE@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolderShortcut::CreateFilteredIDList(
        struct IUnknown *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        _QWORD *a5)
{
  int TargetFolder; // ebx
  void *v10; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  TargetFolder = CFolderShortcut::_GetTargetFolder(a1, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v10);
  if ( TargetFolder >= 0 )
  {
    TargetFolder = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v10 + 160LL))(
                     v10,
                     a2,
                     a3,
                     a4,
                     a5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)TargetFolder;
}
