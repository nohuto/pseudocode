/*
 * XREFs of ?GetState@CTopViewCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18039D7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ @ 0x18039F500 (-_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ.c)
 */

__int64 __fastcall CTopViewCommand::GetState(
        CTopViewCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v5; // eax
  unsigned int v6; // ecx
  __int64 result; // rax

  v5 = CTopViewCommand::_EnsureTopViewInfo((CTopViewCommand *)((char *)this - 16));
  v6 = 2;
  if ( v5 >= 0 )
    v6 = 0;
  result = 0LL;
  *a4 = v6;
  return result;
}
