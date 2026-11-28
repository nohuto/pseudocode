/*
 * XREFs of ??$MakeAndInitialize@VCreateObjectTaskDelegate@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180503678
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCreateObjectTaskDelegate@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180503CA0 (-CreateInstance@-$SimpleClassFactory@VCreateObjectTaskDelegate@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18007A4C0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151450 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803236C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@.c)
 *     ??0CreateObjectTaskDelegate@@QEAA@XZ @ 0x180503860 (--0CreateObjectTaskDelegate@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CreateObjectTaskDelegate,IUnknown,>(
        CreateObjectTaskDelegate **a1)
{
  void *v2; // rax
  CreateObjectTaskDelegate *ObjectTaskDelegate; // rbx
  const GUID *v5; // rcx
  volatile int *v6; // rdx
  unsigned int v7; // edi
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( v2 )
  {
    ObjectTaskDelegate = CreateObjectTaskDelegate::CreateObjectTaskDelegate((CreateObjectTaskDelegate *)v2);
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = ObjectTaskDelegate;
      (*(void (__fastcall **)(CreateObjectTaskDelegate *))(*(_QWORD *)ObjectTaskDelegate + 8LL))(ObjectTaskDelegate);
      v7 = 0;
    }
    else if ( InlineIsEqualGUID(v5, &GUID_839d7762_5121_4009_9234_4f0d19394f04) )
    {
      *a1 = ObjectTaskDelegate;
      v7 = 0;
      (*(void (__fastcall **)(CreateObjectTaskDelegate *))(*(_QWORD *)ObjectTaskDelegate + 8LL))(ObjectTaskDelegate);
    }
    else
    {
      v7 = -2147467262;
    }
    if ( ObjectTaskDelegate )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRowsetEvents>::Release(
        (__int64)ObjectTaskDelegate,
        v6);
    return v7;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v8);
    return 2147942414LL;
  }
}
