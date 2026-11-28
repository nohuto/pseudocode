/*
 * XREFs of ??$MakeAndInitialize@VCreateObjectTaskServer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180474E44
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCreateObjectTaskServer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180475480 (-CreateInstance@-$SimpleClassFactory@VCreateObjectTaskServer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITypeAheadSearchHistoryProvider@@UITypeAheadSearchHistoryProviderTest@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180171F90 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITypeAheadSearch.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITaskHandler@@UIClassFactory@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITaskHandler@@UIClassFactory@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1804748E8 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITaskHandler@@U.c)
 *     ??0CreateObjectTaskServer@@QEAA@XZ @ 0x180475020 (--0CreateObjectTaskServer@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CreateObjectTaskServer,IUnknown,>(_QWORD *a1)
{
  CreateObjectTaskServer *v2; // rax
  unsigned int v3; // ebx
  CreateObjectTaskServer *ObjectTaskServer; // rdi
  volatile int *v5; // rdx

  *a1 = 0LL;
  v2 = (CreateObjectTaskServer *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    ObjectTaskServer = CreateObjectTaskServer::CreateObjectTaskServer(v2);
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITaskHandler,IClassFactory>>(
           (__int64)ObjectTaskServer,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    if ( ObjectTaskServer )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITypeAheadSearchHistoryProvider,ITypeAheadSearchHistoryProviderTest>::Release(
        (__int64)ObjectTaskServer,
        v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
