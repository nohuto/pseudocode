/*
 * XREFs of ?GetIDsOfNames@CImpIDispatch@@IEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x180593A84
 * Callers:
 *     ?GetIDsOfNames@CEraseEventHandler@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1801FD5B0 (-GetIDsOfNames@CEraseEventHandler@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetIDsOfNames@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1805AD590 (-GetIDsOfNames@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetIDsOfNames@CFolder@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1805AF5A0 (-GetIDsOfNames@CFolder@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetIDsOfNames@CShellDispatch@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1805AF5C0 (-GetIDsOfNames@CShellDispatch@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetIDsOfNames@CFolderItems@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1805B53A0 (-GetIDsOfNames@CFolderItems@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     GetTypeInfoFromLibId @ 0x180593F3C (GetTypeInfoFromLibId.c)
 */

__int64 __fastcall CImpIDispatch::GetIDsOfNames(
        CImpIDispatch *this,
        const struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        unsigned int a5,
        int *a6)
{
  __int64 v8; // rax
  __int64 *v10; // rbx
  __int64 v11; // rdx
  int TypeInfoFromLibId; // edi
  __int64 v13; // rbx
  unsigned int v14; // [rsp+30h] [rbp-18h] BYREF
  __int64 v15; // [rsp+38h] [rbp-10h] BYREF

  v8 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&a2->Data1 )
    v8 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)a2->Data4;
  if ( v8 )
    return 2147614721LL;
  v10 = (__int64 *)((char *)this + 32);
  v11 = *((_QWORD *)this + 4);
  if ( v11 )
    goto LABEL_12;
  TypeInfoFromLibId = GetTypeInfoFromLibId(
                        a5,
                        *((_QWORD *)this + 2),
                        *((unsigned __int16 *)this + 12),
                        *((unsigned __int16 *)this + 13),
                        *((_QWORD *)this + 1),
                        &v15);
  if ( TypeInfoFromLibId >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v15 + 64LL))(v15, 0xFFFFFFFFLL, &v14) < 0
      || (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 112LL))(v15, v14, v10) < 0 )
    {
      *v10 = v15;
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    v11 = *v10;
LABEL_12:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v13 = *v10;
    TypeInfoFromLibId = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **, _QWORD, int *))(*(_QWORD *)v13 + 80LL))(
                          v13,
                          a3,
                          a4,
                          a6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)TypeInfoFromLibId;
}
