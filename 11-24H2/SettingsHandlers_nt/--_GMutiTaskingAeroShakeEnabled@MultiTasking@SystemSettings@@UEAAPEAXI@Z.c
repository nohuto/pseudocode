/*
 * XREFs of ??_GMutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x180221FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAA@XZ @ 0x180221110 (--1MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled *__fastcall SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled::`scalar deleting destructor'(
        SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled *this,
        char a2)
{
  SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled::~MutiTaskingAeroShakeEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
