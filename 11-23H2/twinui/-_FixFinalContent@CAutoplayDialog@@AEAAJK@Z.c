/*
 * XREFs of ?_FixFinalContent@CAutoplayDialog@@AEAAJK@Z @ 0x1801A106C
 * Callers:
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x1801A1BA8 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z @ 0x1801A1A54 (-_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z.c)
 */

__int64 __fastcall CAutoplayDialog::_FixFinalContent(CAutoplayDialog *this, int a2)
{
  unsigned int v2; // edx

  if ( (a2 & *((_DWORD *)this + 88)) != a2 )
  {
    v2 = a2 | *((_DWORD *)this + 88);
    *((_DWORD *)this + 88) = v2;
    if ( (((v2 & 0x10E00) - 1) & v2 & 0x10E00) != 0 )
    {
      v2 |= 0x100u;
      *((_DWORD *)this + 88) = v2;
    }
    CAutoplayDialog::_OnNewContentType(this, v2);
  }
  return 0LL;
}
