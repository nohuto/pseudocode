/*
 * XREFs of ??_GCLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::~CLanguageHandWritingNoOptionsAvailable(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
