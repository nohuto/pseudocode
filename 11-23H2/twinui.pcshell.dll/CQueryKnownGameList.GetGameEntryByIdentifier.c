/*
 * XREFs of ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z
 * Callers:
 *     ?GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z
 *     ??4?$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_V@YAXPEAX@Z
 *     ?CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z
 *     ?GetTOCIndexByIdentifier@CQueryKnownGameList@@AEAAJPEBGPEAK@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StrStrInsensitive@KnownGameList@@YAPEBGPEBGK0@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CQueryKnownGameList::GetGameEntryByIdentifier(
        CQueryKnownGameList *this,
        const unsigned __int16 *a2,
        DWORD a3,
        struct KnownGameList::IGameEntry **a4)
{
  void *v5; // rdi
  __int64 v6; // rax
  int TOCIndexByIdentifier; // eax
  unsigned int v8; // ebx
  struct KnownGameList::IEnumerateEntries **v9; // rsi
  unsigned int v10; // r14d
  int v11; // eax
  void *v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  int EnumerateEntriesInstance; // eax
  unsigned __int16 *v16; // rsi
  unsigned __int16 *v17; // r14
  unsigned __int16 *v18; // r15
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, __int64 *); // r12
  __int64 v21; // rcx
  int v22; // ecx
  int v23; // eax
  unsigned int v24; // r13d
  int v25; // r12d
  unsigned int v26; // ebx
  __crt_locale_pointers *v27; // rax
  bool v28; // zf
  __int64 v29; // r12
  int v30; // r13d
  wint_t v31; // ax
  CQueryKnownGameList *v32; // rax
  int v34; // eax
  unsigned int v35; // r12d
  _RTL_CRITICAL_SECTION *v36; // r13
  int v37; // eax
  const unsigned __int16 *v38; // r9
  int ProcessArgsByPID; // eax
  unsigned __int16 *v40; // r8
  int ProcessWorkingDirectoryByPID; // eax
  int ProcessParentDirectoryByPID; // eax
  struct KnownGameList::IGameEntry **v43; // rbx
  int v44; // eax
  __int64 v45; // rax
  unsigned int v46; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v47; // [rsp+34h] [rbp-CCh] BYREF
  DWORD v48; // [rsp+38h] [rbp-C8h]
  unsigned __int16 *v49; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v50; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v51; // [rsp+50h] [rbp-B0h] BYREF
  _locale_t Locale; // [rsp+58h] [rbp-A8h] BYREF
  CQueryKnownGameList *v53; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v54; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v55; // [rsp+70h] [rbp-90h] BYREF
  int v56; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned __int16 *v57; // [rsp+78h] [rbp-88h] BYREF
  CQueryKnownGameList *v58; // [rsp+80h] [rbp-80h] BYREF
  __int64 v59; // [rsp+88h] [rbp-78h] BYREF
  __int64 v60; // [rsp+90h] [rbp-70h]
  struct KnownGameList::IGameEntry **v61; // [rsp+98h] [rbp-68h]
  void *v62; // [rsp+A0h] [rbp-60h]
  __int64 v63; // [rsp+A8h] [rbp-58h]
  const unsigned __int16 *v64; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v65; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v66; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v67; // [rsp+C8h] [rbp-38h]
  struct KnownGameList::IEnumerateEntries *v68[512]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1128h] [rbp+1028h]

  v61 = a4;
  v48 = a3;
  v64 = a2;
  v58 = this;
  v5 = 0LL;
  *a4 = 0LL;
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( a2[v6] );
  v60 = v6;
  TOCIndexByIdentifier = CQueryKnownGameList::GetTOCIndexByIdentifier(this, a2, &v46);
  v8 = TOCIndexByIdentifier;
  if ( TOCIndexByIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      646LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)TOCIndexByIdentifier);
    return v8;
  }
  v9 = v68;
  v62 = 0LL;
  v47 = 4096;
  v10 = v46;
  v11 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, struct KnownGameList::IEnumerateEntries **, unsigned int *))(*(_QWORD *)this + 96LL))(
          this,
          v46,
          v68,
          &v47);
  v8 = v11;
  if ( !v11 )
  {
    goto LABEL_8;
  }
  if ( v11 == -2147024774 )
  {
    v12 = operator new[](v47, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v12;
    v62 = v12;
    if ( v12 )
    {
      v9 = (struct KnownGameList::IEnumerateEntries **)v12;
      v13 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, void *, unsigned int *))(*(_QWORD *)this + 96LL))(
              this,
              v10,
              v12,
              &v47);
      v8 = v13;
      if ( v13 >= 0 )
      {
LABEL_8:
        v54 = 0LL;
        v14 = v47;
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v54);
        EnumerateEntriesInstance = KnownGameList::CreateEnumerateEntriesInstance(
                                     (KnownGameList *)&v54,
                                     v9,
                                     (unsigned __int8 *)v14);
        v8 = EnumerateEntriesInstance;
        if ( EnumerateEntriesInstance < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            667LL,
            (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)(unsigned int)EnumerateEntriesInstance);
        }
        else
        {
          v50 = 0LL;
          v53 = 0LL;
          v16 = 0LL;
          v65 = 0LL;
          v17 = 0LL;
          v66 = 0LL;
          v18 = 0LL;
          v67 = 0LL;
          do
          {
LABEL_10:
            while ( 2 )
            {
              while ( 2 )
              {
                v19 = v54;
                v20 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v54 + 24LL);
                v21 = v50;
                if ( v50 )
                {
                  v50 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
                }
                v22 = v20(v19, &v50);
                LODWORD(v51) = v22;
                if ( v22 )
                {
                  goto LABEL_71;
                }
                v59 = 0LL;
                v23 = (*(__int64 (__fastcall **)(__int64, __int64 *, unsigned int *))(*(_QWORD *)v50 + 24LL))(
                        v50,
                        &v59,
                        &v55);
                v8 = v23;
                if ( v23 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    681LL,
                    (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                    (const char *)(unsigned int)v23);
                  goto LABEL_23;
                }
                v24 = v55;
                LODWORD(v49) = v55;
                v63 = v59;
                v25 = 0;
                v26 = 0;
                v27 = _create_locale(0, "C");
                Locale = v27;
                while ( 1 )
                {
                  v28 = v26 == v24;
                  if ( v26 >= v24 )
                  {
                    goto LABEL_43;
                  }
                  if ( v26 >= (unsigned int)v60 )
                  {
                    break;
                  }
                  v29 = v26;
                  v30 = _towlower_l(*(_WORD *)(v29 * 2 + v63), v27);
                  v31 = _towlower_l(v64[v29], Locale);
                  ++v26;
                  v28 = v30 == v31;
                  v25 = v30 - v31;
                  v24 = (unsigned int)v49;
                  v27 = Locale;
                  if ( !v28 )
                  {
                    goto LABEL_18;
                  }
                }
                if ( !v25 )
                {
                  v28 = v26 == v24;
LABEL_43:
                  if ( !v28 )
                  {
                    _free_locale(v27);
LABEL_21:
                    v32 = v53;
                    if ( v53 )
                    {
                      goto LABEL_82;
                    }
                    goto LABEL_22;
                  }
                  if ( v26 != (_DWORD)v60 )
                  {
                    _free_locale(v27);
                    continue;
                  }
                }
                break;
              }
LABEL_18:
              _free_locale(v27);
              if ( v25 > 0 )
              {
                goto LABEL_21;
              }
              if ( v25 )
              {
                continue;
              }
              break;
            }
            v34 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v50 + 40LL))(v50, &v46);
            v8 = v34;
            if ( v34 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                703LL,
                (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)(unsigned int)v34);
              goto LABEL_23;
            }
          }
          while ( (_WORD)v46 && !v48 );
          v35 = 0;
          if ( (_WORD)v46 )
          {
            v36 = (_RTL_CRITICAL_SECTION *)v58;
            while ( 1 )
            {
              Locale = 0LL;
              v49 = 0LL;
              v37 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, _locale_t *, unsigned __int16 **))(*(_QWORD *)v50 + 56LL))(
                      v50,
                      v35,
                      &v56,
                      &Locale,
                      &v57);
              v8 = v37;
              if ( v37 < 0 )
              {
                break;
              }
              if ( v56 )
              {
                if ( v56 == 1 )
                {
                  if ( !v17 )
                  {
                    ProcessWorkingDirectoryByPID = CQueryKnownGameList::GetProcessWorkingDirectoryByPID(v36, v48, &v49);
                    v8 = ProcessWorkingDirectoryByPID;
                    if ( ProcessWorkingDirectoryByPID < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        739LL,
                        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                        (const char *)(unsigned int)ProcessWorkingDirectoryByPID);
                      goto LABEL_23;
                    }
                    v17 = v49;
                    v66 = v49;
                  }
                  v40 = v17;
                }
                else
                {
                  if ( v56 != 2 )
                  {
                    v8 = -2147418113;
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      755LL,
                      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                      (const char *)0x8000FFFFLL);
                    goto LABEL_23;
                  }
                  if ( !v18 )
                  {
                    ProcessParentDirectoryByPID = CQueryKnownGameList::GetProcessParentDirectoryByPID(v36, v48, &v49);
                    v8 = ProcessParentDirectoryByPID;
                    if ( ProcessParentDirectoryByPID < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        748LL,
                        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                        (const char *)(unsigned int)ProcessParentDirectoryByPID);
                      goto LABEL_23;
                    }
                    v18 = v49;
                    v67 = v49;
                  }
                  v40 = v18;
                }
              }
              else
              {
                if ( !v16 )
                {
                  ProcessArgsByPID = CQueryKnownGameList::GetProcessArgsByPID(v36, v48, (char **)&v49);
                  v8 = ProcessArgsByPID;
                  if ( ProcessArgsByPID < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      730LL,
                      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                      (const char *)(unsigned int)ProcessArgsByPID);
                    goto LABEL_23;
                  }
                  v16 = v49;
                  v65 = v49;
                }
                v40 = v16;
              }
              if ( !KnownGameList::StrStrInsensitive(
                      (KnownGameList *)Locale,
                      (const unsigned __int16 *)(unsigned int)v57,
                      v40,
                      v38) )
              {
                goto LABEL_10;
              }
              if ( ++v35 >= (unsigned __int16)v46 )
              {
                goto LABEL_69;
              }
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              724LL,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)(unsigned int)v37);
            goto LABEL_23;
          }
LABEL_69:
          Microsoft::WRL::ComPtr<KnownGameList::IGameEntry>::operator=((__int64 *)&v53, &v50);
          if ( !(_WORD)v46 )
          {
            goto LABEL_10;
          }
          v22 = v51;
LABEL_71:
          v32 = v53;
          if ( !v53 )
          {
            if ( v22 != 1 )
            {
              v43 = v61;
              goto LABEL_85;
            }
            goto LABEL_22;
          }
LABEL_82:
          v51 = 0LL;
          v58 = v32;
          v44 = Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
                  &v51,
                  &v58);
          v8 = v44;
          if ( v44 >= 0 )
          {
            v45 = v51;
            v51 = 0LL;
            v43 = v61;
            *v61 = (struct KnownGameList::IGameEntry *)v45;
            Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v51);
LABEL_85:
            v28 = *v43 == 0LL;
            v8 = 0;
            if ( v28 )
            {
LABEL_22:
              v8 = -2147023728;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              789LL,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)(unsigned int)v44);
            Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v51);
          }
LABEL_23:
          if ( v18 )
          {
            operator delete[](v18);
          }
          if ( v17 )
          {
            operator delete[](v17);
          }
          if ( v16 )
          {
            operator delete[](v16);
          }
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v53);
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v50);
        }
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v54);
        goto LABEL_31;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        663LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)v13);
    }
    else
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        659LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL);
    }
  }
  else if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      654LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)v11);
  }
LABEL_31:
  if ( v5 )
  {
    operator delete[](v5);
  }
  return v8;
}
