/*
 * XREFs of ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x18043BCCC
 * Callers:
 *     ?GetConfigHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1804372C0 (-GetConfigHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z @ 0x180438120 (-GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetPromptHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1804382A0 (-GetPromptHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?IndexFromType@CAutoplayContentHandler@@SAHK@Z @ 0x1801C102E (-IndexFromType@CAutoplayContentHandler@@SAHK@Z.c)
 *     ?Initialize@CAutoplayHandlerList@@QEAAJXZ @ 0x1804388F8 (-Initialize@CAutoplayHandlerList@@QEAAJXZ.c)
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ @ 0x18043A600 (-Release@CAutoplayHandlerList@@UEAAKXZ.c)
 *     ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@@@Z @ 0x18043AF74 (-_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@.c)
 *     ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z @ 0x18043B058 (-_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x18043B300 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x18043B454 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 */

__int64 __fastcall CAutoplayContentHandler::_GetAutoplayHandlerList(
        CAutoplayContentHandler *this,
        int a2,
        struct _FILETIME *a3,
        struct IAutoplayHandlerList **a4)
{
  HRESULT v7; // edi
  _DWORD *v8; // rbx
  int v9; // eax
  unsigned int *v10; // r15
  unsigned int v11; // edi
  int v12; // eax
  unsigned int v13; // r11d
  const unsigned __int16 *v14; // r14
  int *v15; // rax
  int v16; // ecx
  unsigned int v17; // eax
  int v18; // eax
  int v19; // eax
  int v22; // [rsp+50h] [rbp-29h] BYREF
  __int128 v23; // [rsp+58h] [rbp-21h]
  __int128 v24; // [rsp+68h] [rbp-11h]
  __int128 v25; // [rsp+78h] [rbp-1h]
  __int64 v26; // [rsp+88h] [rbp+Fh]

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = operator new(0x20uLL);
  if ( v8 )
  {
    v8[2] = 1;
    *(_QWORD *)v8 = &CAutoplayHandlerList::`vftable';
    *((_QWORD *)v8 + 2) = 0LL;
    v9 = CAutoplayHandlerList::Initialize((CAutoplayHandlerList *)v8);
    v7 = v9;
    if ( v9 < 0 )
      goto LABEL_29;
    v10 = (unsigned int *)((char *)this + 16);
    v11 = 1;
    if ( v9 >= 0LL )
    {
      while ( 1 )
      {
        v10 = (unsigned int *)((char *)this + 16);
        if ( v11 > 0x40000 )
          break;
        if ( (*((_DWORD *)this + 4) & v11) != 0 )
        {
          if ( v11 == 1 )
          {
            if ( (unsigned int)SHWindowsPolicy(&POLID_NoAutorun) != 1 )
            {
              CAutoplayContentHandler::_AddAutorunHandlerToList(this, (struct CAutoplayHandlerList *)v8, a3);
              goto LABEL_13;
            }
          }
          else if ( v11 == 256 )
          {
            goto LABEL_13;
          }
          v12 = CAutoplayContentHandler::IndexFromType(v11);
          _AddEventHandlerToList(
            (struct CAutoplayHandlerList *)v8,
            (char *)(&off_18070B270)[5 * v12],
            (const unsigned __int16 *)this + 10,
            v13,
            a2,
            a3);
          CAutoplayContentHandler::_AddLegacyHandlerToList(this, (struct CAutoplayHandlerList *)v8, v11, a3);
          if ( v11 == 0x20000 )
            _AddEventHandlerToList(
              (struct CAutoplayHandlerList *)v8,
              (char *)L"PlayVideoFilesOnArrival",
              (const unsigned __int16 *)this + 10,
              *((_DWORD *)this + 4),
              a2,
              a3);
        }
LABEL_13:
        v11 *= 2;
      }
    }
    if ( (*v10 & 0xC030) != 0 || a2 )
    {
      v14 = (const unsigned __int16 *)((char *)this + 20);
      _AddHandlerToList((struct CAutoplayHandlerList *)v8, L"MSTakeNoAction", v14, *v10, a2, a3, 0LL);
      if ( a2 )
      {
        if ( *v10 != 16 && *v10 != 32 && *v10 != 0x4000 )
          _AddEventHandlerToList(
            (struct CAutoplayHandlerList *)v8,
            (char *)L"UnknownContentOnArrival",
            v14,
            *v10,
            a2,
            a3);
        _AddHandlerToList((struct CAutoplayHandlerList *)v8, L"MSPromptEachTime", v14, *v10, a2, a3, 0LL);
      }
    }
    v7 = QISearch(v8, &stru_1806E15B8, &GUID_f68dde6d_ae8c_4047_bfae_65bb5173d4d9, (void **)a4);
    if ( v7 < 0 || a2 )
      goto LABEL_29;
    v15 = (int *)*((_QWORD *)v8 + 2);
    if ( v15 )
    {
      v16 = *v15;
      if ( *v15 < 0 )
      {
LABEL_29:
        CAutoplayHandlerList::Release((CAutoplayHandlerList *)v8);
        return (unsigned int)v7;
      }
    }
    else
    {
      v16 = 0;
    }
    v22 = 1;
    v26 = 0LL;
    v17 = *v10;
    v24 = 0LL;
    LODWORD(v24) = v16;
    v23 = 0LL;
    LODWORD(v23) = v17;
    v18 = v8[6];
    v25 = 0LL;
    DWORD2(v23) = 1;
    LODWORD(v25) = v18;
    v19 = v8[7];
    DWORD2(v24) = 1;
    DWORD2(v25) = 1;
    LODWORD(v26) = v19;
    WinSqmAddToStream(0LL, 5130LL, 4LL, &v22);
    goto LABEL_29;
  }
  return (unsigned int)v7;
}
