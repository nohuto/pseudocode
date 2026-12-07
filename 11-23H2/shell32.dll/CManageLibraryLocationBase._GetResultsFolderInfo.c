/*
 * XREFs of ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z
 * Callers:
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ
 * Callees:
 *     ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CManageLibraryLocationBase::_GetResultsFolderInfo(
        CManageLibraryLocationBase *this,
        unsigned int *a2,
        unsigned int *a3,
        struct IShellItemArray **a4)
{
  int Instance; // edi
  unsigned int v9; // ebx
  void **ppv; // [rsp+20h] [rbp-68h]
  struct _GUID v12; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v14; // [rsp+44h] [rbp-44h] BYREF

  *a2 = -1;
  *a3 = -1;
  *a4 = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (void **)&v12);
  if ( Instance >= 0 )
  {
    v9 = 0;
    Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 43) + 120LL))(
                 *((_QWORD *)this + 43),
                 &v14);
    if ( Instance >= 0 )
    {
      while ( v9 < v14 )
      {
        Instance = GetRealItemFromResFolder(
                     *((struct IResultsFolderEx **)this + 43),
                     (struct CSaveLocationPropertyBag *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)),
                     v9,
                     &v13,
                     (const struct _GUID *)ppv,
                     (void **)v12.Data4);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&v12.Data1 + 40LL))(
                       *(_QWORD *)&v12.Data1,
                       *(_QWORD *)v12.Data4);
          if ( (v13 & 1) != 0 )
          {
            *a2 = v9;
          }
          if ( (v13 & 2) != 0 )
          {
            *a3 = v9;
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12.Data4 + 16LL))(*(_QWORD *)v12.Data4);
        }
        ++v9;
        if ( Instance < 0 )
        {
          goto LABEL_13;
        }
      }
      Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItemArray **))&v12.Data1)(
                   *(_QWORD *)&v12.Data1,
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   a4);
    }
LABEL_13:
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v12.Data1 + 16LL))(*(_QWORD *)&v12.Data1);
  }
  return (unsigned int)Instance;
}
