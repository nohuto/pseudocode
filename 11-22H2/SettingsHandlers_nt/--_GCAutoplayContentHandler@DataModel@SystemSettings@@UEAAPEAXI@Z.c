/*
 * XREFs of ??_GCAutoplayContentHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180097BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CAutoplayContentHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x180097B3C (--1CAutoplayContentHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAutoplayContentHandler *__fastcall SystemSettings::DataModel::CAutoplayContentHandler::`scalar deleting destructor'(
        SystemSettings::DataModel::CAutoplayContentHandler *this,
        char a2)
{
  SystemSettings::DataModel::CAutoplayContentHandler::~CAutoplayContentHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
