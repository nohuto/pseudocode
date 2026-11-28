/*
 * XREFs of ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGameEntry@KnownGameList@@@Z @ 0x1800E3720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AABA0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800BAFB0 (_alloca_probe.c)
 *     ?GetTOCIndexByIdentifier@CQueryKnownGameList@@AEAAJPEBGPEAK@Z @ 0x1800E3C04 (-GetTOCIndexByIdentifier@CQueryKnownGameList@@AEAAJPEBGPEAK@Z.c)
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z @ 0x180184934 (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJP.c)
 *     ?CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z @ 0x180184B68 (-CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z.c)
 *     ?StrCmpInsensitive@KnownGameList@@YAHPEBGK0K@Z @ 0x1801861B4 (-StrCmpInsensitive@KnownGameList@@YAHPEBGK0K@Z.c)
 *     ?StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z @ 0x180186284 (-StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CQueryKnownGameList::GetGameEntryFromGameConfig(
        CQueryKnownGameList *this,
        struct ExecutionModel::GameConfig *a2,
        struct KnownGameList::IGameEntry **a3)
{
  struct KnownGameList::IEnumerateEntries **v6; // rdi
  KnownGameList *v7; // rax
  __int64 v8; // r12
  int TOCIndexByIdentifier; // eax
  unsigned int v10; // ebx
  struct KnownGameList::IEnumerateEntries **v11; // rsi
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  unsigned __int64 v15; // r9
  unsigned int v16; // ebx
  unsigned int v17; // r9d
  int EnumerateEntriesInstance; // eax
  unsigned int v19; // r15d
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, KnownGameList **); // rsi
  int v22; // eax
  unsigned int v23; // esi
  int v24; // eax
  int v25; // eax
  const unsigned __int16 *v26; // r9
  unsigned int v27; // ecx
  __int64 v28; // rdx
  __int64 v29; // r8
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  __int64 v32; // r8
  int v33; // eax
  __int64 v34; // r9
  __int64 v35; // rdx
  struct KnownGameList::IGameEntry *v36; // rax
  _DWORD *v38; // [rsp+20h] [rbp-E0h]
  unsigned int v39; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v40[3]; // [rsp+34h] [rbp-CCh] BYREF
  KnownGameList *v41; // [rsp+40h] [rbp-C0h] BYREF
  KnownGameList *v42; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v44; // [rsp+58h] [rbp-A8h] BYREF
  int v45; // [rsp+5Ch] [rbp-A4h] BYREF
  KnownGameList *v46; // [rsp+60h] [rbp-A0h] BYREF
  struct KnownGameList::IEnumerateEntries **v47; // [rsp+68h] [rbp-98h]
  _BYTE v48[4096]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+10B8h] [rbp+FB8h]

  v6 = 0LL;
  *a3 = 0LL;
  v7 = (KnownGameList *)*((_QWORD *)a2 + 3);
  v42 = v7;
  v8 = -1LL;
  do
    ++v8;
  while ( *((_WORD *)v7 + v8) );
  TOCIndexByIdentifier = CQueryKnownGameList::GetTOCIndexByIdentifier(this, (const unsigned __int16 *)v7, &v39);
  v10 = TOCIndexByIdentifier;
  if ( TOCIndexByIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x185,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)TOCIndexByIdentifier);
    return v10;
  }
  v11 = (struct KnownGameList::IEnumerateEntries **)v48;
  v47 = 0LL;
  v40[0] = 4096;
  v12 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, _BYTE *, _DWORD *))(*(_QWORD *)this + 96LL))(
          this,
          v39,
          v48,
          v40);
  v10 = v12;
  if ( v12 )
  {
    if ( v12 != -2147024774 )
    {
      if ( v12 >= 0 )
        goto LABEL_60;
      v13 = 398LL;
      goto LABEL_13;
    }
    v11 = (struct KnownGameList::IEnumerateEntries **)operator new[](
                                                        v40[0],
                                                        (const struct std::nothrow_t *)&std::nothrow);
    if ( !v11 )
    {
      v10 = -2147024882;
      v13 = 403LL;
LABEL_13:
      v15 = v10;
      goto LABEL_14;
    }
    operator delete[](0LL);
    v6 = v11;
    v47 = v11;
    v14 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, struct KnownGameList::IEnumerateEntries **, _DWORD *))(*(_QWORD *)this + 96LL))(
            this,
            v39,
            v11,
            v40);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = (unsigned int)v14;
      v13 = 407LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)v15);
      goto LABEL_60;
    }
  }
  v43 = 0LL;
  v16 = v40[0];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
  EnumerateEntriesInstance = KnownGameList::CreateEnumerateEntriesInstance(
                               (KnownGameList *)&v43,
                               v11,
                               (unsigned __int8 *)v16,
                               v17);
  v10 = EnumerateEntriesInstance;
  if ( EnumerateEntriesInstance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19D,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)EnumerateEntriesInstance);
    goto LABEL_59;
  }
  v41 = 0LL;
  v19 = (unsigned int)v42;
  do
  {
LABEL_18:
    v20 = v43;
    v21 = *(__int64 (__fastcall **)(__int64, KnownGameList **))(*(_QWORD *)v43 + 24LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v41);
    v22 = v21(v20, &v41);
    v23 = 0;
    if ( v22 )
    {
      if ( v22 != 1 )
        goto LABEL_56;
      goto LABEL_57;
    }
    v46 = 0LL;
    v24 = (*(__int64 (__fastcall **)(KnownGameList *, KnownGameList **, unsigned int *))(*(_QWORD *)v41 + 24LL))(
            v41,
            &v46,
            &v44);
    v10 = v24;
    if ( v24 < 0 )
    {
      v35 = 424LL;
      goto LABEL_53;
    }
    v25 = KnownGameList::StrCmpInsensitive(
            v46,
            (const unsigned __int16 *)v44,
            v19,
            (const unsigned __int16 *)(unsigned int)v8,
            (unsigned int)v38);
    if ( v25 > 0 )
      goto LABEL_57;
  }
  while ( v25 );
  v24 = (*(__int64 (__fastcall **)(KnownGameList *, unsigned int *))(*(_QWORD *)v41 + 40LL))(v41, &v39);
  v10 = v24;
  if ( v24 < 0 )
  {
    v35 = 439LL;
LABEL_53:
    v34 = (unsigned int)v24;
LABEL_54:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v34);
    goto LABEL_58;
  }
  if ( (_WORD)v39 )
  {
    while ( 1 )
    {
      v42 = 0LL;
      v38 = &v40[1];
      v10 = (*(__int64 (__fastcall **)(KnownGameList *, _QWORD, int *, KnownGameList **))(*(_QWORD *)v41 + 56LL))(
              v41,
              v23,
              &v45,
              &v42);
      if ( (v10 & 0x80000000) != 0 )
        break;
      if ( v45 )
      {
        if ( v45 == 1 )
        {
          v30 = 0;
          if ( !*((_DWORD *)a2 + 4) )
            goto LABEL_18;
          v28 = *((_QWORD *)a2 + 1);
          while ( 1 )
          {
            v29 = v30;
            if ( *(_DWORD *)(v28 + 16LL * v30) == 1 )
              break;
            if ( ++v30 >= *((_DWORD *)a2 + 4) )
              goto LABEL_18;
          }
        }
        else
        {
          if ( v45 != 2 )
          {
            v10 = -2147418113;
            v34 = 2147549183LL;
            v35 = 490LL;
            goto LABEL_54;
          }
          v31 = 0;
          if ( !*((_DWORD *)a2 + 4) )
            goto LABEL_18;
          v28 = *((_QWORD *)a2 + 1);
          while ( 1 )
          {
            v29 = v31;
            if ( *(_DWORD *)(v28 + 16LL * v31) == 2 )
              break;
            if ( ++v31 >= *((_DWORD *)a2 + 4) )
              goto LABEL_18;
          }
        }
      }
      else
      {
        v27 = 0;
        if ( !*((_DWORD *)a2 + 4) )
          goto LABEL_18;
        v28 = *((_QWORD *)a2 + 1);
        while ( 1 )
        {
          v29 = v27;
          if ( !*(_DWORD *)(v28 + 16LL * v27) )
            break;
          if ( ++v27 >= *((_DWORD *)a2 + 4) )
            goto LABEL_18;
        }
      }
      v32 = *(_QWORD *)(v28 + 16 * v29 + 8);
      if ( !v32 || !KnownGameList::StrStrInsensitive(v42, (const unsigned __int16 *)v40[1], v32, v26) )
        goto LABEL_18;
      if ( ++v23 >= (unsigned __int16)v39 )
        goto LABEL_46;
    }
    v34 = v10;
    v35 = 451LL;
    goto LABEL_54;
  }
LABEL_46:
  *(_QWORD *)&v40[1] = 0LL;
  v42 = v41;
  v33 = Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
          &v40[1],
          &v42);
  v10 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x206,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)v33);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v40[1]);
    goto LABEL_58;
  }
  v36 = *(struct KnownGameList::IGameEntry **)&v40[1];
  *(_QWORD *)&v40[1] = 0LL;
  *a3 = v36;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v40[1]);
LABEL_56:
  v10 = 0;
  if ( !*a3 )
LABEL_57:
    v10 = -2147023728;
LABEL_58:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v41);
LABEL_59:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
LABEL_60:
  operator delete[](v6);
  return v10;
}
