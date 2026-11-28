/*
 * XREFs of ?EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33@Z @ 0x18029B2CC
 * Callers:
 *     ?EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33@Z @ 0x18029B2CC (-EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33.c)
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x18029C5D0 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     _wcsicmp @ 0x18005EB14 (_wcsicmp.c)
 *     _o_wcstoul_0 @ 0x18005EB98 (_o_wcstoul_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180068A28 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Close@CInputDllRegKey@@QEAAJXZ @ 0x180296924 (-Close@CInputDllRegKey@@QEAAJXZ.c)
 *     ?QueryValueCch@CMyRegKey@@UEAAJPEAGPEBGK@Z @ 0x180296DE0 (-QueryValueCch@CMyRegKey@@UEAAJPEAGPEBGK@Z.c)
 *     ??0CInputDllEnumRegBase@@QEAA@PEAUHKEY__@@PEBG@Z @ 0x18029A6C8 (--0CInputDllEnumRegBase@@QEAA@PEAUHKEY__@@PEBG@Z.c)
 *     ?EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33@Z @ 0x18029B2CC (-EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33.c)
 *     ?EnableKeyboard@InstallLayoutOrTipPrivateHelpers@@SAXGK_NAEAVCInputList@@0AEAVCInputDllRegKey@@2@Z @ 0x18029B6F8 (-EnableKeyboard@InstallLayoutOrTipPrivateHelpers@@SAXGK_NAEAVCInputList@@0AEAVCInputDllRegKey@@2.c)
 *     ?FindImeInList@InstallLayoutOrTipPrivateHelpers@@SAPEAUInputContainer@@AEAVCInputList@@GPEBG1@Z @ 0x18029C150 (-FindImeInList@InstallLayoutOrTipPrivateHelpers@@SAPEAUInputContainer@@AEAVCInputList@@GPEBG1@Z.c)
 *     ?GetNextEmptyEntry@CInputList@@QEAAPEAUInputContainer@@XZ @ 0x18029C590 (-GetNextEmptyEntry@CInputList@@QEAAPEAUInputContainer@@XZ.c)
 *     ?IsTfCatTip@InstallLayoutOrTipPrivateHelpers@@SA_NPEAG@Z @ 0x18029CF80 (-IsTfCatTip@InstallLayoutOrTipPrivateHelpers@@SA_NPEAG@Z.c)
 *     ?Next@CInputDllEnumRegKey@@QEAAJPEAGK@Z @ 0x18029D0B8 (-Next@CInputDllEnumRegKey@@QEAAJPEAGK@Z.c)
 *     ?Open@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18029D394 (-Open@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall InstallLayoutOrTipPrivateHelpers::EnableIme(
        unsigned __int16 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct CInputList *a4,
        struct CInputList *a5,
        bool a6,
        struct CInputDllRegKey *a7,
        struct CInputDllRegKey *a8,
        struct CInputDllRegKey *a9)
{
  unsigned int v12; // edi
  struct InputContainer *ImeInList; // rbx
  struct InputContainer *NextEmptyEntry; // rax
  unsigned int v15; // edx
  struct CInputList *v16; // rdi
  unsigned __int16 v17; // bx
  unsigned int v18; // [rsp+20h] [rbp-E0h]
  struct CInputList *v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  void **v20; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v21; // [rsp+68h] [rbp-98h]
  struct CInputDllRegKey *v22; // [rsp+70h] [rbp-90h]
  struct CInputDllRegKey *v23; // [rsp+78h] [rbp-88h]
  struct CInputList *v24; // [rsp+80h] [rbp-80h]
  _QWORD v25[3]; // [rsp+88h] [rbp-78h] BYREF
  WCHAR SubKey; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t String[8]; // [rsp+A8h] [rbp-58h] BYREF
  wchar_t Buffer[12]; // [rsp+B8h] [rbp-48h] BYREF
  char v29[32]; // [rsp+D0h] [rbp-30h] BYREF
  wchar_t String1[88]; // [rsp+F0h] [rbp-10h] BYREF
  wchar_t String2[88]; // [rsp+1A0h] [rbp+A0h] BYREF
  wchar_t v32[264]; // [rsp+250h] [rbp+150h] BYREF

  v24 = a5;
  v12 = a1;
  v19[0] = a4;
  v23 = a7;
  v22 = a8;
  ImeInList = InstallLayoutOrTipPrivateHelpers::FindImeInList(a4, a1, a2, a3);
  StringCchPrintfW(Buffer, 9LL, L"%08x", v12);
  if ( !(*(unsigned int (__fastcall **)(struct CInputDllRegKey *, char *, wchar_t *, __int64))(*(_QWORD *)a9 + 8LL))(
          a9,
          v29,
          Buffer,
          9LL) )
  {
    v18 = v12;
    StringCchPrintfW(v32, 260LL, L"%s\\LanguageProfile\\0x%08x\\%s", a2, v18, a3);
    v21 = 0LL;
    v20 = &CInputDllEnumRegBase::`vftable';
    if ( !(unsigned int)CInputDllRegKey::Open((CInputDllRegKey *)&v20, *((HKEY *)v23 + 1), (LPCWSTR)v32, 0x20019u) )
    {
      if ( ImeInList )
      {
        *((_BYTE *)ImeInList + 16) = 1;
        goto LABEL_9;
      }
      NextEmptyEntry = CInputList::GetNextEmptyEntry(a4);
      ImeInList = NextEmptyEntry;
      if ( NextEmptyEntry )
      {
        *(_WORD *)NextEmptyEntry = v12;
        if ( StringCchCopyW((unsigned __int16 *)NextEmptyEntry + 10, 0x27uLL, (size_t *)a2) >= 0
          && StringCchCopyW((unsigned __int16 *)ImeInList + 49, 0x27uLL, (size_t *)a3) >= 0 )
        {
          *((_DWORD *)ImeInList + 3) = 2;
          *((_BYTE *)ImeInList + 16) = 1;
          *((_BYTE *)ImeInList + 19) = InstallLayoutOrTipPrivateHelpers::IsTfCatTip((unsigned __int16 *)ImeInList + 10);
LABEL_9:
          *((_BYTE *)ImeInList + 17) = 1;
          if ( (unsigned __int16)(v12 - 1041) <= 1u || (_WORD)v12 == 1028 || (v15 = 1033, (_WORD)v12 == 2052) )
            v15 = v12;
          InstallLayoutOrTipPrivateHelpers::EnableKeyboard(v12, v15, 1, v24, a6, v22, a9);
          if ( a6
            && *((_BYTE *)ImeInList + 19)
            && (int)((__int64 (__fastcall *)(_QWORD, wchar_t *, __int64))pfnBcp47BufferFromLcid)(v12, String1, 85LL) >= 0
            && (int)((__int64 (__fastcall *)(__int64, wchar_t *))pfnAppendUserLanguages)(59LL, String1) >= 0 )
          {
            StringCchPrintfW(String2, 87LL, L"%04X:%s%s", v12, a2, a3);
            ((void (__fastcall *)(wchar_t *, __int64, wchar_t *))pfnAppendUserLanguageInputMethods)(
              String1,
              59LL,
              String2);
          }
          CInputDllEnumRegBase::CInputDllEnumRegBase(
            (CInputDllEnumRegBase *)v25,
            v21,
            (const WCHAR *)L"DependentProfileForEnabling");
          v25[0] = &CInputDllEnumRegBase::`vftable';
          if ( !CInputDllEnumRegKey::Next((CInputDllEnumRegKey *)v25, (unsigned __int16 *)&SubKey, 3u) )
          {
            v16 = v19[0];
            do
            {
              v19[0] = (struct CInputList *)&CInputDllEnumRegBase::`vftable';
              v19[1] = 0LL;
              if ( !(unsigned int)CInputDllRegKey::Open((CInputDllRegKey *)v19, (HKEY)v25[1], &SubKey, 0x20019u) )
              {
                v17 = 0;
                if ( !CMyRegKey::QueryValueCch((CMyRegKey *)v19, (BYTE *)String, (const WCHAR *)L"LangId", 8) )
                  v17 = o_wcstoul_0(String, 0LL, 16);
                if ( !CMyRegKey::QueryValueCch((CMyRegKey *)v19, (BYTE *)String1, (const WCHAR *)L"CLSID", 64)
                  && !CMyRegKey::QueryValueCch((CMyRegKey *)v19, (BYTE *)String2, (const WCHAR *)L"Profile", 64)
                  && (wcsicmp(String1, a2) || wcsicmp(String2, a3)) )
                {
                  InstallLayoutOrTipPrivateHelpers::EnableIme(v17, String1, String2, v16, v24, a6, v23, v22, a9);
                }
              }
              v19[0] = (struct CInputList *)&CInputDllEnumRegBase::`vftable';
              CInputDllRegKey::Close((CInputDllRegKey *)v19);
            }
            while ( !CInputDllEnumRegKey::Next((CInputDllEnumRegKey *)v25, (unsigned __int16 *)&SubKey, 3u) );
          }
          v25[0] = &CInputDllEnumRegBase::`vftable';
          CInputDllRegKey::Close((CInputDllRegKey *)v25);
          v20 = &CInputDllEnumRegBase::`vftable';
          goto LABEL_31;
        }
      }
    }
    v20 = &CInputDllEnumRegBase::`vftable';
LABEL_31:
    CInputDllRegKey::Close((CInputDllRegKey *)&v20);
  }
}
