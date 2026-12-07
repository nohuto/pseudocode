/*
 * XREFs of ?GetUndoText@CPropertyStoreUndoUnit@@UEAAXPEAGIH@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall CPropertyStoreUndoUnit::GetUndoText(
        CPropertyStoreUndoUnit *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4)
{
  void *v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-58h]
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF

  pv = 0LL;
  (*(void (__fastcall **)(char *, LPVOID *))(*((_QWORD *)this - 2) + 32LL))((char *)this - 16, &pv);
  LODWORD(v9) = *((_DWORD *)this + 8);
  GetFileUndoText((__int64)a2, a3, a4, *((unsigned int *)this + 3), v9, (__int64)pv, 0LL);
  v8 = pv;
  pv = 0LL;
  CoTaskMemFree(v8);
}
