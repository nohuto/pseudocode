/*
 * XREFs of ??1CCscWorkOnlineErrorTaskDialog@@QEAA@XZ @ 0x1804BE034
 * Callers:
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x1804BE3FC (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCscWorkOnlineErrorTaskDialog::~CCscWorkOnlineErrorTaskDialog(CCscWorkOnlineErrorTaskDialog *this)
{
  __int64 i; // rdi

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 46); i = (unsigned int)(i + 1) )
    LocalFree(*(HLOCAL *)(*((_QWORD *)this + 22) + 8 * i));
  CoTaskMemFree(*((LPVOID *)this + 22));
}
