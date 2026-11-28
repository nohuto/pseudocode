/*
 * XREFs of ?SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z @ 0x1800BDBC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFrameModule::SetInnerObject(CFrameModule *this, struct IUnknown *a2)
{
  DirectUI::Element *v2; // rdi
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  struct DirectUI::Element *v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = (CFrameModule *)((char *)this - 224);
  DirectUI::Element::RemoveAll((CFrameModule *)((char *)this - 224));
  v4 = -2147467259;
  if ( a2 )
  {
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_b8c7036c_8d15_456d_84f5_82fb5b1ae6a5,
           &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element **))(*(_QWORD *)v6 + 24LL))(v6, &v7);
      if ( v4 >= 0 )
        DirectUI::Element::Add(v2, v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v4;
}
