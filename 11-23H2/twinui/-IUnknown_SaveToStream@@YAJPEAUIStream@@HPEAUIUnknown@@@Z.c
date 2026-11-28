/*
 * XREFs of ?IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z @ 0x180321964
 * Callers:
 *     ?Save@CFilterCondition@@UEAAJPEAUIStream@@H@Z @ 0x180323440 (-Save@CFilterCondition@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_SaveToStream(struct IStream *a1, unsigned int a2, struct IUnknown *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a3->QueryInterface)(
         a3,
         &GUID_00000109_0000_0000_c000_000000000046,
         &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, struct IStream *, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, a1, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
