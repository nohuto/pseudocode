/*
 * XREFs of ?GetIconAsBitmap@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1800382D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewItemSubCommand::GetIconAsBitmap(
        CNewItemSubCommand *this,
        struct IShellItemArray *a2,
        struct tagSIZE a3,
        HBITMAP *a4)
{
  void *v5; // rcx
  __int64 result; // rax
  HBITMAP v7; // rax

  *a4 = 0LL;
  v5 = (void *)*((_QWORD *)this + 76);
  result = 2147500033LL;
  if ( v5 )
  {
    v7 = (HBITMAP)CopyImage(v5, 0, 0, 0, 0x2000u);
    *a4 = v7;
    if ( v7 )
      return 0LL;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
