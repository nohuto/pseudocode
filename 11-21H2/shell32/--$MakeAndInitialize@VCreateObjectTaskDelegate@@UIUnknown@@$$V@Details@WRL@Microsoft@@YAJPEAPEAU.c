/*
 * XREFs of ??$MakeAndInitialize@VCreateObjectTaskDelegate@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180474D78
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCreateObjectTaskDelegate@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804753E0 (-CreateInstance@-$SimpleClassFactory@VCreateObjectTaskDelegate@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800577F0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802CA4C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@.c)
 *     ??0CreateObjectTaskDelegate@@QEAA@XZ @ 0x180474FC0 (--0CreateObjectTaskDelegate@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CreateObjectTaskDelegate,IUnknown,>(
        CreateObjectTaskDelegate **a1)
{
  CreateObjectTaskDelegate *v2; // rax
  unsigned int v3; // edi
  CreateObjectTaskDelegate *ObjectTaskDelegate; // rbx
  const GUID *v5; // rcx
  volatile int *v6; // rdx

  *a1 = 0LL;
  v2 = (CreateObjectTaskDelegate *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    ObjectTaskDelegate = CreateObjectTaskDelegate::CreateObjectTaskDelegate(v2);
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = ObjectTaskDelegate;
      (*(void (__fastcall **)(CreateObjectTaskDelegate *))(*(_QWORD *)ObjectTaskDelegate + 8LL))(ObjectTaskDelegate);
      v3 = 0;
    }
    else if ( InlineIsEqualGUID(v5, &GUID_839d7762_5121_4009_9234_4f0d19394f04) )
    {
      *a1 = ObjectTaskDelegate;
      v3 = 0;
      (*(void (__fastcall **)(CreateObjectTaskDelegate *))(*(_QWORD *)ObjectTaskDelegate + 8LL))(ObjectTaskDelegate);
    }
    else
    {
      v3 = -2147467262;
    }
    if ( ObjectTaskDelegate )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRowsetEvents>::Release(
        (__int64)ObjectTaskDelegate,
        v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
