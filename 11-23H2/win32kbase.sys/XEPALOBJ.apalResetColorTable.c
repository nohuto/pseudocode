/*
 * XREFs of ?apalResetColorTable@XEPALOBJ@@QEAAXXZ
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXHHPEAU_MDEV@@PEAPEAU4@KHHHU_CDS_INTERNAL_FLAGS@@@Z
 *     ?vRemoveRefPalettes@@YAXK@Z
 * Callees:
 *     HmgDecrementShareReferenceCountEx
 */

void __fastcall XEPALOBJ::apalResetColorTable(XEPALOBJ *this)
{
  __int64 v1; // rax
  __int64 v3; // rcx

  v1 = *(_QWORD *)this;
  v3 = *(_QWORD *)(*(_QWORD *)this + 120LL);
  if ( v3 != v1 )
  {
    HmgDecrementShareReferenceCountEx(v3, 0LL);
  }
  *(_QWORD *)(*(_QWORD *)this + 112LL) = *(_QWORD *)(*(_QWORD *)this + 128LL);
  *(_QWORD *)(*(_QWORD *)this + 120LL) = *(_QWORD *)this;
}
