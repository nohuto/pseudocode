/*
 * XREFs of ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x1802E36A0
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x1802CEA80 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009A354 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _lambda_5fb114f790484c267614400626fa2b74_::operator() @ 0x1800B8178 (_lambda_5fb114f790484c267614400626fa2b74_--operator().c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017EE54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CA508 (--1FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802CB324 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     ?StartActivity@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802D13D4 (-StartActivity@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAAXH@Z @ 0x1802D448C (-Stop@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAAXH@Z.c)
 *     ?_GetHWNDsFromViewInfo@NotesManager@@CAJAEBUViewInfo@1@PEAPEAUHWND__@@1@Z @ 0x1802E46BC (-_GetHWNDsFromViewInfo@NotesManager@@CAJAEBUViewInfo@1@PEAPEAUHWND__@@1@Z.c)
 *     ?_Reserve@?$vector@U?$pair@PEAUHWND__@@PEAU1@@std@@V?$allocator@U?$pair@PEAUHWND__@@PEAU1@@std@@@2@@std@@IEAAX_K@Z @ 0x1802E8BC8 (-_Reserve@-$vector@U-$pair@PEAUHWND__@@PEAU1@@std@@V-$allocator@U-$pair@PEAUHWND__@@PEAU1@@std@@.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1802EBEB4 (-_Tidy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall NotesManager::_FixUpNoteWindowOwners(NotesManager *this)
{
  __int64 v2; // rcx
  __int64 result; // rax
  HWND *v4; // r15
  const struct ViewInfo **v5; // rbx
  HWND *v6; // rdi
  int HWNDsFromViewInfo; // eax
  unsigned int v8; // esi
  const char *v9; // r9
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  int v13; // r15d
  HWND *v14; // rbx
  HWND *v15; // r13
  HWND *v16; // r14
  HWND v17; // r12
  LONG_PTR WindowLongPtrW; // rax
  HWND *v19; // rsi
  const char *v20; // r9
  HWND v21; // [rsp+20h] [rbp-1F8h] BYREF
  char v22[8]; // [rsp+28h] [rbp-1F0h] BYREF
  HWND v23; // [rsp+30h] [rbp-1E8h] BYREF
  __int128 v24; // [rsp+38h] [rbp-1E0h] BYREF
  HWND *v25; // [rsp+48h] [rbp-1D0h]
  __int128 v26; // [rsp+50h] [rbp-1C8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-1B8h]
  __int128 v28; // [rsp+68h] [rbp-1B0h] BYREF
  __int64 v29; // [rsp+78h] [rbp-1A0h]
  _QWORD v30[4]; // [rsp+80h] [rbp-198h] BYREF
  _QWORD v31[40]; // [rsp+A0h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v31,
    (__int64)"FixUpNoteWindowOwners");
  v31[0] = &NotesManagerTraceLogging::FixUpNoteWindowOwners::`vftable';
  NotesManagerTraceLogging::FixUpNoteWindowOwners::StartActivity((NotesManagerTraceLogging::FixUpNoteWindowOwners *)v31);
  v2 = *((_QWORD *)this + 26);
  if ( v2 )
  {
    if ( !(unsigned int)GetWindowBand(v2, v22) )
    {
      NotesManagerTraceLogging::FixUpNoteWindowOwners::~FixUpNoteWindowOwners((NotesManagerTraceLogging::FixUpNoteWindowOwners *)v31);
      return 2147500037LL;
    }
    v24 = 0LL;
    v4 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v23 = (HWND)((char *)this + 352);
    AcquireSRWLockShared((PSRWLOCK)this + 44);
    try
    {
      std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64 *)&v26, (__int64 *)this + 46);
      if ( this != (NotesManager *)-352LL )
        ReleaseSRWLockShared((PSRWLOCK)this + 44);
      v5 = (const struct ViewInfo **)v26;
      v6 = (HWND *)*((_QWORD *)&v24 + 1);
      while ( v5 != *((const struct ViewInfo ***)&v26 + 1) )
      {
        v23 = 0LL;
        v21 = 0LL;
        HWNDsFromViewInfo = NotesManager::_GetHWNDsFromViewInfo(*v5, &v23, &v21);
        v8 = HWNDsFromViewInfo;
        if ( HWNDsFromViewInfo < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1863,
            (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)HWNDsFromViewInfo);
          std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(&v26);
          if ( (_QWORD)v24 )
            operator delete((void *)v24);
          NotesManagerTraceLogging::FixUpNoteWindowOwners::~FixUpNoteWindowOwners((NotesManagerTraceLogging::FixUpNoteWindowOwners *)v31);
          result = v8;
          goto LABEL_43;
        }
        if ( v6 == v4 )
        {
          std::vector<std::pair<HWND__ *,HWND__ *>>::_Reserve(&v24);
          v4 = v25;
          v6 = (HWND *)*((_QWORD *)&v24 + 1);
        }
        *v6 = v21;
        v6[1] = v23;
        v6 += 2;
        *((_QWORD *)&v24 + 1) = v6;
        v5 += 2;
      }
      v28 = 0LL;
      v29 = 0LL;
      v30[0] = this;
      v30[1] = v22;
      v30[2] = &v28;
      v10 = lambda_5fb114f790484c267614400626fa2b74_::operator()((__int64)v30, 3u);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x188D,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v10);
        std::vector<HWND__ *>::_Tidy((__int64)&v28);
        std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(&v26);
        if ( (_QWORD)v24 )
          operator delete((void *)v24);
LABEL_19:
        NotesManagerTraceLogging::FixUpNoteWindowOwners::~FixUpNoteWindowOwners((NotesManagerTraceLogging::FixUpNoteWindowOwners *)v31);
        result = v11;
        goto LABEL_43;
      }
      v12 = lambda_5fb114f790484c267614400626fa2b74_::operator()((__int64)v30, 2u);
      v11 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x188F,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v12);
        std::vector<HWND__ *>::_Tidy((__int64)&v28);
        std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(&v26);
        if ( (_QWORD)v24 )
          operator delete((void *)v24);
        goto LABEL_19;
      }
      v13 = 0;
      v15 = (HWND *)*((_QWORD *)&v28 + 1);
      v14 = (HWND *)v28;
      v16 = (HWND *)v24;
      while ( v14 != v15 )
      {
        v17 = *v14;
        WindowLongPtrW = GetWindowLongPtrW(*v14, -8);
        if ( WindowLongPtrW )
        {
          v19 = v16;
          if ( v16 != v6 )
          {
            do
            {
              if ( *v19 == (HWND)WindowLongPtrW )
                break;
              v19 += 2;
            }
            while ( v19 != v6 );
            if ( v19 != v6 )
            {
              SetLastError(0);
              if ( !SetWindowLongPtrW(v17, -8, (LONG_PTR)v19[1]) && GetLastError() )
                wil::details::in1diag3::_Log_GetLastError(
                  retaddr,
                  (void *)0x18A5,
                  (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v20);
              ++v13;
            }
          }
        }
        ++v14;
      }
      NotesManagerTraceLogging::FixUpNoteWindowOwners::Stop((NotesManagerTraceLogging::FixUpNoteWindowOwners *)v31, v13);
      std::vector<HWND__ *>::_Tidy((__int64)&v28);
      std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(&v26);
      if ( v16 )
        operator delete(v16);
      NotesManagerTraceLogging::FixUpNoteWindowOwners::~FixUpNoteWindowOwners((NotesManagerTraceLogging::FixUpNoteWindowOwners *)v31);
      result = 0LL;
    }
    catch ( ... )
    {
      LODWORD(v21) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x18AC,
                       (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                       v9);
      NotesManagerTraceLogging::FixUpNoteWindowOwners::~FixUpNoteWindowOwners((NotesManagerTraceLogging::FixUpNoteWindowOwners *)v31);
      result = (unsigned int)v21;
    }
LABEL_43:
    ;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x184D,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8000FFFFLL);
    NotesManagerTraceLogging::FixUpNoteWindowOwners::~FixUpNoteWindowOwners((NotesManagerTraceLogging::FixUpNoteWindowOwners *)v31);
    return 2147549183LL;
  }
  return result;
}
