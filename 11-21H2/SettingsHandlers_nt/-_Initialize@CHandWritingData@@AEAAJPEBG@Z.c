/*
 * XREFs of ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x1800F5F9C
 * Callers:
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ @ 0x1800E9004 (-InitializeData@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_IsSupportedRecognizerInstalled@CHandWritingData@@AEAAJPEBG@Z @ 0x1800F61B8 (-_IsSupportedRecognizerInstalled@CHandWritingData@@AEAAJPEBG@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180201690 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

__int64 __fastcall CHandWritingData::_Initialize(CHandWritingData *this, char *a2)
{
  __int64 v3; // rdi
  CHandWritingData *v4; // rsi
  signed __int64 v5; // r8
  __int64 v6; // rdx
  __int16 v7; // ax
  CHandWritingData *v8; // rax
  signed int IsSupportedRecognizerInstalled; // ebx
  _WORD *v10; // rcx
  char *v11; // r14
  __int16 v12; // ax
  _WORD *v13; // rax
  int LangDBStringProperty; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = 256LL;
  v4 = this;
  v5 = a2 - (char *)this;
  v6 = 256LL;
  do
  {
    if ( v6 == -2147483390 )
      break;
    v7 = *(_WORD *)((char *)this + v5);
    if ( !v7 )
      break;
    *(_WORD *)this = v7;
    this = (CHandWritingData *)((char *)this + 2);
    --v6;
  }
  while ( v6 );
  v8 = (CHandWritingData *)((char *)this - 2);
  if ( v6 )
    v8 = this;
  *(_WORD *)v8 = 0;
  IsSupportedRecognizerInstalled = v6 == 0 ? 0x8007007A : 0;
  if ( v6 )
  {
    IsSupportedRecognizerInstalled = CHandWritingData::_IsSupportedRecognizerInstalled(v4, (const unsigned __int16 *)a2);
    if ( IsSupportedRecognizerInstalled >= 0 )
    {
      GetLangDBStringProperty(Bcp47GetIsoLanguageCode, (const unsigned __int16 *)a2, 256, (unsigned __int16 *)v4 + 512);
      if ( *((_BYTE *)v4 + 2048) )
      {
        v10 = (_WORD *)((char *)v4 + 512);
        v11 = (char *)(a2 - ((char *)v4 + 512));
        do
        {
          if ( v3 == -2147483390 )
            break;
          v12 = *(_WORD *)((char *)v10 + (_QWORD)v11);
          if ( !v12 )
            break;
          *v10++ = v12;
          --v3;
        }
        while ( v3 );
        v13 = v10 - 1;
        if ( v3 )
          v13 = v10;
        IsSupportedRecognizerInstalled = v3 == 0 ? 0x8007007A : 0;
        *v13 = 0;
      }
      else if ( CompareStringOrdinal((LPCWCH)v4 + 512, -1, L"zh", -1, 1) != 2 )
      {
        LangDBStringProperty = GetLangDBStringProperty(
                                 Bcp47GetMuiForm,
                                 (const unsigned __int16 *)a2,
                                 256,
                                 (unsigned __int16 *)v4 + 256);
        if ( LangDBStringProperty < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF8,
            (__int64)"shellcommondesktopbase\\languagedatalib\\displaylanguagedata.cpp",
            (const char *)(unsigned int)LangDBStringProperty);
        return (unsigned int)CHandWritingData::_IsSupportedRecognizerInstalled(v4, (const unsigned __int16 *)v4 + 256);
      }
    }
  }
  return (unsigned int)IsSupportedRecognizerInstalled;
}
