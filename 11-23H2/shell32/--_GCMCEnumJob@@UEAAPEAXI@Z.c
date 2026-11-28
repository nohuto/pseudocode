/*
 * XREFs of ??_GCMCEnumJob@@UEAAPEAXI@Z @ 0x18059C5F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CMCEnumJob@@UEAA@XZ @ 0x18059C3A8 (--1CMCEnumJob@@UEAA@XZ.c)
 */

CMCEnumJob *__fastcall CMCEnumJob::`scalar deleting destructor'(CMCEnumJob *this, char a2)
{
  CMCEnumJob::~CMCEnumJob(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
