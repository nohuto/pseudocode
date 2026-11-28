/*
 * XREFs of ?WriteCurrentItem@COperationDataProvider@@UEAAJPEAUIShellItem@@@Z @ 0x180376830
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationDataProvider::WriteCurrentItem(COperationDataProvider *this, IUnknown *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  void *v5; // rcx
  HRESULT v6; // edi

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v5 = (void *)*((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  CoTaskMemFree(v5);
  v6 = SHGetIDListFromObject(a2, (LPITEMIDLIST *)this + 11);
  if ( v6 >= 0 )
    *((_DWORD *)this + 16) |= 2u;
  LeaveCriticalSection(v4);
  return (unsigned int)v6;
}
