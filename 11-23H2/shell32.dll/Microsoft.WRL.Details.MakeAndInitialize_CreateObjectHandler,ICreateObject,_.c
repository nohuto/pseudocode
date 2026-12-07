/*
 * XREFs of ??$MakeAndInitialize@VCreateObjectHandler@@UICreateObject@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICreateObject@@@Z
 * Callers:
 *     ?CreateInstance@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CreateObjectHandler@@QEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CreateObjectHandler,ICreateObject,>(
        CreateObjectHandler **a1)
{
  void *v2; // rax
  CreateObjectHandler *ObjectHandler; // rbx
  _DWORD *v5; // rcx
  volatile int *v6; // rdx
  unsigned int v7; // edi
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( v2 )
  {
    ObjectHandler = CreateObjectHandler::CreateObjectHandler((CreateObjectHandler *)v2);
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_75121952_e0d0_43e5_9380_1d80483acf72, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = ObjectHandler;
      (*(void (__fastcall **)(CreateObjectHandler *))(*(_QWORD *)ObjectHandler + 8LL))(ObjectHandler);
      v7 = 0;
    }
    else if ( InlineIsEqualGUID(v5, v5) )
    {
      *a1 = ObjectHandler;
      v7 = 0;
      (*(void (__fastcall **)(CreateObjectHandler *))(*(_QWORD *)ObjectHandler + 8LL))(ObjectHandler);
    }
    else
    {
      v7 = -2147467262;
    }
    if ( ObjectHandler )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
        (__int64)ObjectHandler,
        v6);
    }
    return v7;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v8);
    return 2147942414LL;
  }
}
