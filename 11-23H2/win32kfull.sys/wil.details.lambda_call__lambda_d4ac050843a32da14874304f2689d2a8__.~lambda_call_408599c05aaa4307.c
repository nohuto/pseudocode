/*
 * XREFs of ??1?$lambda_call@V_lambda_d4ac050843a32da14874304f2689d2a8_@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?bSaveRegion@@YAHAEAVXDCOBJ@@J@Z
 *     ?bSpUpdateDeviceSurface@@YAHPEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@AEAVRGNOBJ@@PEAVECLIPOBJ@@@Z
 *     GreGetRandomRgn
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

void __fastcall wil::details::lambda_call<_lambda_d4ac050843a32da14874304f2689d2a8_>::~lambda_call<_lambda_d4ac050843a32da14874304f2689d2a8_>(
        _BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    CPushLock::ReleaseLock((CPushLock *)(*(_QWORD *)a1 + 1112LL));
  }
}
