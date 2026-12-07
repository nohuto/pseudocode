/*
 * XREFs of ??_ECLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::~CLanguageHandWritingCHStoCHTConversion(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
