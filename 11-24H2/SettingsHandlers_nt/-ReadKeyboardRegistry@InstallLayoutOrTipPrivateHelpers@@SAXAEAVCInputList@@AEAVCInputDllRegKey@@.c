/*
 * XREFs of ?ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@111@Z @ 0x18029DA08
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x18029C5D0 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     _o_wcstoul_0 @ 0x18005EB98 (_o_wcstoul_0.c)
 *     ?Close@CInputDllRegKey@@QEAAJXZ @ 0x180296924 (-Close@CInputDllRegKey@@QEAAJXZ.c)
 *     ?QueryValueCch@CMyRegKey@@UEAAJPEAGPEBGK@Z @ 0x180296DE0 (-QueryValueCch@CMyRegKey@@UEAAJPEAGPEBGK@Z.c)
 *     ?CLSIDToStringW@@YAHAEBU_GUID@@PEAG@Z @ 0x1802975AC (-CLSIDToStringW@@YAHAEBU_GUID@@PEAG@Z.c)
 *     ??0CInputDllEnumRegBase@@QEAA@PEAUHKEY__@@PEBG@Z @ 0x18029A6C8 (--0CInputDllEnumRegBase@@QEAA@PEAUHKEY__@@PEBG@Z.c)
 *     ?GetNextEmptyEntry@CInputList@@QEAAPEAUInputContainer@@XZ @ 0x18029C590 (-GetNextEmptyEntry@CInputList@@QEAAPEAUInputContainer@@XZ.c)
 *     ?IsKeyboardHiddenDummyLayout@InstallLayoutOrTipPrivateHelpers@@SA_NGKAEAVCInputDllRegKey@@@Z @ 0x18029CEE8 (-IsKeyboardHiddenDummyLayout@InstallLayoutOrTipPrivateHelpers@@SA_NGKAEAVCInputDllRegKey@@@Z.c)
 *     ?IsValidKeyboard@InstallLayoutOrTipPrivateHelpers@@SA_NKAEAVCInputDllRegKey@@@Z @ 0x18029D00C (-IsValidKeyboard@InstallLayoutOrTipPrivateHelpers@@SA_NKAEAVCInputDllRegKey@@@Z.c)
 *     ?Next@CInputDllEnumRegValue@@QEAAJPEAGK@Z @ 0x18029D13C (-Next@CInputDllEnumRegValue@@QEAAJPEAGK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall InstallLayoutOrTipPrivateHelpers::ReadKeyboardRegistry(
        struct CInputList *this,
        HKEY *a2,
        struct CInputDllRegKey *a3,
        struct CInputDllRegKey *a4,
        struct CInputDllRegKey *a5)
{
  DWORD v8; // r8d
  unsigned int v9; // esi
  struct InputContainer *NextEmptyEntry; // rax
  struct InputContainer *v11; // rbx
  unsigned int v12; // eax
  int v13; // edx
  unsigned __int16 v14; // cx
  bool IsKeyboardHiddenDummyLayout; // al
  unsigned int v16; // ecx
  struct InputContainer *v17; // rax
  struct InputContainer *v18; // rbx
  _QWORD v19[3]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t v20[12]; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t v21[16]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t String[256]; // [rsp+80h] [rbp-80h] BYREF

  CInputDllEnumRegBase::CInputDllEnumRegBase((CInputDllEnumRegBase *)v19, a2[1], &LocaleName);
  v19[0] = &CInputDllEnumRegBase::`vftable';
  while ( !CInputDllEnumRegValue::Next((CInputDllEnumRegValue *)v19, (WCHAR *)String, v8) )
  {
    if ( o_wcstoul_0(String, 0LL, 10) )
    {
      if ( !CMyRegKey::QueryValueCch((CMyRegKey *)v19, (BYTE *)v20, (const WCHAR *)String, 9) )
      {
        v9 = o_wcstoul_0(v20, 0LL, 16);
        if ( v9 )
        {
          NextEmptyEntry = CInputList::GetNextEmptyEntry(this);
          v11 = NextEmptyEntry;
          if ( NextEmptyEntry )
          {
            *((_DWORD *)NextEmptyEntry + 3) = 1;
            *((_DWORD *)NextEmptyEntry + 1) = v9;
            *(_WORD *)NextEmptyEntry = v9;
            if ( !(*(unsigned int (__fastcall **)(struct CInputDllRegKey *, wchar_t *, wchar_t *, __int64))(*(_QWORD *)a3 + 8LL))(
                    a3,
                    v21,
                    v20,
                    9LL) )
            {
              v12 = o_wcstoul_0(v21, 0LL, 16);
              *((_DWORD *)v11 + 2) = *((_DWORD *)v11 + 1);
              *((_DWORD *)v11 + 1) = v12;
            }
            v13 = *((_DWORD *)v11 + 1);
            v14 = *(_WORD *)v11;
            *((_DWORD *)v11 + 3) = 1;
            *((_BYTE *)v11 + 16) = 1;
            IsKeyboardHiddenDummyLayout = InstallLayoutOrTipPrivateHelpers::IsKeyboardHiddenDummyLayout(v14, v13, a4);
            v16 = *((_DWORD *)v11 + 1);
            *((_BYTE *)v11 + 18) = IsKeyboardHiddenDummyLayout;
            *((_BYTE *)v11 + 17) = InstallLayoutOrTipPrivateHelpers::IsValidKeyboard(v16, a5);
            CLSIDToStringW(&GUID_NULL, (unsigned __int16 *)v11 + 10);
            CLSIDToStringW(&GUID_NULL, (unsigned __int16 *)v11 + 49);
          }
        }
      }
    }
  }
  if ( !*((_DWORD *)this + 1) )
  {
    v17 = CInputList::GetNextEmptyEntry(this);
    v18 = v17;
    if ( v17 )
    {
      *((_DWORD *)v17 + 3) = 1;
      *((_WORD *)v17 + 8) = 257;
      *((_DWORD *)v17 + 1) = 1033;
      *(_WORD *)v17 = 1033;
      CLSIDToStringW(&GUID_NULL, (unsigned __int16 *)v17 + 10);
      CLSIDToStringW(&GUID_NULL, (unsigned __int16 *)v18 + 49);
    }
  }
  v19[0] = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((CInputDllRegKey *)v19);
}
