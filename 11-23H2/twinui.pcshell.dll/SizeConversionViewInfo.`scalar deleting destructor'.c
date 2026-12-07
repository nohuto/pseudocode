/*
 * XREFs of ??_GSizeConversionViewInfo@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SizeConversionViewInfo@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SizeConversionViewInfo *__fastcall SizeConversionViewInfo::`scalar deleting destructor'(
        SizeConversionViewInfo *this,
        char a2)
{
  SizeConversionViewInfo::~SizeConversionViewInfo(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
