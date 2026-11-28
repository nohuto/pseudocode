/*
 * XREFs of ??_GCMergedFolder@@MEAAPEAXI@Z @ 0x18044D000
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CMergedFolder@@MEAA@XZ @ 0x1801C26B0 (--1CMergedFolder@@MEAA@XZ.c)
 */

CMergedFolder *__fastcall CMergedFolder::`scalar deleting destructor'(CMergedFolder *this, char a2)
{
  CMergedFolder::~CMergedFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
