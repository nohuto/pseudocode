/*
 * XREFs of ?IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z @ 0x18035798C
 * Callers:
 *     ?DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1803570D0 (-DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x18036BE90 (-DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x18048FDF0 (-DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CDebugOutput_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180356AF0 (-CDebugOutput_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall IUnknown_DumpContents(
        struct IUnknown *a1,
        unsigned int a2,
        struct IDebugOutput *a3,
        unsigned __int64 *a4)
{
  int v7; // ebx
  const struct _GUID *v8; // rcx
  int v9; // eax
  void *v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v13; // [rsp+40h] [rbp-38h] BYREF

  if ( a4 )
    *a4 = 0LL;
  v7 = 0;
  if ( a1 )
  {
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_0b545538_d4df_41c3_92ca_fe12b62a3c3d,
           &v12);
    if ( v7 >= 0 )
    {
      if ( a3 )
        v9 = (**(__int64 (__fastcall ***)(struct IDebugOutput *, GUID *, void **))a3)(
               a3,
               &GUID_f7d6fbcf_779d_4963_9c4e_df502292d652,
               &v11);
      else
        v9 = CDebugOutput_CreateInstance(v8, &v11);
      v7 = v9;
      if ( v9 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, unsigned __int64 *))(*(_QWORD *)v12 + 24LL))(
               v12,
               a2,
               v11,
               &v13);
        if ( v7 >= 0 && a4 )
          *a4 = v13;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return (unsigned int)v7;
}
