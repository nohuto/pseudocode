/*
 * XREFs of ?Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800C1730
 * Callers:
 *     <none>
 * Callees:
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800C1784 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ??_ECDefView@@EEAAPEAXI@Z @ 0x1800ED7B4 (--_ECDefView@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CDefView::Exec(
        CDefView *this,
        const struct _GUID *a2,
        unsigned int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  volatile signed __int32 *v6; // rbx
  unsigned int v7; // edi
  struct tagVARIANT *v9; // [rsp+20h] [rbp-18h]

  _InterlockedIncrement((volatile signed __int32 *)this + 101);
  v6 = (volatile signed __int32 *)((char *)this - 56);
  v7 = CDefView::_Exec((CDefView *)((char *)this - 56), a2, a3, a4, v9, a6);
  if ( _InterlockedExchangeAdd(v6 + 115, 0xFFFFFFFF) == 1 && v6 )
    CDefView::`vector deleting destructor'((CDefView *)v6, 1u);
  return v7;
}
