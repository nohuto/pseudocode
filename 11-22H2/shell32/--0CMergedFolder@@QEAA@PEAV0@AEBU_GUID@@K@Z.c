/*
 * XREFs of ??0CMergedFolder@@QEAA@PEAV0@AEBU_GUID@@K@Z @ 0x18044CCE8
 * Callers:
 *     ??0CCDBurnFolder@@QEAA@PEAV0@@Z @ 0x18044CB78 (--0CCDBurnFolder@@QEAA@PEAV0@@Z.c)
 *     ?_Create@CMergedFolder@@MEAAJPEAPEAV1@@Z @ 0x180457F00 (-_Create@CMergedFolder@@MEAAJPEAPEAV1@@Z.c)
 *     CMergedFolder_CreateInstance @ 0x180459950 (CMergedFolder_CreateInstance.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

CMergedFolder *__fastcall CMergedFolder::CMergedFolder(
        CMergedFolder *this,
        struct CMergedFolder *a2,
        const struct _GUID *a3,
        int a4)
{
  GUID *v5; // rcx
  GUID v6; // xmm0
  __int64 v7; // rcx

  *((_DWORD *)this + 26) = -1;
  *(_QWORD *)this = &CMergedFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 20) = 1;
  *((_QWORD *)this + 1) = &CMergedFolder::`vftable'{for `IStorage'};
  *((_QWORD *)this + 2) = &CMergedFolder::`vftable'{for `IAugmentedShellFolder'};
  *((_QWORD *)this + 3) = &CMergedFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 4) = &CMergedFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 5) = &CMergedFolder::`vftable'{for `IShellService'};
  *((_QWORD *)this + 6) = &CMergedFolder::`vftable'{for `ITranslateShellChangeNotify'};
  *((_QWORD *)this + 7) = &CMergedFolder::`vftable'{for `IObjectWithBackReferences'};
  *((_QWORD *)this + 8) = &CMergedFolder::`vftable'{for `ILocalizableItemParent'};
  *((_QWORD *)this + 9) = &CMergedFolder::`vftable'{for `IAliasedNamespace'};
  v5 = (GUID *)((char *)this + 120);
  v6 = *a3;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 18) = a2;
  *((_DWORD *)this + 41) = a4;
  *v5 = v6;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct CMergedFolder *))(*(_QWORD *)a2 + 8LL))(a2);
    v7 = *((_QWORD *)this + 18);
    *((_DWORD *)this + 40) = *(_DWORD *)(v7 + 160);
    *((_DWORD *)this + 41) = *(_DWORD *)(v7 + 164);
  }
  else
  {
    *((_DWORD *)this + 40) = IsEqualGUID(v5, &CLSID_CDBurnFolder);
  }
  return this;
}
