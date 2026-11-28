/*
 * XREFs of ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x1800F5B54
 * Callers:
 *     ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800F4FBC (-EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800F5178 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180201690 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CInputMethodsData::_GetTileText(
        CInputMethodsData *this,
        struct EXTENDED_INPUTMETHODDATATYPE *a2,
        char a3)
{
  struct EXTENDED_INPUTMETHODDATATYPE *v3; // rbx
  __int64 v4; // rsi
  signed __int64 v5; // rcx
  __int16 v6; // ax
  struct EXTENDED_INPUTMETHODDATATYPE *v7; // rax
  signed __int64 v8; // rcx
  __int16 v9; // ax
  unsigned int v10; // eax

  v3 = a2;
  if ( *((_DWORD *)a2 + 350) == 1 )
  {
    if ( *((_BYTE *)a2 + 1405) )
    {
      if ( qword_180334D18 )
      {
        v4 = 101LL;
        v5 = (char *)qword_180334D18 - (char *)a2;
        do
        {
          if ( v4 == -2147483545 )
            break;
          v6 = *(_WORD *)((char *)v3 + v5);
          if ( !v6 )
            break;
          *(_WORD *)v3 = v6;
          v3 = (struct EXTENDED_INPUTMETHODDATATYPE *)((char *)v3 + 2);
          --v4;
        }
        while ( v4 );
LABEL_8:
        v7 = (struct EXTENDED_INPUTMETHODDATATYPE *)((char *)v3 - 2);
        if ( v4 )
          v7 = v3;
        *(_WORD *)v7 = 0;
        return;
      }
    }
    else if ( xmmword_180334D30 )
    {
      v4 = 101LL;
      v8 = (char *)xmmword_180334D30 - (char *)a2;
      do
      {
        if ( v4 == -2147483545 )
          break;
        v9 = *(_WORD *)((char *)v3 + v8);
        if ( !v9 )
          break;
        *(_WORD *)v3 = v9;
        v3 = (struct EXTENDED_INPUTMETHODDATATYPE *)((char *)v3 + 2);
        --v4;
      }
      while ( v4 );
      goto LABEL_8;
    }
    *(_WORD *)a2 = 0;
    return;
  }
  if ( !*(_WORD *)a2
    && (!a3
     || GetLangDBStringProperty(
          (int (*)(HSTRING, HSTRING *))GetInputMethodTileName,
          (const unsigned __int16 *)a2 + 444,
          101,
          (unsigned __int16 *)a2) >= 0)
    && !*(_WORD *)v3
    && qword_180334D10 )
  {
    v10 = wcstol((const wchar_t *)v3 + 449, 0LL, 16);
    ((void (__fastcall *)(_QWORD, struct EXTENDED_INPUTMETHODDATATYPE *, __int64))qword_180334D10)(v10, v3, 101LL);
  }
}
