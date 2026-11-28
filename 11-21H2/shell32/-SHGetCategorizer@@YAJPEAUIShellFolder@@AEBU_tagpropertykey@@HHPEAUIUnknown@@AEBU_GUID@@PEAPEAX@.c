/*
 * XREFs of ?SHGetCategorizer@@YAJPEAUIShellFolder@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18028D890
 * Callers:
 *     ?CreateCategorizer@CCategorizerFactory@@UEAAJPEAUIShellItem@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180289750 (-CreateCategorizer@CCategorizerFactory@@UEAAJPEAUIShellItem@@AEBU_tagpropertykey@@HHPEAUIUnknown.c)
 *     ?_CategorizeItems@CCategoryEnum@@AEAAJXZ @ 0x1802FD508 (-_CategorizeItems@CCategoryEnum@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Create_WrappedICategorizer@@YAJPEAUICategorizer@@AEBU_GUID@@AEBU_tagpropertykey@@1PEAPEAX@Z @ 0x18028A058 (-Create_WrappedICategorizer@@YAJPEAUICategorizer@@AEBU_GUID@@AEBU_tagpropertykey@@1PEAPEAX@Z.c)
 *     ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18028A70C (-GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SHGetCategorizer(
        struct IShellFolder *a1,
        struct _tagpropertykey *a2,
        int a3,
        int a4,
        struct IUnknown *a5,
        struct _GUID *a6,
        void **a7)
{
  int v10; // edi
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rax
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  struct ICategorizer *v16; // [rsp+38h] [rbp-28h] BYREF
  struct _GUID v17; // [rsp+40h] [rbp-20h] BYREF

  v10 = -2147467259;
  if ( ((int (__fastcall *)(struct IShellFolder *, _QWORD, GUID *, __int64 *))a1->lpVtbl->CreateViewObject)(
         a1,
         0LL,
         &GUID_9af64809_5864_4c26_a720_c1f78c086ee3,
         &v15) < 0 )
    goto LABEL_17;
  if ( a2->pid )
    goto LABEL_22;
  v11 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
  if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
    v11 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
  if ( v11 )
  {
LABEL_22:
    if ( !(*(unsigned int (__fastcall **)(__int64, struct _tagpropertykey *, struct _GUID *))(*(_QWORD *)v15 + 40LL))(
            v15,
            a2,
            &v17) )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, struct _GUID *, void **))(*(_QWORD *)v15 + 64LL))(
              v15,
              &v17,
              a6,
              a7);
      if ( v10 < 0 && !a4 )
      {
        v16 = 0LL;
        if ( (*(int (__fastcall **)(__int64, struct _GUID *, GUID *, struct ICategorizer **))(*(_QWORD *)v15 + 64LL))(
               v15,
               &v17,
               &GUID_a3b14589_9174_49a8_89a3_06a1ae2b9ba7,
               &v16) >= 0 )
        {
          v12 = Create_WrappedICategorizer(v16, &v17, a2, a6, a7);
          if ( v12 >= 0 )
            v10 = v12;
          ((void (*)(void))v16->lpVtbl->Release)();
        }
      }
    }
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  if ( v10 < 0 )
  {
LABEL_17:
    if ( a2->pid )
      return (unsigned int)GetCategorizerForPropertyKey(a2, a3, a5, a6, a7);
    v13 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
      v13 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
    if ( v13 )
      return (unsigned int)GetCategorizerForPropertyKey(a2, a3, a5, a6, a7);
  }
  return (unsigned int)v10;
}
