/*
 * XREFs of ??0CWordWheel@@IEAA@XZ @ 0x1800BB2B8
 * Callers:
 *     ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z @ 0x1800BAD68 (--0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x1801ED59C (--0IPropertyStore@@QEAA@XZ.c)
 */

CWordWheel *__fastcall CWordWheel::CWordWheel(CWordWheel *this)
{
  CWordWheel *result; // rax

  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  IPropertyStore::IPropertyStore((IPropertyStore *)this + 1);
  *(_QWORD *)this = &CWordWheel::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 1) = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<HSTRING__ *> *>::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  result = this;
  *((_DWORD *)this + 9) = 1;
  return result;
}
