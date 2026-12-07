/*
 * XREFs of ?GetPixelFormat@CCompoundBitmapLock@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCompoundBitmapLock::GetPixelFormat(CCompoundBitmapLock *this, struct _GUID *a2)
{
  return (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)(*((_QWORD *)this + 1) + 80LL) + 48LL))(
           *((_QWORD *)this + 1) + 80LL,
           a2);
}
