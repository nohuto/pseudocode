/*
 * XREFs of ?Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z
 * Callers:
 *     ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z
 * Callees:
 *     ??0CSafeElementProxy@@IEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@PermissionsController@@IEAAJPEAVPermissionsUI@@PEAVAppInfo@@@Z
 *     ?Release@CSafeElementProxy@@QEAAKXZ
 */

__int64 __fastcall PermissionsController::Create(
        struct PermissionsUI *a1,
        struct AppInfo *a2,
        struct PermissionsController **a3)
{
  CSafeElementProxy *v6; // rax
  CSafeElementProxy *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (CSafeElementProxy *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    CSafeElementProxy::CSafeElementProxy(v6);
    *(_QWORD *)v7 = &PermissionsController::`vftable';
    *((_QWORD *)v7 + 6) = 0LL;
    *((_QWORD *)v7 + 7) = 0LL;
    *((_QWORD *)v7 + 8) = 0LL;
    *((_QWORD *)v7 + 9) = 0LL;
    *((_QWORD *)v7 + 10) = 0LL;
    *((_QWORD *)v7 + 11) = 0LL;
    v8 = PermissionsController::Initialize((AppInfo **)v7, a1, a2);
    if ( v8 >= 0 )
    {
      *a3 = v7;
    }
    else
    {
      CSafeElementProxy::Detach(v7);
      CSafeElementProxy::Release(v7);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
