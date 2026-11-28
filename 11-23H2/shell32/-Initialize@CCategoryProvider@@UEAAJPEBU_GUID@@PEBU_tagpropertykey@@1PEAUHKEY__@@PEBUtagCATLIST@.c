/*
 * XREFs of ?Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@@PEAUIShellFolder@@@Z @ 0x1802D9AE0
 * Callers:
 *     CCategoryProvider_CreateWithParams @ 0x1802DD930 (CCategoryProvider_CreateWithParams.c)
 * Callees:
 *     DSA_Create @ 0x18007602C (DSA_Create.c)
 *     DSA_InsertItem @ 0x180099F60 (DSA_InsertItem.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_BuildCategoryList@CCategoryProvider@@AEAAHPEAUHKEY__@@PEBUtagCATLIST@@@Z @ 0x1802DC6A0 (-_BuildCategoryList@CCategoryProvider@@AEAAHPEAUHKEY__@@PEBUtagCATLIST@@@Z.c)
 */

HRESULT __fastcall CCategoryProvider::Initialize(
        CCategoryProvider *this,
        const struct _GUID *a2,
        const struct _tagpropertykey *a3,
        const struct _tagpropertykey *a4,
        HKEY a5,
        const struct tagCATLIST *a6,
        IUnknown *punk)
{
  HRESULT result; // eax
  HDSA v12; // rax
  int i; // edi
  const void *v14; // r8

  result = SHGetIDListFromObject(punk, (LPITEMIDLIST *)this + 2);
  if ( result >= 0 )
  {
    if ( !a6 || CCategoryProvider::_BuildCategoryList((CCategoryProvider *)((char *)this - 8), a5, a6) )
    {
      if ( a2 )
        *(struct _GUID *)((char *)this + 40) = *a2;
      if ( a3 )
      {
        *(GUID *)((char *)this + 56) = a3->fmtid;
        *((_DWORD *)this + 18) = a3->pid;
      }
      if ( a4 )
      {
        v12 = DSA_Create(20, 3);
        *((_QWORD *)this + 10) = v12;
        if ( v12 )
        {
          for ( i = 0; !IsEqualGUID(&a4[i].fmtid, &GUID_NULL); ++i )
            DSA_InsertItem(*((HDSA *)this + 10), 0x7FFFFFFF, v14);
        }
      }
      return ((__int64 (__fastcall *)(IUnknown *, GUID *, char *))punk->lpVtbl->QueryInterface)(
               punk,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               (char *)this + 24);
    }
    else
    {
      return -2147024882;
    }
  }
  return result;
}
