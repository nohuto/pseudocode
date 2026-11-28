/*
 * XREFs of ??_GCActivationBenefitMessage@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180089060
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CActivationBenefitMessage@DataModel@SystemSettings@@UEAA@XZ @ 0x1800880CC (--1CActivationBenefitMessage@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationBenefitMessage *__fastcall SystemSettings::DataModel::CActivationBenefitMessage::`scalar deleting destructor'(
        SystemSettings::DataModel::CActivationBenefitMessage *this,
        char a2)
{
  SystemSettings::DataModel::CActivationBenefitMessage::~CActivationBenefitMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
