/*
 * XREFs of ?GetIDsOfNames@CImpIDispatch@@IEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x180643164
 * Callers:
 *     ?GetIDsOfNames@CEraseEventHandler@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x18025E7F0 (-GetIDsOfNames@CEraseEventHandler@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetIDsOfNames@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x18065AD90 (-GetIDsOfNames@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetIDsOfNames@CFolder@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x18065CF70 (-GetIDsOfNames@CFolder@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetIDsOfNames@CShellDispatch@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x18065CF90 (-GetIDsOfNames@CShellDispatch@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetIDsOfNames@CFolderItems@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x180663240 (-GetIDsOfNames@CFolderItems@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     GetTypeInfoFromLibId @ 0x180643620 (GetTypeInfoFromLibId.c)
 */

__int64 __fastcall CImpIDispatch::GetIDsOfNames(
        CImpIDispatch *this,
        const struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        unsigned int a5,
        int *a6)
{
  CImpIDispatch *v9; // rdx
  __int64 v10; // rax
  __int64 *v12; // rbx
  __int64 v13; // rcx
  int TypeInfoFromLibId; // edi
  __int64 v15; // rbx
  unsigned int v16; // [rsp+30h] [rbp-18h] BYREF
  __int64 v17; // [rsp+38h] [rbp-10h] BYREF

  v9 = this;
  v10 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&a2->Data1 )
    v10 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)a2->Data4;
  if ( v10 )
    return 2147614721LL;
  v12 = (__int64 *)((char *)this + 32);
  v13 = *((_QWORD *)this + 4);
  if ( v13 )
    goto LABEL_11;
  TypeInfoFromLibId = GetTypeInfoFromLibId(
                        a5,
                        *((_QWORD *)v9 + 2),
                        *((unsigned __int16 *)v9 + 12),
                        *((unsigned __int16 *)v9 + 13),
                        *((_QWORD *)v9 + 1),
                        &v17);
  if ( TypeInfoFromLibId >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v17 + 64LL))(v17, 0xFFFFFFFFLL, &v16) < 0
      || (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v17 + 112LL))(v17, v16, v12) < 0 )
    {
      v13 = v17;
      *v12 = v17;
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      v13 = *v12;
    }
LABEL_11:
    (*(void (__fastcall **)(__int64, CImpIDispatch *))(*(_QWORD *)v13 + 8LL))(v13, v9);
    v15 = *v12;
    TypeInfoFromLibId = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **, _QWORD, int *))(*(_QWORD *)v15 + 80LL))(
                          v15,
                          a3,
                          a4,
                          a6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)TypeInfoFromLibId;
}
