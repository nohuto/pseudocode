/*
 * XREFs of ??1?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@UEAA@XZ @ 0x18003D9A0
 * Callers:
 *     ??_E?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@UEAAPEAXI@Z @ 0x1801415C0 (--_E-$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1-CLSID_CImeSettingsJpn@@3U_GUID@@B@@UEAAPE.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

int __fastcall CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::~CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>(
        __int64 a1)
{
  void *v2; // rcx
  CO_MTA_USAGE_COOKIE v3; // rcx
  char *v4; // rcx
  void *v5; // rcx
  __int64 v6; // rdx
  _QWORD **v7; // rcx
  _QWORD *v8; // rcx
  _QWORD *v9; // rbx
  char *v10; // rcx
  int result; // eax
  unsigned __int64 v12; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)a1 = &CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::`vftable';
  v2 = *(void **)(a1 + 232);
  *(_QWORD *)(a1 + 232) = 0LL;
  if ( v2 )
    operator delete(v2);
  v3 = *(CO_MTA_USAGE_COOKIE *)(a1 + 216);
  if ( v3 )
  {
    CoDecrementMTAUsage(v3);
    *(_QWORD *)(a1 + 216) = 0LL;
  }
  v4 = *(char **)(a1 + 200);
  *(_QWORD *)(a1 + 200) = 0LL;
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 160));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
  v5 = *(void **)(a1 + 64);
  if ( v5 )
  {
    v6 = *(_QWORD *)(a1 + 80) - (_QWORD)v5;
    Block = *(void **)(a1 + 64);
    v12 = v6 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v6 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v12);
      v5 = Block;
    }
    operator delete(v5);
    *(_QWORD *)(a1 + 64) = 0LL;
    *(_QWORD *)(a1 + 72) = 0LL;
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  v7 = *(_QWORD ***)(a1 + 48);
  *v7[1] = 0LL;
  v8 = *v7;
  if ( v8 )
  {
    do
    {
      v9 = (_QWORD *)*v8;
      operator delete(v8);
      v8 = v9;
    }
    while ( v9 );
  }
  operator delete(*(void **)(a1 + 48));
  v10 = *(char **)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  result = (_DWORD)v10 - 1;
  if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v10);
  return result;
}
