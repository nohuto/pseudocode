/*
 * XREFs of ?SHGetPostEnumOpFromBindCtx@@YAJPEAUIBindCtx@@PEAUtagENUMHINTINFO@@@Z
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIPropertyKeyStore@@@@YAXPEAPEAUIPropertyKeyStore@@@Z
 *     ??$SafeRelease@UISortColumnArray@@@@YAXPEAPEAUISortColumnArray@@@Z
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SHGetPostEnumOpFromBindCtx(struct IBindCtx *a1, struct tagENUMHINTINFO *a2)
{
  HRESULT ObjectFromBindCtx; // ebx
  IPropertyBag *propBag; // [rsp+20h] [rbp-20h] BYREF
  void *ppv; // [rsp+28h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-10h] BYREF

  *(_DWORD *)a2 = 0;
  *((_QWORD *)a2 + 1) = 0LL;
  *((_QWORD *)a2 + 2) = 0LL;
  ObjectFromBindCtx = GetObjectFromBindCtx(
                        a1,
                        L"Post Enumeration Operation Hints",
                        &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                        (void **)&propBag);
  if ( ObjectFromBindCtx >= 0 )
  {
    ppv = 0LL;
    PSPropertyBag_ReadUnknown(propBag, L"Sort Columns", &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &ppv);
    punk = 0LL;
    PSPropertyBag_ReadUnknown(propBag, L"Prop List", &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, (void **)&punk);
    ObjectFromBindCtx = PSPropertyBag_ReadDWORD(propBag, L"Max Results", (DWORD *)a2);
    if ( ObjectFromBindCtx >= 0 )
    {
      IUnknown_Set((IUnknown **)a2 + 1, (IUnknown *)ppv);
      IUnknown_Set((IUnknown **)a2 + 2, punk);
    }
    SafeRelease<ISortColumnArray>((__int64 *)&ppv);
    SafeRelease<IPropertyKeyStore>((__int64 *)&punk);
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
  }
  return (unsigned int)ObjectFromBindCtx;
}
