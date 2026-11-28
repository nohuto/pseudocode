/*
 * XREFs of ??_GCTextToSpeechPreviewButton@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800C5A90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CTextToSpeechPreviewButton@Speech@SystemSettings@@UEAA@XZ @ 0x1800C56D0 (--1CTextToSpeechPreviewButton@Speech@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Speech::CTextToSpeechPreviewButton *__fastcall SystemSettings::Speech::CTextToSpeechPreviewButton::`scalar deleting destructor'(
        SystemSettings::Speech::CTextToSpeechPreviewButton *this,
        char a2)
{
  SystemSettings::Speech::CTextToSpeechPreviewButton::~CTextToSpeechPreviewButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
