/*
 * XREFs of ?RegisterShowMoveSize@WindowManagementEvents@@UEAAJPEAUIWindowManagementShowMoveSizeEvents@@@Z @ 0x18008FE90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIWindowManagementShowMoveSizeEvents@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWindowManagementShowMoveSizeEvents@@@Z @ 0x18008FEB8 (--4-$ComPtr@UIWindowManagementShowMoveSizeEvents@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWindowManagem.c)
 */

__int64 __fastcall WindowManagementEvents::RegisterShowMoveSize(
        WindowManagementEvents *this,
        struct IWindowManagementShowMoveSizeEvents *a2)
{
  _QWORD *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 80);
  if ( *v2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x129,
      (int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<IWindowManagementShowMoveSizeEvents>::operator=(v2, a2);
    return 0LL;
  }
}
