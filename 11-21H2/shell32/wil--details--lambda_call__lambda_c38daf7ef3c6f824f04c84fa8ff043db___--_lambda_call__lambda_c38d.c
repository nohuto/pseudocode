/*
 * XREFs of wil::details::lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___::_lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___ @ 0x1802CDE44
 * Callers:
 *     _CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers_::_1_::dtor$0 @ 0x18015110F (_CFSIconOverlayManager--LoadNonloadedOverlayIdentifiers_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x180058040 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___::_lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    CDSA_Base<HWND__ *>::Destroy(*(struct _DSA ***)a1);
    ReleaseSRWLockExclusive((PSRWLOCK)(*(_QWORD *)(a1 + 8) + 24LL));
  }
}
