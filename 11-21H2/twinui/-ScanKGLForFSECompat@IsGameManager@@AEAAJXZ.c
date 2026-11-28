/*
 * XREFs of ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x1800E3238
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x18008A758 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AABA0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DelayGameConfigStoreUpdate@IsGameManager@@AEAAXPEA_N@Z @ 0x18018053C (-DelayGameConfigStoreUpdate@IsGameManager@@AEAAXPEA_N@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x18018276C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 *     ?CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z @ 0x180184B68 (-CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IsGameManager::ScanKGLForFSECompat(IsGameManager *this)
{
  int v2; // ebx
  unsigned int v3; // r14d
  __int64 v4; // rdx
  unsigned int v6; // r12d
  unsigned int v7; // r15d
  struct KnownGameList::IEnumerateEntries **v8; // rsi
  struct KnownGameList::IEnumerateEntries **v9; // rdi
  int EnumerateEntriesInstance; // eax
  int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // r9d
  __int64 v14; // rbx
  unsigned int (__fastcall *v15)(__int64, struct KnownGameList::IGameEntry **); // rsi
  unsigned int v16; // esi
  __int64 v17; // rdx
  __int64 v18; // r9
  bool v19[4]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v20; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned __int8 *v21; // [rsp+50h] [rbp-B8h] BYREF
  struct KnownGameList::IGameEntry *v22; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A8h] BYREF
  __int16 v24; // [rsp+68h] [rbp-A0h] BYREF
  int v25; // [rsp+6Ch] [rbp-9Ch] BYREF
  _QWORD v26[3]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v27[8]; // [rsp+88h] [rbp-80h] BYREF
  int v28; // [rsp+90h] [rbp-78h]
  _BYTE v29[16]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v30; // [rsp+B0h] [rbp-58h]
  unsigned int v31; // [rsp+B4h] [rbp-54h]
  struct KnownGameList::IEnumerateEntries *v32[128]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F0h] [rbp+3E8h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 3) + 80LL))(*((_QWORD *)this + 3), &v25);
  v3 = 0;
  if ( v2 < 0 )
  {
    v4 = 713LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 3) + 72LL))(*((_QWORD *)this + 3), v29);
  if ( v2 < 0 )
  {
    v4 = 715LL;
    goto LABEL_3;
  }
  v6 = v30 / v31;
  v7 = 0;
  if ( !(v30 / v31) )
    return 0LL;
  while ( 2 )
  {
    v23 = 0LL;
    v22 = 0LL;
    v8 = v32;
    LODWORD(v21) = 1024;
    v9 = 0LL;
    v26[0] = 0LL;
    EnumerateEntriesInstance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct KnownGameList::IEnumerateEntries **, unsigned __int8 **))(**((_QWORD **)this + 3) + 96LL))(
                                 *((_QWORD *)this + 3),
                                 v7,
                                 v32,
                                 &v21);
    v11 = EnumerateEntriesInstance;
    if ( !EnumerateEntriesInstance )
      goto LABEL_11;
    if ( EnumerateEntriesInstance != -2147024774 )
    {
      if ( EnumerateEntriesInstance >= 0 )
        goto LABEL_37;
      v17 = 732LL;
      goto LABEL_35;
    }
    v8 = (struct KnownGameList::IEnumerateEntries **)operator new[](
                                                       (unsigned int)v21,
                                                       (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
    {
      operator delete[](0LL);
      v9 = v8;
      v26[0] = v8;
      EnumerateEntriesInstance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct KnownGameList::IEnumerateEntries **, unsigned __int8 **))(**((_QWORD **)this + 3) + 96LL))(
                                   *((_QWORD *)this + 3),
                                   v7,
                                   v8,
                                   &v21);
      v11 = EnumerateEntriesInstance;
      if ( EnumerateEntriesInstance < 0 )
      {
        v17 = 740LL;
LABEL_35:
        v18 = (unsigned int)EnumerateEntriesInstance;
        goto LABEL_36;
      }
LABEL_11:
      v12 = (unsigned int)v21;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      EnumerateEntriesInstance = KnownGameList::CreateEnumerateEntriesInstance(
                                   (KnownGameList *)&v23,
                                   v8,
                                   (unsigned __int8 *)v12,
                                   v13);
      v11 = EnumerateEntriesInstance;
      if ( EnumerateEntriesInstance >= 0 )
      {
LABEL_12:
        while ( 1 )
        {
          v14 = v23;
          v15 = *(unsigned int (__fastcall **)(__int64, struct KnownGameList::IGameEntry **))(*(_QWORD *)v23 + 24LL);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v22);
          if ( v15(v14, &v22) )
            break;
          EnumerateEntriesInstance = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, unsigned __int16 *))(*(_QWORD *)v22 + 48LL))(
                                       v22,
                                       &v20);
          v11 = EnumerateEntriesInstance;
          if ( EnumerateEntriesInstance < 0 )
          {
            v17 = 749LL;
            goto LABEL_35;
          }
          v16 = 0;
          if ( v20 )
          {
            while ( 1 )
            {
              EnumerateEntriesInstance = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD, __int16 *, _BYTE *))(*(_QWORD *)v22 + 64LL))(
                                           v22,
                                           v16,
                                           &v24,
                                           v27);
              v11 = EnumerateEntriesInstance;
              if ( EnumerateEntriesInstance < 0 )
              {
                v17 = 756LL;
                goto LABEL_35;
              }
              if ( v24 == 256 && v28 == 1 || v24 == 259 && v28 == 1 || v24 == 260 && v28 == 1 )
                break;
              if ( ++v16 >= v20 )
                goto LABEL_12;
            }
            v19[0] = 0;
            IsGameManager::DelayGameConfigStoreUpdate(this, v19);
            if ( v19[0] )
              goto LABEL_38;
            *(_OWORD *)&v26[1] = xmmword_1804A14B0;
            IsGameManager::UpdateGameConfigStoreFromKGL(this, v22, (struct _GUID *)&v26[1], 0, 1, 0LL, 0LL);
          }
        }
        operator delete[](v9);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v22);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        if ( ++v7 < v6 )
          continue;
        return 0LL;
      }
      v17 = 743LL;
      goto LABEL_35;
    }
    break;
  }
  v11 = -2147024882;
  v18 = 2147942414LL;
  v17 = 737LL;
LABEL_36:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)v18);
LABEL_37:
  v3 = v11;
LABEL_38:
  operator delete[](v9);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return v3;
}
