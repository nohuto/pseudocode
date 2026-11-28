/*
 * XREFs of ??_ECLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E534C
 * Callers:
 *     ??_ECLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800E5100 (--_ECLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E4AB8 (--1CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::~CLanguageHandWritingCHStoCHTConversion(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
