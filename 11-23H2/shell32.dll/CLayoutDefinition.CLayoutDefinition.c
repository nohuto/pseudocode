/*
 * XREFs of ??0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z
 * Callers:
 *     ?CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

CLayoutDefinition *__fastcall CLayoutDefinition::CLayoutDefinition(
        CLayoutDefinition *this,
        struct IStream *a2,
        struct CLayoutFolder *a3)
{
  LPVOID *v3; // rdi
  struct _GUID v6; // [rsp+40h] [rbp-28h] BYREF

  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CLayoutDefinition::`vftable'{for `IFrameLayoutDefinition'};
  v3 = (LPVOID *)((char *)this + 40);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 1) = &CLayoutDefinition::`vftable'{for `IElementClassProvider'};
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 4) = a3;
  ((void (__fastcall *)(struct IStream *))a2->lpVtbl->AddRef)(a2);
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 4) + 88LL));
  v6 = *(struct _GUID *)(*((_QWORD *)this + 4) + 2832LL);
  if ( !IsEqualGUID(&GUID_NULL, &v6) )
  {
    _SHCoCreateInstance(&v6, 0LL, 0x401u, 1, 2u, &GUID_3b1d2cf7_94bf_4614_ac00_9e72401a9fe0, v3);
  }
  return this;
}
