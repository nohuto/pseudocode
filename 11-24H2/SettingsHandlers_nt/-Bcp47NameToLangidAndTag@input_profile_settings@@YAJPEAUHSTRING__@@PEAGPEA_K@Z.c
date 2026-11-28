/*
 * XREFs of ?Bcp47NameToLangidAndTag@input_profile_settings@@YAJPEAUHSTRING__@@PEAGPEA_K@Z @ 0x18029EFAC
 * Callers:
 *     ?ParseTipString@input_profile_settings@@YAJPEBGPEAGPEAIPEAU_GUID@@3PEA_KPEA_NPEAKPEAPEBG27@Z @ 0x18029FE38 (-ParseTipString@input_profile_settings@@YAJPEBGPEAGPEAIPEAU_GUID@@3PEA_KPEA_NPEAKPEAPEBG27@Z.c)
 * Callees:
 *     McTemplateU0sqq_EventWriteTransfer @ 0x180117DA4 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Bugfix_59291947_58995668@@@details@wil@@QEAA_NXZ @ 0x180296F80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Bugfix_59291947_58995668@@@detail.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_InputSupportForBcp47@@@details@wil@@QEAA_NXZ @ 0x180296FE0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_InputSupportForBcp47@@@details@wi.c)
 */

__int64 __fastcall input_profile_settings::Bcp47NameToLangidAndTag(
        HSTRING string,
        _WORD *a2,
        unsigned __int16 *a3,
        unsigned __int64 *a4)
{
  unsigned int v4; // ebx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // r9d
  LCID v12; // eax
  const WCHAR *StringRawBuffer; // rax
  signed int LastError; // eax
  LCID v16; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  v16 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Bugfix_59291947_58995668>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Bugfix_59291947_58995668>::GetImpl'::`2'::impl)
    || wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputSupportForBcp47>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputSupportForBcp47>::GetImpl'::`2'::impl) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v12 = LocaleNameToLCID(StringRawBuffer, 0);
    v16 = v12;
  }
  else
  {
    v8 = LcidFromBcp47(string, &v16);
    v4 = v8;
    if ( v8 < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        v11 = 140;
LABEL_16:
        McTemplateU0sqq_EventWriteTransfer(v10, v9, "input_profile_settings::Bcp47NameToLangidAndTag", v11, v8);
        return v4;
      }
      return v4;
    }
    v12 = v16;
  }
  if ( ((v12 - 3072) & 0xFFFFFBFF) != 0 )
  {
    if ( v12 )
    {
      *(_QWORD *)a3 = 0LL;
      *a2 = v12;
    }
    else
    {
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
    }
  }
  else
  {
    *a2 = 3072;
    v8 = CompactTagFromBcp47Internal(string, a3);
    v4 = v8;
    if ( v8 < 0 && (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      v11 = 150;
      goto LABEL_16;
    }
  }
  return v4;
}
