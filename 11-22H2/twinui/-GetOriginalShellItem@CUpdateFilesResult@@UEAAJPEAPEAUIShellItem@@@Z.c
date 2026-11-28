/*
 * XREFs of ?GetOriginalShellItem@CUpdateFilesResult@@UEAAJPEAPEAUIShellItem@@@Z @ 0x18032C4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CUpdateFilesResult::GetOriginalShellItem(CUpdateFilesResult *this, struct IShellItem **a2)
{
  struct IShellItem **v2; // rbx

  v2 = (struct IShellItem **)((char *)this + 24);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 3);
  *a2 = *v2;
  return 0LL;
}
