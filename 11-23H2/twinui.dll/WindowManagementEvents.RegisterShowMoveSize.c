/*
 * XREFs of ?RegisterShowMoveSize@WindowManagementEvents@@UEAAJPEAUIWindowManagementShowMoveSizeEvents@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIWindowManagementShowMoveSizeEvents@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWindowManagementShowMoveSizeEvents@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall WindowManagementEvents::RegisterShowMoveSize(
        WindowManagementEvents *this,
        struct IWindowManagementShowMoveSizeEvents *a2)
{
  __int64 *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 80);
  if ( *v2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      297LL,
      (__int64)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<IWindowManagementShowMoveSizeEvents>::operator=(v2, (__int64)a2);
    return 0LL;
  }
}
