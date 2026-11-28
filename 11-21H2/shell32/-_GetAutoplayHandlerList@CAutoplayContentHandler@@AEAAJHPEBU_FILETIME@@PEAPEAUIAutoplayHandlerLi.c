/*
 * XREFs of ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x1803BAED0
 * Callers:
 *     ?GetConfigHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803B6660 (-GetConfigHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803B7470 (-GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetPromptHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803B75F0 (-GetPromptHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?IndexFromType@CAutoplayContentHandler@@SAHK@Z @ 0x1803B7798 (-IndexFromType@CAutoplayContentHandler@@SAHK@Z.c)
 *     ?Initialize@CAutoplayHandlerList@@QEAAJXZ @ 0x1803B7BB8 (-Initialize@CAutoplayHandlerList@@QEAAJXZ.c)
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ @ 0x1803B97D0 (-Release@CAutoplayHandlerList@@UEAAKXZ.c)
 *     ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@@@Z @ 0x1803BA154 (-_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@.c)
 *     ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z @ 0x1803BA238 (-_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x1803BA4E0 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x1803BA634 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 */

__int64 __fastcall CAutoplayContentHandler::_GetAutoplayHandlerList(
        CAutoplayContentHandler *this,
        int a2,
        struct _FILETIME *a3,
        struct IAutoplayHandlerList **a4)
{
  HRESULT v7; // r14d
  _DWORD *v8; // rbx
  unsigned int v9; // esi
  int v10; // eax
  unsigned int v11; // r11d
  unsigned int v12; // r9d
  unsigned int v13; // r9d
  unsigned int v14; // eax
  int *v15; // rax
  int v16; // ecx
  int v17; // eax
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
  if ( !v8 )
    return (unsigned int)v7;
  v9 = 1;
  *(_QWORD *)v8 = &CAutoplayHandlerList::`vftable';
  v8[2] = 1;
  *((_QWORD *)v8 + 2) = 0LL;
  v7 = CAutoplayHandlerList::Initialize((CAutoplayHandlerList *)v8);
  if ( v7 < 0 )
    goto LABEL_29;
  while ( v7 >= 0 && v9 <= 0x40000 )
  {
    if ( (*((_DWORD *)this + 4) & v9) == 0 )
      goto LABEL_13;
    if ( v9 == 1 )
    {
      if ( (unsigned int)SHWindowsPolicy(&POLID_NoAutorun) != 1 )
      {
        CAutoplayContentHandler::_AddAutorunHandlerToList(this, (struct CAutoplayHandlerList *)v8, a3);
        goto LABEL_13;
      }
    }
    else if ( v9 == 256 )
    {
      goto LABEL_13;
    }
    v10 = CAutoplayContentHandler::IndexFromType(v9);
    _AddEventHandlerToList(
      (struct CAutoplayHandlerList *)v8,
      (char *)(&off_180657890)[5 * v10],
      (const unsigned __int16 *)this + 10,
      v11,
      a2,
      a3);
    CAutoplayContentHandler::_AddLegacyHandlerToList(this, (struct CAutoplayHandlerList *)v8, v9, a3);
    if ( v9 == 0x20000 )
      _AddEventHandlerToList(
        (struct CAutoplayHandlerList *)v8,
        (char *)L"PlayVideoFilesOnArrival",
        (const unsigned __int16 *)this + 10,
        *((_DWORD *)this + 4),
        a2,
        a3);
LABEL_13:
    v9 *= 2;
  }
  v12 = *((_DWORD *)this + 4);
  if ( (v12 & 0xC030) != 0 || a2 )
  {
    _AddHandlerToList(
      (struct CAutoplayHandlerList *)v8,
      L"MSTakeNoAction",
      (const unsigned __int16 *)this + 10,
      v12,
      a2,
      a3,
      0LL);
    if ( a2 )
    {
      v13 = *((_DWORD *)this + 4);
      v14 = v13;
      if ( v13 != 16 && v13 != 32 && v13 != 0x4000 )
      {
        _AddEventHandlerToList(
          (struct CAutoplayHandlerList *)v8,
          (char *)L"UnknownContentOnArrival",
          (const unsigned __int16 *)this + 10,
          v13,
          a2,
          a3);
        v14 = *((_DWORD *)this + 4);
      }
      _AddHandlerToList(
        (struct CAutoplayHandlerList *)v8,
        L"MSPromptEachTime",
        (const unsigned __int16 *)this + 10,
        v14,
        a2,
        a3,
        0LL);
    }
  }
  v7 = QISearch(v8, &stru_18062F118, &GUID_f68dde6d_ae8c_4047_bfae_65bb5173d4d9, (void **)a4);
  if ( v7 >= 0 && !a2 )
  {
    v15 = (int *)*((_QWORD *)v8 + 2);
    if ( !v15 )
    {
      v16 = 0;
      goto LABEL_28;
    }
    v16 = *v15;
    if ( *v15 >= 0 )
    {
LABEL_28:
      v22 = 1;
      v26 = 0LL;
      v17 = *((_DWORD *)this + 4);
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
    }
  }
LABEL_29:
  CAutoplayHandlerList::Release((CAutoplayHandlerList *)v8);
  return (unsigned int)v7;
}
