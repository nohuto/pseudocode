/*
 * XREFs of ??$MakeAndInitialize@VCreateObjectHandler@@UICreateObject@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICreateObject@@@Z @ 0x180474CAC
 * Callers:
 *     ?CreateInstance@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180475520 (-CreateInstance@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800577F0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801651B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     ??0CreateObjectHandler@@QEAA@XZ @ 0x180474F5C (--0CreateObjectHandler@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CreateObjectHandler,ICreateObject,>(
        CreateObjectHandler **a1)
{
  CreateObjectHandler *v2; // rax
  unsigned int v3; // edi
  CreateObjectHandler *ObjectHandler; // rbx
  const GUID *v5; // rcx
  volatile int *v6; // rdx

  *a1 = 0LL;
  v2 = (CreateObjectHandler *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    ObjectHandler = CreateObjectHandler::CreateObjectHandler(v2);
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_75121952_e0d0_43e5_9380_1d80483acf72, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = ObjectHandler;
      (*(void (__fastcall **)(CreateObjectHandler *))(*(_QWORD *)ObjectHandler + 8LL))(ObjectHandler);
      v3 = 0;
    }
    else if ( InlineIsEqualGUID(v5, v5) )
    {
      *a1 = ObjectHandler;
      v3 = 0;
      (*(void (__fastcall **)(CreateObjectHandler *))(*(_QWORD *)ObjectHandler + 8LL))(ObjectHandler);
    }
    else
    {
      v3 = -2147467262;
    }
    if ( ObjectHandler )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
        (__int64)ObjectHandler,
        v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
