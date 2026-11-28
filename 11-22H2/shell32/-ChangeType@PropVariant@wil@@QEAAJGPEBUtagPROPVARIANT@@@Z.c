/*
 * XREFs of ?ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z @ 0x1801A5ACE
 * Callers:
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_ae283d314ff7ef7a5903a9300e635fb7___ @ 0x18010E190 (IterateOverStorageProviderCustomStatesPropDesc__lambda_ae283d314ff7ef7a5903a9300e635fb7___.c)
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_24648bbc0f64d14edf6b9429f17effa1___ @ 0x1801B5C7C (IterateOverStorageProviderCustomStatesPropDesc__lambda_24648bbc0f64d14edf6b9429f17effa1___.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Detach@PropVariant@wil@@QEAA?AUtagPROPVARIANT@@XZ @ 0x1801A5B8A (-Detach@PropVariant@wil@@QEAA-AUtagPROPVARIANT@@XZ.c)
 */

__int64 __fastcall wil::PropVariant::ChangeType(PROPVARIANT *ppropvarDest, __int64 a2, const struct tagPROPVARIANT *a3)
{
  unsigned int v4; // ebx
  struct tagPROPVARIANT *v5; // rax
  BYTE *pData; // xmm2_8
  __int128 v7; // xmm3
  struct tagPROPVARIANT v9; // [rsp+20h] [rbp-48h] BYREF
  PROPVARIANT propvarSrc; // [rsp+38h] [rbp-30h] BYREF

  if ( ppropvarDest->vt == 4127 )
  {
    return 0;
  }
  else
  {
    v5 = wil::PropVariant::Detach((wil::PropVariant *)ppropvarDest, &v9);
    pData = propvarSrc.bstrblobVal.pData;
    propvarSrc.vt = 0;
    v7 = *(_OWORD *)&propvarSrc.vt;
    propvarSrc = *v5;
    *(_OWORD *)&v5->vt = v7;
    v5->bstrblobVal.pData = pData;
    v4 = PropVariantChangeType(ppropvarDest, &propvarSrc, 0, 0x101Fu);
    PropVariantClear(&propvarSrc);
  }
  return v4;
}
