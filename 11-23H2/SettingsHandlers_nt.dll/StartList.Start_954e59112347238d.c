/*
 * XREFs of ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@AEBV01@@Z
 *     ??0ATManager@@QEAA@H@Z
 *     ??1ATManager@@QEAA@XZ
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z
 *     ?AddTail@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@PEBG@Z
 *     ?Close@CRegKey@ATL@@QEAAJXZ
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z
 *     ?Find@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAPEAU__POSITION@@PEBGPEAU3@@Z
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ
 *     ?IsColorFiltering@StartList@@AEAA_NPEAVAccommodation@@@Z
 *     ?IsDesktopOOBEUserSessionActive@CATUtils@@SA_NXZ
 *     ?IsInteractiveUser@CATUtils@@SAHXZ
 *     ?IsProcessInATJob@CATUtils@@SAHPEAX@Z
 *     ?LoadSettings@StartList@@AEAAJXZ
 *     ?LogAccomodationToSQM@StartList@@AEAAXPEAVAccommodation@@@Z
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?SaveSessionKey@StartList@@AEAAXXZ
 *     ?SendWinkeyPlusU@@YAXXZ
 *     ?SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z
 *     ?TurnOn@SystemSettings@@SAJAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPEAXH@Z
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=3
Start *__fastcall StartList::Start(Start *this, struct Accommodation *a2, void *a3, int a4, int a5)
{
  char v8; // r15
  Start *result; // rax
  __int64 v10; // rdx
  unsigned int v11; // esi
  struct Accommodation *v12; // rax
  int v13; // eax
  StartList *v14; // rcx
  const unsigned __int16 *v15; // rbx
  unsigned int v16; // eax
  __int64 *v17; // rax
  bool v18; // bl
  __int64 *v19; // rax
  _QWORD *v20; // rbx
  _QWORD *v21; // rax
  StartList *v22; // rcx
  unsigned __int16 *v23; // r9
  int ATProcess; // eax
  StartList *v25; // rcx
  __int64 *v26; // rax
  _QWORD *v27; // rbx
  _QWORD *v28; // rax
  HKEY v29; // [rsp+38h] [rbp-D0h]
  HKEY v30[4]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v31[352]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE *v32; // [rsp+208h] [rbp+100h] BYREF

  HIDWORD(v32) = HIDWORD(a3);
  v8 = 0;
  LODWORD(v32) = 0;
  if ( !a2 )
  {
    return (Start *)2147942487LL;
  }
  result = (Start *)StartList::LoadSettings(this);
  v11 = (unsigned int)result;
  if ( (int)result >= 0 )
  {
    if ( ATL::operator!=((unsigned __int16 **)a2 + 9, v10) && !(unsigned int)CATUtils::IsInteractiveUser() )
    {
      if ( CATUtils::IsDesktopOOBEUserSessionActive() && !wcscmp_0(*((const wchar_t **)a2 + 5), L"SystemSetting") )
      {
        StartList::Add(this, (unsigned __int16 **)a2);
      }
      v12 = Accommodation::Open(*((unsigned __int16 **)a2 + 9));
      if ( v12 )
      {
        return (Start *)StartList::Start(this, v12, 0, 0);
      }
      else
      {
        return (Start *)2147942414LL;
      }
    }
    v13 = wcscmp_0(*((const wchar_t **)a2 + 5), L"SystemSetting");
    v15 = (const unsigned __int16 *)*((_QWORD *)a2 + 3);
    if ( !v13 )
    {
      v16 = _o__wtoi(*((_QWORD *)a2 + 3));
      if ( v16 < 0x16 )
      {
        v11 = SystemSettings::TurnOn(a2, v16, 0LL, *((_DWORD *)this + 73));
        if ( (v11 & 0x80000000) == 0 )
        {
          v18 = 0;
          if ( (unsigned int)CATUtils::IsInteractiveUser() )
          {
            v17 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
                    &v32,
                    a2);
            v8 = 1;
            if ( ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
                   this,
                   *v17) )
            {
              v18 = 1;
            }
          }
          if ( (v8 & 1) != 0 )
          {
            ATL::CStringData::Release((ATL::CStringData *)(v32 - 24));
          }
          if ( v18 )
          {
            v19 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
                    &v32,
                    a2);
            v20 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
                    (_QWORD *)this + 6,
                    *v19);
            ATL::CStringData::Release((ATL::CStringData *)(v32 - 24));
            if ( !v20 )
            {
              v21 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
                      &v32,
                      a2);
              ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
                (_QWORD *)this + 6,
                (_WORD *)*v21);
              ATL::CStringData::Release((ATL::CStringData *)(v32 - 24));
            }
            StartList::SaveSessionKey(this);
          }
          else if ( CATUtils::IsDesktopOOBEUserSessionActive() )
          {
            StartList::Add(this, (unsigned __int16 **)a2);
          }
        }
      }
      return (Start *)v11;
    }
    if ( !v15 )
    {
      return (Start *)2147500037LL;
    }
    if ( a5 || StartList::IsColorFiltering(v14, (const wchar_t **)a2) )
    {
      if ( StartList::IsColorFiltering(v14, (const wchar_t **)a2) )
      {
        ColorFiltering::ColorFilterHelper::UpdateActiveFilter();
      }
    }
    else
    {
      if ( (unsigned int)CATUtils::IsInteractiveUser() && !(unsigned int)CATUtils::IsProcessInATJob(v22) )
      {
        if ( *((_DWORD *)a2 + 16) )
        {
          memset(v30, 0, 24);
          if ( !(unsigned int)ATL::CRegKey::Create(
                                v30,
                                HKEY_CURRENT_USER,
                                L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AccessibilityTemp",
                                v23,
                                1u,
                                0x2001Fu,
                                v29,
                                0LL) )
          {
            ATL::CRegKey::SetDWORDValue(v30, *(const unsigned __int16 **)a2, 3);
          }
          ATL::CRegKey::Close(v30);
          SendWinkeyPlusU();
        }
        else if ( a4 )
        {
          StartList::CreateBreakawayATProcess(v22, a2, 1);
        }
        else
        {
          StartList::CreateATProcess(v22, v15, a2);
        }
        return 0LL;
      }
      if ( *((_DWORD *)a2 + 16) || !(unsigned int)CATUtils::IsInteractiveUser() )
      {
        ATProcess = StartList::CreateATProcess(v22, v15, a2);
      }
      else
      {
        ATProcess = StartList::CreateBreakawayATProcess(v22, a2, 0);
      }
      v11 = ATProcess;
      if ( ATProcess < 0 )
      {
        return (Start *)v11;
      }
    }
    StartList::LogAccomodationToSQM(v25, a2);
    if ( (unsigned int)CATUtils::IsInteractiveUser() )
    {
      v26 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
              &v32,
              a2);
      v27 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
              (_QWORD *)this + 6,
              *v26);
      ATL::CStringData::Release((ATL::CStringData *)(v32 - 24));
      if ( !v27 )
      {
        v28 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
                &v32,
                a2);
        ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
          (_QWORD *)this + 6,
          (_WORD *)*v28);
        ATL::CStringData::Release((ATL::CStringData *)(v32 - 24));
      }
      StartList::SaveSessionKey(this);
      if ( *((_DWORD *)a2 + 17) || !*((_DWORD *)a2 + 16) )
      {
        ATManager::ATManager((ATManager *)v31, 1);
        v32 = v31;
        SettingsCopier::InteractiveDesktopCopy((SettingsCopier *)&v32);
        ATManager::~ATManager((ATManager *)v31);
      }
    }
    return (Start *)v11;
  }
  return result;
}
