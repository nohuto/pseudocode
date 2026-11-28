/*
 * XREFs of ??0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z @ 0x180365598
 * Callers:
 *     ?CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180366030 (-CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800892A8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

CLayoutDefinition *__fastcall CLayoutDefinition::CLayoutDefinition(
        CLayoutDefinition *this,
        struct IStream *a2,
        struct CLayoutFolder *a3)
{
  LPVOID *v3; // rdi
  __int64 v5; // rcx
  struct _GUID v7; // [rsp+40h] [rbp-28h] BYREF

  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CLayoutDefinition::`vftable'{for `IFrameLayoutDefinition'};
  v3 = (LPVOID *)((char *)this + 40);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 1) = &CLayoutDefinition::`vftable'{for `IElementClassProvider'};
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 4) = a3;
  ((void (__fastcall *)(struct IStream *))a2->lpVtbl->AddRef)(a2);
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 4) + 88LL));
  v7 = *(struct _GUID *)(*((_QWORD *)this + 4) + 2832LL);
  v5 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&v7.Data1;
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&v7.Data1 )
    v5 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)v7.Data4;
  if ( v5 )
    _SHCoCreateInstance(&v7, 0LL, 0x401u, 1, 2u, &GUID_3b1d2cf7_94bf_4614_ac00_9e72401a9fe0, v3);
  return this;
}
