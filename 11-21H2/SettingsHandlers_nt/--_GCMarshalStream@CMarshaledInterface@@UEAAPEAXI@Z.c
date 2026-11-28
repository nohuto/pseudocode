/*
 * XREFs of ??_GCMarshalStream@CMarshaledInterface@@UEAAPEAXI@Z @ 0x180183BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CMarshalStream@CMarshaledInterface@@UEAA@XZ @ 0x180183360 (--1CMarshalStream@CMarshaledInterface@@UEAA@XZ.c)
 */

LPSTREAM *__fastcall CMarshaledInterface::CMarshalStream::`scalar deleting destructor'(LPSTREAM *this, char a2)
{
  CMarshaledInterface::CMarshalStream::~CMarshalStream(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
