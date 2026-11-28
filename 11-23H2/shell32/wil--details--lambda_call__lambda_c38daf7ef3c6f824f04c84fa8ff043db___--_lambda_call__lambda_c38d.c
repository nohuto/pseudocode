/*
 * XREFs of wil::details::lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___::_lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___ @ 0x1803265A4
 * Callers:
 *     _CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers_::_1_::dtor$0 @ 0x1801852C5 (_CFSIconOverlayManager--LoadNonloadedOverlayIdentifiers_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800068C4 (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___::_lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    CDSA_Base<int>::Destroy(*(struct _DSA ***)a1);
    ReleaseSRWLockExclusive((PSRWLOCK)(*(_QWORD *)(a1 + 8) + 24LL));
  }
}
