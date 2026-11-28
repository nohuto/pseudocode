/*
 * XREFs of ?SHGetCategorizer@@YAJPEAUIShellFolder@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DBD90
 * Callers:
 *     ?CreateCategorizer@CCategorizerFactory@@UEAAJPEAUIShellItem@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D7CC0 (-CreateCategorizer@CCategorizerFactory@@UEAAJPEAUIShellItem@@AEBU_tagpropertykey@@HHPEAUIUnknown.c)
 *     ?_CategorizeItems@CCategoryEnum@@AEAAJXZ @ 0x180350C30 (-_CategorizeItems@CCategoryEnum@@AEAAJXZ.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Create_WrappedICategorizer@@YAJPEAUICategorizer@@AEBU_GUID@@AEBU_tagpropertykey@@1PEAPEAX@Z @ 0x1802D85C0 (-Create_WrappedICategorizer@@YAJPEAUICategorizer@@AEBU_GUID@@AEBU_tagpropertykey@@1PEAPEAX@Z.c)
 *     ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D8C70 (-GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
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
  int v11; // eax
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  struct ICategorizer *v14; // [rsp+38h] [rbp-28h] BYREF
  struct _GUID v15; // [rsp+40h] [rbp-20h] BYREF

  v10 = -2147467259;
  if ( ((int (__fastcall *)(struct IShellFolder *, _QWORD, GUID *, __int64 *))a1->lpVtbl->CreateViewObject)(
         a1,
         0LL,
         &GUID_9af64809_5864_4c26_a720_c1f78c086ee3,
         &v13) < 0 )
    goto LABEL_18;
  if ( (a2->pid || !IsEqualGUID(&a2->fmtid, &PKEY_Null.fmtid))
    && !(*(unsigned int (__fastcall **)(__int64, struct _tagpropertykey *, struct _GUID *))(*(_QWORD *)v13 + 40LL))(
          v13,
          a2,
          &v15) )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, struct _GUID *, void **))(*(_QWORD *)v13 + 64LL))(
            v13,
            &v15,
            a6,
            a7);
    if ( v10 < 0 && !a4 )
    {
      v14 = 0LL;
      if ( (*(int (__fastcall **)(__int64, struct _GUID *, GUID *, struct ICategorizer **))(*(_QWORD *)v13 + 64LL))(
             v13,
             &v15,
             &GUID_a3b14589_9174_49a8_89a3_06a1ae2b9ba7,
             &v14) >= 0 )
      {
        v11 = Create_WrappedICategorizer(v14, &v15, a2, a6, a7);
        if ( v11 >= 0 )
          v10 = v11;
        ((void (*)(void))v14->lpVtbl->Release)();
      }
    }
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  if ( v10 < 0 )
  {
LABEL_18:
    if ( a2->pid || !IsEqualGUID(&a2->fmtid, &PKEY_Null.fmtid) )
      return (unsigned int)GetCategorizerForPropertyKey(a2, a3, a5, a6, a7);
  }
  return (unsigned int)v10;
}
