/*
 * XREFs of ??_GCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E53C4
 * Callers:
 *     ??_ECLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800E5140 (--_ECLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E4C30 (--1CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::~CLanguageHandWritingRecognizeItalicsSupport(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
