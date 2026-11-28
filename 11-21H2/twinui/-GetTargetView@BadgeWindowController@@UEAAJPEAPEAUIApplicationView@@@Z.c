/*
 * XREFs of ?GetTargetView@BadgeWindowController@@UEAAJPEAPEAUIApplicationView@@@Z @ 0x180209FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall BadgeWindowController::GetTargetView(BadgeWindowController *this, struct IApplicationView **a2)
{
  struct IApplicationView **v2; // rbx

  *a2 = 0LL;
  v2 = (struct IApplicationView **)((char *)this + 32);
  if ( *((_QWORD *)this + 4) )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 4);
    *a2 = *v2;
  }
  return 0LL;
}
