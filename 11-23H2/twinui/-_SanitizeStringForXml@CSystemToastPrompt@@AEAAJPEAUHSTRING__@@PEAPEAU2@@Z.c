/*
 * XREFs of ?_SanitizeStringForXml@CSystemToastPrompt@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z @ 0x1802E3000
 * Callers:
 *     ?SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@@@Z @ 0x1802E2590 (-SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z @ 0x1802E27B0 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F660 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CSystemToastPrompt::_SanitizeStringForXml(CSystemToastPrompt *this, HSTRING a2, HSTRING *a3)
{
  PCWSTR StringRawBuffer; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  WCHAR *v8; // rbx
  unsigned __int32 String; // edi
  unsigned int v10; // r9d
  UINT32 v11; // edx
  unsigned int i; // r8d
  unsigned int v13; // ecx
  int v14; // r10d
  __int64 v15; // rax
  __int64 v17; // [rsp+20h] [rbp-28h]
  CSystemToastPrompt *v18; // [rsp+50h] [rbp+8h] BYREF
  PCNZWCH sourceString; // [rsp+68h] [rbp+20h] BYREF

  v18 = this;
  sourceString = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, (UINT32 *)&v18);
  v7 = _AllocStringWorker<CTCoAllocPolicy>(
         v6,
         v5,
         (const unsigned __int16 *)&pszDefault,
         (unsigned int)((_DWORD)v18 + 1),
         v17,
         (unsigned __int16 **)&sourceString);
  v8 = (WCHAR *)sourceString;
  String = v7;
  if ( v7 >= 0 )
  {
    v10 = (unsigned int)v18;
    v11 = 0;
    for ( i = 0; i < v10; ++i )
    {
      v13 = (unsigned __int16)StringRawBuffer[i];
      if ( (unsigned __int16)(v13 + 10240) > 0x7FFu )
      {
        if ( v13 > 0x1F || (v14 = -9729, !_bittest(&v14, v13)) )
        {
          if ( (unsigned __int16)v13 < 0xFFFEu )
          {
            v15 = v11++;
            v8[v15] = v13;
            v10 = (unsigned int)v18;
          }
        }
      }
    }
    v8[v11] = 0;
    String = WindowsCreateString(v8, v11, a3);
  }
  CoTaskMemFree(v8);
  return String;
}
