/*
 * XREFs of ??_GCPCSystemActivationLink@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800893A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CPCSystemActivationLink@DataModel@SystemSettings@@UEAA@XZ @ 0x1800887FC (--1CPCSystemActivationLink@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemActivationLink *__fastcall SystemSettings::DataModel::CPCSystemActivationLink::`scalar deleting destructor'(
        SystemSettings::DataModel::CPCSystemActivationLink *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemActivationLink::~CPCSystemActivationLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
