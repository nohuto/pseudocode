/*
 * XREFs of ?LayoutInitialized@CXElementModuleInner@@UEAAJXZ @ 0x18051FBB0
 * Callers:
 *     <none>
 * Callees:
 *     SHCLSIDFromString @ 0x180055840 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetResID@CXElementModule@@QEAAHXZ @ 0x18051FA98 (-GetResID@CXElementModule@@QEAAHXZ.c)
 *     ?_FailGracefully@CXElementModuleInner@@IEAAXPEAVElement@DirectUI@@@Z @ 0x18052079C (-_FailGracefully@CXElementModuleInner@@IEAAXPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CXElementModuleInner::LayoutInitialized(IUnknown **this)
{
  struct DirectUI::Element *v1; // rdi
  struct DirectUI::Element *Parent; // r14
  HRESULT v5; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  unsigned int ResID; // eax
  struct DirectUI::Element *v8; // rdx
  IUnknown *v9; // rcx
  struct DirectUI::Element *v10; // [rsp+30h] [rbp-30h] BYREF
  PCWSTR psz; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-20h] BYREF
  CLSID pclsid; // [rsp+48h] [rbp-18h] BYREF

  v1 = (struct DirectUI::Element *)(this - 28);
  if ( DirectUI::Element::HasChildren((DirectUI::Element *)(this - 28)) )
    return 0LL;
  if ( (int)DirectUI::XElement::Create(v1, 0LL, &v10) < 0 )
    goto LABEL_17;
  DirectUI::Element::SetLayoutPos(v10, 4);
  Parent = DirectUI::Element::GetParent(v1);
  if ( (*(int (__fastcall **)(__int64, PCWSTR *))(*((_QWORD *)Parent + 28) + 40LL))((__int64)Parent + 224, &psz) < 0 )
    goto LABEL_17;
  v5 = SHCLSIDFromString(psz, &pclsid);
  if ( v5 >= 0 )
  {
    v5 = SHCoCreateInstance(0LL, &pclsid, 0LL, &GUID_e1f5ec9f_f933_492b_a242_c3cdac6ecfbd, (void **)&punk);
    if ( v5 >= 0 )
    {
      QueryInterface = punk->lpVtbl[1].QueryInterface;
      ResID = CXElementModule::GetResID(Parent);
      v5 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))QueryInterface)(punk, ResID);
      if ( v5 >= 0 )
      {
        IUnknown_SetSite(this[5], 0LL);
        IUnknown_Set(this + 5, punk);
        IUnknown_SetSite(this[5], *(this - 1));
        v5 = DirectUI::XElement::SetProvider(v10, this[5]);
        if ( v5 >= 0 )
          DirectUI::Element::Add(v1, v10);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
  }
  CoTaskMemFree((LPVOID)psz);
  if ( v5 < 0 )
  {
LABEL_17:
    v8 = v10;
    goto LABEL_18;
  }
  v8 = v10;
  if ( v10 )
  {
    if ( DirectUI::XElement::GetInnerHWND(v10) )
    {
      v9 = this[5];
      if ( v9 )
      {
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, PCWSTR *))v9->lpVtbl->QueryInterface)(
               v9,
               &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
               &psz) >= 0 )
        {
          (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)psz + 24LL))(psz);
          (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)psz + 16LL))(psz);
        }
      }
      return (unsigned int)v5;
    }
    goto LABEL_17;
  }
LABEL_18:
  CXElementModuleInner::_FailGracefully(v1, v8);
  return (unsigned int)-2147467259;
}
