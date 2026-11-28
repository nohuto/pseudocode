/*
 * XREFs of ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801FCB8C
 * Callers:
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x1801F6824 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1801F7F40 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 * Callees:
 *     ?AddTail@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@PEBG@Z @ 0x1801F637C (-AddTail@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTr.c)
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z @ 0x1801F6780 (-CloneData@-$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z.c)
 *     ?Find@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAPEAU__POSITION@@PEBGPEAU3@@Z @ 0x1801F6910 (-Find@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTrait.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x1801F871C (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1801F87B0 (--1ATManager@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801F91F0 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z @ 0x1801F99A8 (--9ATL@@YA_NAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z.c)
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1801F9AD0 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x1801F9FC4 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x1801FA274 (-CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801FB770 (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1801FC20C (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SendWinkeyPlusU@@YAXXZ @ 0x1801FC750 (-SendWinkeyPlusU@@YAXXZ.c)
 *     ?SetTempValueToStart@StartList@@AEAAXPEAVAccommodation@@@Z @ 0x1801FCADC (-SetTempValueToStart@StartList@@AEAAXPEAVAccommodation@@@Z.c)
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x1801FE7B8 (-UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ.c)
 *     ?TurnOn@SystemSettings@@SAJAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPEAXH@Z @ 0x1801FEECC (-TurnOn@SystemSettings@@SAJAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPE.c)
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x1801FF350 (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 *     ?IsDesktopOOBEUserSessionActive@CATUtils@@SA_NXZ @ 0x1801FF76C (-IsDesktopOOBEUserSessionActive@CATUtils@@SA_NXZ.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x1801FF7AC (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 *     wcscmp_0 @ 0x1802350C7 (wcscmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
Start *__fastcall StartList::Start(Start *this, struct Accommodation *a2, void *a3, int a4, int a5)
{
  struct Accommodation *v6; // rdi
  char v8; // bl
  int v9; // r12d
  Start *result; // rax
  int *v11; // rdx
  unsigned int v12; // esi
  const WCHAR *v13; // r14
  unsigned int v14; // eax
  volatile signed __int32 *v15; // rax
  volatile signed __int32 *v16; // r11
  char v17; // r12
  volatile signed __int32 *v18; // rax
  _QWORD *v19; // rbx
  __int64 v20; // r11
  volatile signed __int32 *v21; // rbx
  StartList *v22; // rcx
  BOOL v23; // esi
  HANDLE v24; // rbx
  __int64 v25; // r8
  unsigned __int16 *v26; // r9
  HANDLE CurrentProcess; // rax
  int ATProcess; // eax
  const wchar_t *v29; // rbx
  wchar_t *v30; // rax
  volatile signed __int32 *v31; // rax
  _QWORD *v32; // rbx
  __int64 v33; // r11
  volatile signed __int32 *v34; // rbx
  __int64 v35; // [rsp+28h] [rbp-E0h] BYREF
  const wchar_t *v36; // [rsp+30h] [rbp-D8h]
  _BYTE v37[352]; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *Result; // [rsp+1D8h] [rbp+D0h] BYREF

  HIDWORD(Result) = HIDWORD(a3);
  v6 = a2;
  v8 = 0;
  LODWORD(Result) = 0;
  if ( !a2 )
    return (Start *)2147942487LL;
  v9 = a5;
  while ( 1 )
  {
    result = (Start *)StartList::LoadSettings(this);
    v12 = (unsigned int)result;
    if ( (int)result < 0 )
      return result;
    if ( !ATL::operator!=((unsigned __int16 **)v6 + 9, v11) || CATUtils::IsInteractiveUser() )
      break;
    if ( CATUtils::IsDesktopOOBEUserSessionActive() && !wcscmp_0(*((const wchar_t **)v6 + 5), L"SystemSetting") )
      StartList::Add(this, (const wchar_t **)v6);
    v6 = Accommodation::Open(*((char **)v6 + 9));
    if ( !v6 )
      return (Start *)2147942414LL;
    v9 = 0;
    a4 = 0;
    v8 = 0;
    LODWORD(Result) = 0;
  }
  v13 = (const WCHAR *)*((_QWORD *)v6 + 3);
  if ( !wcscmp_0(*((const wchar_t **)v6 + 5), L"SystemSetting") )
  {
    v14 = _o__wtoi(v13);
    if ( v14 < 0x16 )
    {
      v12 = SystemSettings::TurnOn(v6, v14, 0LL, *((unsigned int *)this + 73));
      if ( (v12 & 0x80000000) == 0 )
      {
        if ( CATUtils::IsInteractiveUser() )
        {
          v15 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)v6 - 24LL));
          v8 = 1;
          if ( ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
                 this,
                 (__int64)(v15 + 6)) )
          {
            v17 = 1;
            goto LABEL_20;
          }
        }
        else
        {
          v16 = Result;
        }
        v17 = 0;
LABEL_20:
        if ( (v8 & 1) != 0 && _InterlockedDecrement(v16 - 2) <= 0 )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v16 - 3) + 8LL))(*((_QWORD *)v16 - 3));
        if ( v17 )
        {
          v18 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)v6 - 24LL));
          v19 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
                  (_QWORD *)this + 6,
                  (__int64)(v18 + 6));
          if ( _InterlockedDecrement((volatile signed __int32 *)(v20 - 24 + 16)) <= 0 )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v20 - 24) + 8LL))(*(_QWORD *)(v20 - 24));
          if ( !v19 )
          {
            v21 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)v6 - 24LL))
                + 6;
            Result = v21;
            ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
              (__int64)this + 48,
              (__int64)v21);
            if ( _InterlockedDecrement(v21 - 2) <= 0 )
              (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v21 - 3) + 8LL))(*((_QWORD *)v21 - 3));
          }
          StartList::SaveSessionKey(this);
        }
        else if ( CATUtils::IsDesktopOOBEUserSessionActive() )
        {
          StartList::Add(this, (const wchar_t **)v6);
        }
      }
    }
    return (Start *)v12;
  }
  if ( !v13 )
    return (Start *)2147500037LL;
  if ( v9 || !wcscmp_0(*(const wchar_t **)v6, L"colorfiltering") )
  {
    if ( !wcscmp_0(*(const wchar_t **)v6, L"colorfiltering") )
      ColorFiltering::ColorFilterHelper::UpdateActiveFilter();
    goto LABEL_55;
  }
  if ( !CATUtils::IsInteractiveUser() )
    goto LABEL_76;
  LODWORD(Result) = 0;
  v23 = 0;
  v24 = OpenJobObjectW(4u, 0, L"WinlogonAccess");
  if ( v24 )
  {
    CurrentProcess = GetCurrentProcess();
    v23 = IsProcessInJob(CurrentProcess, v24, (PBOOL)&Result);
    CloseHandle(v24);
  }
  if ( (_DWORD)Result && v23 )
  {
LABEL_76:
    if ( *((_DWORD *)v6 + 16) || !CATUtils::IsInteractiveUser() )
      ATProcess = StartList::CreateATProcess(v22, v13, v6);
    else
      ATProcess = StartList::CreateBreakawayATProcess(v22, v6, 0);
    v12 = ATProcess;
    if ( ATProcess < 0 )
      return (Start *)v12;
LABEL_55:
    if ( (unsigned int)WinSqmIsOptedIn() )
    {
      v29 = (const wchar_t *)*((_QWORD *)v6 + 3);
      if ( v29 )
      {
        v30 = wcsrchr(*((const wchar_t **)v6 + 3), 0x5Cu);
        if ( v30 && (v29 = v30 + 1, v30 == (wchar_t *)-2LL) || !*v29 )
          v36 = L"(null)";
        else
          v36 = v29;
        LODWORD(v35) = 2;
        ((void (__fastcall *)(_QWORD, __int64, __int64, __int64 *))WinSqmAddToStream)(0LL, 4221LL, 1LL, &v35);
      }
    }
    if ( CATUtils::IsInteractiveUser() )
    {
      v31 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)v6 - 24LL));
      v32 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
              (_QWORD *)this + 6,
              (__int64)(v31 + 6));
      if ( _InterlockedDecrement((volatile signed __int32 *)(v33 - 24 + 16)) <= 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v33 - 24) + 8LL))(*(_QWORD *)(v33 - 24));
      if ( !v32 )
      {
        v34 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)v6 - 24LL)) + 6;
        Result = v34;
        ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
          (__int64)this + 48,
          (__int64)v34);
        if ( _InterlockedDecrement(v34 - 2) <= 0 )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v34 - 3) + 8LL))(*((_QWORD *)v34 - 3));
      }
      StartList::SaveSessionKey(this);
      if ( *((_DWORD *)v6 + 17) || !*((_DWORD *)v6 + 16) )
      {
        ATManager::ATManager((ATManager *)v37, 1);
        Result = (volatile signed __int32 *)v37;
        SettingsCopier::InteractiveDesktopCopy((SettingsCopier *)&Result);
        ATManager::~ATManager((ATManager *)v37);
      }
    }
    return (Start *)v12;
  }
  if ( *((_DWORD *)v6 + 16) )
  {
    StartList::SetTempValueToStart(v22, (const WCHAR **)v6, v25, v26);
    SendWinkeyPlusU();
  }
  else if ( a4 )
  {
    StartList::CreateBreakawayATProcess(v22, v6, 1);
  }
  else
  {
    StartList::CreateATProcess(v22, v13, v6);
  }
  return 0LL;
}
