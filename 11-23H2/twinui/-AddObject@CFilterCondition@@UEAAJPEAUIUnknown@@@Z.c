/*
 * XREFs of ?AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z @ 0x18031F210
 * Callers:
 *     ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z @ 0x180322130 (-Load@CFilterCondition@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18005ADC0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18008F0A0 (DPA_Create.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilterCondition::AddObject(HDPA *this, struct IUnknown *a2)
{
  int v4; // ebx
  HDPA v5; // rax
  void *p; // [rsp+30h] [rbp+8h] BYREF

  v4 = -2147024882;
  if ( this[8] || (v5 = g_pfn_DPA_Create(8), (this[8] = v5) != 0LL) )
  {
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))a2->QueryInterface)(
           a2,
           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &p);
    if ( v4 >= 0 )
    {
      if ( DPA_InsertPtr(this[8], 0x7FFFFFFF, p) == -1 )
      {
        v4 = -2147024882;
        (*(void (__fastcall **)(void *))(*(_QWORD *)p + 16LL))(p);
      }
      else
      {
        return 0;
      }
    }
  }
  return (unsigned int)v4;
}
