/*
 * XREFs of ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1806B7AA4
 * Callers:
 *     _lambda_205cf2144cf74384ebf2b8f7f8909ffc_::operator() @ 0x180128E44 (_lambda_205cf2144cf74384ebf2b8f7f8909ffc_--operator().c)
 * Callees:
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x1800A9F38 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAX_KAEBUtagPOINT@@AEBUIconGridPosition@@12_N@Z @ 0x1806B799C (-LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAX_KAEBUtagPOINT@@AEBUIconGridPosit.c)
 */

__int64 __fastcall IconLayoutEngine::LogIconMove(
        IconLayoutEngine *this,
        int a2,
        const struct tagPOINT *a3,
        const struct tagPOINT *a4,
        struct DesktopIconLayoutTelemetry::DesktopIconMoves *a5)
{
  int v9; // ebx
  __int64 v10; // rdx
  bool v12; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v13[16]; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v14[16]; // [rsp+58h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v9 = IconLayoutEngine::PhysicalToGridPosition(this, a3, (struct IconGridPosition *)v14, &v12);
  if ( v9 < 0 )
  {
    v10 = 1094LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  v9 = IconLayoutEngine::PhysicalToGridPosition(this, a4, (struct IconGridPosition *)v13, &v12);
  if ( v9 < 0 )
  {
    v10 = 1098LL;
    goto LABEL_3;
  }
  DesktopIconLayoutTelemetry::DesktopIconMoves::LogIconMove(
    a5,
    a2,
    a3,
    (const struct IconGridPosition *)v14,
    a4,
    (const struct IconGridPosition *)v13,
    v12);
  return 0LL;
}
