/*
 * XREFs of ?_FixFinalContent@CAutoplayDialog@@AEAAJK@Z
 * Callers:
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z
 * Callees:
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z
 */

__int64 __fastcall CAutoplayDialog::_FixFinalContent(CAutoplayDialog *this, unsigned int a2)
{
  __int64 v2; // rdx

  if ( (a2 & *((_DWORD *)this + 88)) != a2 )
  {
    v2 = a2 | *((_DWORD *)this + 88);
    *((_DWORD *)this + 88) = v2;
    if ( (((v2 & 0x10E00) - 1) & v2 & 0x10E00) != 0 )
    {
      LODWORD(v2) = v2 | 0x100;
      *((_DWORD *)this + 88) = v2;
    }
    CAutoplayDialog::_OnNewContentType(this, v2, (__int64)this);
  }
  return 0LL;
}
