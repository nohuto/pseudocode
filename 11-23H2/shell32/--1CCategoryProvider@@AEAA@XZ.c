/*
 * XREFs of ??1CCategoryProvider@@AEAA@XZ @ 0x1802D74B4
 * Callers:
 *     ?Release@CCategoryProvider@@UEAAKXZ @ 0x1802DBC90 (-Release@CCategoryProvider@@UEAAKXZ.c)
 * Callees:
 *     DSA_Destroy @ 0x180078164 (DSA_Destroy.c)
 *     DSA_DestroyCallback @ 0x18007A7B8 (DSA_DestroyCallback.c)
 *     ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z @ 0x1800E2738 (--$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z.c)
 */

void __fastcall CCategoryProvider::~CCategoryProvider(CCategoryProvider *this)
{
  struct _DSA *v2; // rcx
  struct _DSA *v3; // rcx

  *(_QWORD *)this = &CCategoryProvider::`vftable'{for `ICategoryProvider'};
  *((_QWORD *)this + 1) = &CCategoryProvider::`vftable'{for `IDefCategoryProvider'};
  SafeRelease<IShellFolder2>((__int64 *)this + 4);
  CoTaskMemFree(*((LPVOID *)this + 3));
  v2 = (struct _DSA *)*((_QWORD *)this + 11);
  if ( v2 )
    DSA_Destroy(v2);
  v3 = (struct _DSA *)*((_QWORD *)this + 5);
  if ( v3 )
    DSA_DestroyCallback(v3, (PFNDAENUMCALLBACK)lambda_91be8eede47307d3a23696fb9adad970_::_lambda_invoker_cdecl_, 0LL);
}
