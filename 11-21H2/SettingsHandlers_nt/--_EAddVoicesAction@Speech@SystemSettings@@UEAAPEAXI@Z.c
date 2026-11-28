/*
 * XREFs of ??_EAddVoicesAction@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800C1840
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1AddVoicesAction@Speech@SystemSettings@@UEAA@XZ @ 0x1800C1718 (--1AddVoicesAction@Speech@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Speech::AddVoicesAction *__fastcall SystemSettings::Speech::AddVoicesAction::`vector deleting destructor'(
        SystemSettings::Speech::AddVoicesAction *this,
        char a2)
{
  SystemSettings::Speech::AddVoicesAction::~AddVoicesAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
