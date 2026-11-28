/*
 * XREFs of ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x1801832BC
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x18008A758 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AABA0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@_K@Z @ 0x180180188 (--$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$.c)
 *     ?CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z @ 0x180180388 (-CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z.c)
 *     ?DelayGameConfigStoreUpdate@IsGameManager@@AEAAXPEA_N@Z @ 0x18018053C (-DelayGameConfigStoreUpdate@IsGameManager@@AEAAXPEA_N@Z.c)
 *     ?GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11111PEAGPEAK@Z @ 0x1801807E4 (-GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11111PEAGPEAK@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SAXJ@Z @ 0x180181F40 (-IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z @ 0x180182040 (-IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SAXJ@Z @ 0x180182140 (-IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x18018276C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IsGameManager::UpdateGameConfigStoreFromKGL(IsGameManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 result; // rax
  _OWORD *v5; // rdi
  unsigned int v6; // esi
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  unsigned int *v11; // rbx
  unsigned int *v12; // rsi
  __int64 *v13; // rcx
  __int64 v14; // rax
  int v15; // r12d
  unsigned int *v16; // r13
  unsigned int v17; // esi
  unsigned int *v18; // rax
  __int64 *v19; // rcx
  __int64 v20; // rax
  bool v21; // zf
  IsGameManager *v22; // rcx
  __int64 *v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  int v26; // esi
  int GameEntryAttribs; // eax
  wil::details::in1diag3 *v28; // rcx
  __int64 v29; // rdx
  bool v30; // al
  int v31; // eax
  __int64 *v32; // rcx
  __int64 v33; // rax
  __int64 *v34; // rcx
  __int64 v35; // rax
  unsigned int v36; // edx
  bool v37; // al
  int updated; // eax
  int v39; // esi
  bool v40; // [rsp+50h] [rbp-B0h] BYREF
  bool v41; // [rsp+51h] [rbp-AFh] BYREF
  bool v42; // [rsp+52h] [rbp-AEh] BYREF
  bool v43; // [rsp+53h] [rbp-ADh] BYREF
  bool v44; // [rsp+54h] [rbp-ACh] BYREF
  bool v45; // [rsp+55h] [rbp-ABh] BYREF
  bool v46; // [rsp+56h] [rbp-AAh] BYREF
  unsigned int v47; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int Size; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int Size_4; // [rsp+60h] [rbp-A0h] BYREF
  int v50; // [rsp+64h] [rbp-9Ch]
  __int64 v51; // [rsp+68h] [rbp-98h]
  struct KnownGameList::IGameEntry *v52[2]; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID v53; // [rsp+80h] [rbp-80h] BYREF
  _OWORD *v54; // [rsp+90h] [rbp-70h] BYREF
  unsigned int *v55; // [rsp+98h] [rbp-68h]
  unsigned __int16 v56[264]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v57[1024]; // [rsp+2B0h] [rbp+1B0h] BYREF
  IsGameManager *retaddr; // [rsp+6E8h] [rbp+5E8h]

  v47 = 0;
  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 2) + 48LL))(
         *((_QWORD *)this + 2),
         0LL,
         &v47);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6F4,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  result = v47;
  if ( v47 )
  {
    wil::make_unique_nothrow<_GUID [0]>(&v54, v47);
    v5 = v54;
    if ( !v54 )
    {
      v6 = -2147024882;
      v7 = 2147942414LL;
      v8 = 1790LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)v7);
      goto LABEL_54;
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, _OWORD *, unsigned int *))(**((_QWORD **)this + 2) + 48LL))(
           *((_QWORD *)this + 2),
           v54,
           &v47);
    v6 = v9;
    if ( v9 < 0 )
    {
      v7 = (unsigned int)v9;
      v8 = 1792LL;
      goto LABEL_8;
    }
    v10 = 0LL;
    v50 = 0;
    if ( !v47 )
    {
LABEL_53:
      v6 = 0;
      goto LABEL_54;
    }
    while ( 1 )
    {
      v52[0] = 0LL;
      Size = 1024;
      v11 = 0LL;
      v55 = 0LL;
      v12 = (unsigned int *)v57;
      v13 = (__int64 *)*((_QWORD *)this + 2);
      v14 = *v13;
      v51 = 16 * v10;
      v53 = (struct _GUID)v5[v10];
      v15 = (*(__int64 (__fastcall **)(__int64 *, struct _GUID *, _BYTE *, unsigned int *))(v14 + 24))(
              v13,
              &v53,
              v57,
              &Size);
      v16 = 0LL;
      if ( v15 == -2147024662 )
      {
        v17 = Size;
        v18 = (unsigned int *)operator new[](Size, (const struct std::nothrow_t *)&std::nothrow);
        v11 = v18;
        if ( v18 )
          memset_0(v18, 0, v17);
        else
          v11 = 0LL;
        v16 = v11;
        v55 = v11;
        if ( !v11 )
        {
          v6 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x712,
            (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)0x8007000ELL);
          goto LABEL_60;
        }
        v19 = (__int64 *)*((_QWORD *)this + 2);
        v20 = *v19;
        v53 = (struct _GUID)v5[(unsigned __int64)v51 / 0x10];
        v15 = (*(__int64 (__fastcall **)(__int64 *, struct _GUID *, unsigned int *, unsigned int *))(v20 + 24))(
                v19,
                &v53,
                v11,
                &Size);
        v12 = v11;
      }
      if ( v15 >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, unsigned int *, struct KnownGameList::IGameEntry **))(**((_QWORD **)this + 3)
                                                                                                + 64LL))(
               *((_QWORD *)this + 3),
               v12,
               v52) >= 0 )
        {
          Size_4 = 260;
          GameEntryAttribs = IsGameManager::GetGameEntryAttribs(
                               v22,
                               v52[0],
                               &v43,
                               &v42,
                               &v41,
                               &v44,
                               &v45,
                               &v46,
                               v56,
                               &Size_4);
          v28 = retaddr;
          if ( GameEntryAttribs < 0 )
          {
            v29 = 1859LL;
            goto LABEL_37;
          }
          v30 = 1;
          v40 = 1;
          if ( !Size_4 )
            goto LABEL_34;
          v31 = IsGameManager::CompareOSVersion(retaddr, v56, Size_4, &v40);
          if ( v31 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x74C,
              (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
              (const char *)(unsigned int)v31);
          v30 = v40;
          if ( v40 || *v12 < 3 )
          {
LABEL_34:
            if ( v41 || (v12[8] & 0x20) == 0 )
            {
              if ( v30 )
              {
                if ( *v12 < *((_DWORD *)this + 11)
                  || (v36 = v12[8], v42 != ((v36 >> 3) & 1))
                  || v41 != ((v36 >> 1) & 1)
                  || v43 != ((v36 >> 2) & 1)
                  || v44 != ((v36 >> 9) & 1)
                  || v45 != ((v36 >> 7) & 1)
                  || v46 != ((v36 >> 10) & 1) )
                {
                  v40 = 0;
                  IsGameManager::DelayGameConfigStoreUpdate(this, &v40);
                  if ( v40 )
                  {
                    v6 = 0;
LABEL_60:
                    if ( v11 )
                      operator delete[](v11);
                    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v52);
LABEL_54:
                    if ( v5 )
                      operator delete[](v5);
                    return v6;
                  }
                  v37 = (v12[8] & 0x20) != 0;
                  v53 = (struct _GUID)v5[(unsigned __int64)v51 / 0x10];
                  updated = IsGameManager::UpdateGameConfigStoreFromKGL(
                              this,
                              v52[0],
                              (__m128i *)&v53,
                              *v12,
                              v37,
                              0LL,
                              0LL);
                  v39 = updated;
                  if ( updated < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x779,
                      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                      (const char *)(unsigned int)updated);
                    GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError(v39);
                  }
                }
              }
            }
            else
            {
              v34 = (__int64 *)*((_QWORD *)this + 2);
              v35 = *v34;
              v53 = (struct _GUID)v5[(unsigned __int64)v51 / 0x10];
              GameEntryAttribs = (*(__int64 (__fastcall **)(__int64 *, struct _GUID *))(v35 + 8))(v34, &v53);
              v28 = retaddr;
              if ( GameEntryAttribs < 0 )
              {
                v29 = 1888LL;
LABEL_37:
                wil::details::in1diag3::_Log_Hr(
                  v28,
                  (void *)v29,
                  (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                  (const char *)(unsigned int)GameEntryAttribs);
              }
            }
          }
          else
          {
            v32 = (__int64 *)*((_QWORD *)this + 2);
            v33 = *v32;
            v53 = (struct _GUID)v5[(unsigned __int64)v51 / 0x10];
            GameEntryAttribs = (*(__int64 (__fastcall **)(__int64 *, struct _GUID *))(v33 + 8))(v32, &v53);
            v28 = retaddr;
            if ( GameEntryAttribs < 0 )
            {
              v29 = 1879LL;
              goto LABEL_37;
            }
          }
          v21 = v11 == 0LL;
          goto LABEL_50;
        }
        if ( *v12 >= 3 )
        {
          v23 = (__int64 *)*((_QWORD *)this + 2);
          v24 = *v23;
          v53 = (struct _GUID)v5[(unsigned __int64)v51 / 0x10];
          v25 = (*(__int64 (__fastcall **)(__int64 *, struct _GUID *))(v24 + 8))(v23, &v53);
          v26 = v25;
          if ( v25 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x72E,
              (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
              (const char *)(unsigned int)v25);
            GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError(v26);
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x717,
          (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v15);
        GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_GetError(v15);
      }
      v21 = v16 == 0LL;
LABEL_50:
      if ( !v21 )
        operator delete[](v11);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v52);
      v10 = (unsigned int)(v50 + 1);
      v50 = v10;
      if ( (unsigned int)v10 >= v47 )
        goto LABEL_53;
    }
  }
  return result;
}
