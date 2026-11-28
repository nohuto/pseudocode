/*
 * XREFs of ??_GCVolume@@QEAAPEAXI@Z @ 0x180441274
 * Callers:
 *     ?Release@CVolume@@QEAAKXZ @ 0x180443D3C (-Release@CVolume@@QEAAKXZ.c)
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x180444768 (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1804449EC (-_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CVolume@@QEAA@XZ @ 0x180441044 (--1CVolume@@QEAA@XZ.c)
 */

CVolume *__fastcall CVolume::`scalar deleting destructor'(CVolume *this)
{
  CVolume::~CVolume(this);
  operator delete(this);
  return this;
}
