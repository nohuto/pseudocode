/*
 * XREFs of ?Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z @ 0x1804D07E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     CreateAndInitAssocList @ 0x1802722B4 (CreateAndInitAssocList.c)
 *     AssocCreateListForFile @ 0x1802FC018 (AssocCreateListForFile.c)
 *     ?Append@CAssocArray@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1804D0270 (-Append@CAssocArray@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?_Reset@CAssocArray@@AEAAXXZ @ 0x1804D11C8 (-_Reset@CAssocArray@@AEAAXXZ.c)
 */

__int64 __fastcall CAssocArray::Init(CAssocArray *this, unsigned int a2, const unsigned __int16 *a3, HKEY a4)
{
  const WCHAR *ExtensionW; // rdi
  void **v8; // r9
  unsigned int v9; // r8d
  unsigned int v10; // edx
  GUID *v11; // rdx
  bool v13; // zf
  struct ASSOCIATIONELEMENT v14; // [rsp+30h] [rbp-41h] BYREF
  int v15; // [rsp+48h] [rbp-29h]
  __int128 v16; // [rsp+50h] [rbp-21h]
  int v17; // [rsp+60h] [rbp-11h]
  __int64 v18; // [rsp+68h] [rbp-9h]
  const wchar_t *v19; // [rsp+70h] [rbp-1h]

  ExtensionW = a3;
  if ( !a3 && !a4 )
    return 2147942487LL;
  CAssocArray::_Reset((CAssocArray *)((char *)this - 8));
  *((_BYTE *)this + 32) = (a2 & 2) != 0;
  if ( a4 )
  {
    v14.hkClass = a4;
    if ( (a2 & 2) != 0 )
      v14.ac = ASSOCCLASS_APP_KEY;
    else
      v14.ac = (2 * (a2 & 1)) | 1;
    goto LABEL_9;
  }
  if ( (a2 & 2) != 0 )
  {
    v14.pszClass = ExtensionW;
    v14.hkClass = 0LL;
    v14.ac = ASSOCCLASS_APP_STR;
LABEL_9:
    v8 = (void **)((char *)this + 24);
    v9 = a2;
    v10 = 1;
    return CreateAndInitAssocList(&v14, v10, v9, v8);
  }
  if ( StrChrW(ExtensionW, 0x5Cu) && (a2 & 0x4000) == 0 )
    ExtensionW = PathFindExtensionW(ExtensionW);
  if ( !*ExtensionW )
    return 2147942487LL;
  if ( (a2 & 0x800) == 0 )
  {
    if ( (a2 & 0x1000) != 0 )
    {
      if ( (a2 & 0x4400) == 0 )
      {
        v14.ac = ASSOCCLASS_STAR|ASSOCCLASS_PROGID_STR;
        v19 = L"AllProtocols";
        v8 = (void **)((char *)this + 24);
        v14.hkClass = 0LL;
        v14.pszClass = ExtensionW;
        v9 = a2;
        v15 = 7;
        v10 = 3;
        *(_QWORD *)&v16 = 0LL;
        *((_QWORD *)&v16 + 1) = ExtensionW;
        v17 = 10;
        v18 = 0LL;
        return CreateAndInitAssocList(&v14, v10, v9, v8);
      }
    }
    else
    {
      if ( (a2 & 0x4000) == 0 )
      {
        v8 = (void **)((char *)this + 24);
        v9 = a2;
        if ( *ExtensionW == 46 )
          return AssocCreateListForFile(ExtensionW, (a2 >> 9) & 2, a2, (__int64)v8, (_QWORD *)this + 3);
        v14.hkClass = 0LL;
        v15 = 8;
        v14.pszClass = ExtensionW;
        v13 = *ExtensionW == 123;
        v14.ac = ASSOCCLASS_CLSID_STR;
        v16 = 0LL;
        if ( !v13 )
          v14.ac = ASSOCCLASS_PROGID_STR;
        v10 = ((a2 & 8) != 0) + 1;
        return CreateAndInitAssocList(&v14, v10, v9, v8);
      }
      if ( (a2 & 0x400) == 0 )
      {
        v14.ac = ASSOCCLASS_STAR|ASSOCCLASS_PROGID_STR;
        *((_QWORD *)&v16 + 1) = L"AllProtocols";
        v8 = (void **)((char *)this + 24);
        v14.hkClass = 0LL;
        v14.pszClass = ExtensionW;
        v9 = a2;
        v15 = 10;
        v10 = 2;
        *(_QWORD *)&v16 = 0LL;
        return CreateAndInitAssocList(&v14, v10, v9, v8);
      }
    }
    return 2147942487LL;
  }
  if ( (a2 & 0x5408) != 0 )
    return 2147942487LL;
  if ( (a2 & 0x2000) != 0 )
    v11 = &CLSID_AssocFixedProgIdForFileElement;
  else
    v11 = &CLSID_AssocFixedProgidElement;
  return CAssocArray::Append((CAssocArray *)((char *)this - 8), v11, ExtensionW);
}
