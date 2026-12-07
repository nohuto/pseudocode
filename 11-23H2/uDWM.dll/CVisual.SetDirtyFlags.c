/*
 * XREFs of ?SetDirtyFlags@CVisual@@UEAAXK@Z
 * Callers:
 *     _lambda_ca7d50b2aefd9eb196bce4728075859f_::operator()
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CVisual::SetDirtyFlags(CVisual *this, int a2)
{
  __int64 v2; // rbx

  if ( (a2 & *((_DWORD *)this + 22)) != a2 )
  {
    v2 = *((_QWORD *)this + 3);
    for ( *((_DWORD *)this + 22) |= a2; v2; v2 = *(_QWORD *)(v2 + 24) )
    {
      if ( (*(_BYTE *)(v2 + 88) & 1) != 0 )
      {
        break;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
    }
  }
}
