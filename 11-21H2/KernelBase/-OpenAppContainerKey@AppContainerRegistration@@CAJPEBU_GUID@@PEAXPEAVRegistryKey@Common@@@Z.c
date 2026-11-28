/*
 * XREFs of ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x180018FF0
 * Callers:
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x18001803C (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180018110 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z @ 0x180018138 (-IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800181E4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180018698 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18001A518 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18001A780 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18001B2D0 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001D4AC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001D990 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18011A694 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x18012F7F0 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 */

__int64 __fastcall AppContainerRegistration::OpenAppContainerKey(struct _GUID *a1, void *a2, HKEY *a3)
{
  int CurrentUserSid; // eax
  const char *v6; // rbx
  int v7; // eax
  PVOID v8; // r15
  int appended; // eax
  __int64 v10; // rcx
  int v11; // eax
  char *v12; // rdi
  HKEY v13; // rbx
  HKEY v14; // rcx
  HKEY v15; // rdx
  __int64 v17; // rdx
  NTSTATUS AppContainerParent; // eax
  int v19; // eax
  int inserted; // eax
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  const int *v24; // [rsp+40h] [rbp-59h] BYREF
  PVOID *v25; // [rsp+48h] [rbp-51h]
  PVOID *v26; // [rsp+50h] [rbp-49h]
  PVOID P[2]; // [rsp+58h] [rbp-41h] BYREF
  int v28; // [rsp+68h] [rbp-31h]
  PVOID Sid; // [rsp+70h] [rbp-29h] BYREF
  PVOID v30[2]; // [rsp+78h] [rbp-21h] BYREF
  int v31; // [rsp+88h] [rbp-11h]
  PVOID v32; // [rsp+90h] [rbp-9h]
  _QWORD v33[2]; // [rsp+98h] [rbp-1h] BYREF
  _BYTE v34[24]; // [rsp+A8h] [rbp+Fh] BYREF
  int v35; // [rsp+C0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  struct _GUID *v37; // [rsp+100h] [rbp+67h] BYREF
  PSID AppContainerSidParent; // [rsp+110h] [rbp+77h] BYREF
  HKEY v39; // [rsp+118h] [rbp+7Fh] BYREF

  v37 = a1;
  if ( !a3 )
  {
    LODWORD(v6) = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDA,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL);
    return (unsigned int)v6;
  }
  v33[0] = &off_180181250;
  v33[1] = &v37;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v34,
    (struct wil::details::IFailureCallback *)v33,
    0LL,
    1);
  Sid = 0LL;
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&Sid);
  LODWORD(v6) = CurrentUserSid;
  if ( CurrentUserSid >= 0 )
  {
    v28 = 0;
    *(_OWORD *)P = 0LL;
    v7 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)P);
    v8 = P[1];
    LODWORD(v6) = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE5,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v7);
LABEL_25:
      if ( v8 )
        Common::GlobalHeap::Free(v8);
      goto LABEL_27;
    }
    v31 = 0;
    v25 = v30;
    v24 = &Common::StringBufferBuilder::`vftable';
    v26 = v30;
    *(_OWORD *)v30 = 0LL;
    LODWORD(v6) = Common::StringBuilder::InsertChars(
                    (Common::StringBuilder *)&v24,
                    _mm_cvtsi128_si32((__m128i)0LL),
                    (const unsigned __int16 *)P[1],
                    (unsigned int)P[0]);
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xE9,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v6,
        (unsigned __int64)"Key %ws",
        (const char *)v8);
      goto LABEL_23;
    }
    appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v24, 0x5Cu);
    LODWORD(v6) = appended;
    if ( appended < 0 )
    {
      v17 = 234LL;
    }
    else
    {
      appended = Common::StringBuilder::InsertChars(
                   (Common::StringBuilder *)&v24,
                   *(_DWORD *)v25,
                   L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings",
                   0x5Fu);
      LODWORD(v6) = appended;
      if ( appended < 0 )
      {
        v17 = 235LL;
      }
      else
      {
        appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v24, 0x5Cu);
        LODWORD(v6) = appended;
        if ( appended >= 0 )
        {
          LODWORD(v6) = AppContainerRegistration::IsChildAppContainerSid(v37, a2, (int *)&AppContainerSidParent);
          if ( (int)v6 >= 0 )
          {
            if ( v37 && (unsigned int)dword_180337290 > 5 )
            {
              v32 = v30[1];
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                v10,
                &unk_180302942);
            }
            v28 = 0;
            *(_OWORD *)P = 0LL;
            if ( !(_DWORD)AppContainerSidParent )
            {
LABEL_11:
              v11 = Common::SidHelper::ConvertSidToString(a2, (struct Common::StringBuffer *)P);
              v12 = (char *)P[1];
              LODWORD(v6) = v11;
              if ( v11 < 0 )
              {
                v23 = 262LL;
              }
              else
              {
                LODWORD(v6) = Common::StringBuilder::InsertChars(
                                (Common::StringBuilder *)&v24,
                                *(_DWORD *)v25,
                                (const unsigned __int16 *)P[1],
                                (unsigned int)P[0]);
                if ( (int)v6 >= 0 )
                {
                  v39 = 0LL;
                  v6 = (const char *)(unsigned int)Common::RegistryKey::Open(
                                                     (Common::RegistryKey *)&v39,
                                                     HKEY_USERS,
                                                     (PCWSTR)v25[1],
                                                     0x20019u);
                  wil::details::in1diag3::Log_HrIfMsg(
                    retaddr,
                    (void *)0x110,
                    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                    v6,
                    0,
                    (bool)"Open %ws",
                    (const char *)v25[1]);
                  if ( (int)v6 < 0 )
                  {
                    v14 = v39;
                  }
                  else
                  {
                    v13 = v39;
                    v14 = 0LL;
                    v15 = *a3;
                    v39 = 0LL;
                    if ( v15 != v13 )
                    {
                      if ( (unsigned __int64)v15 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                      {
                        RegCloseKey(v15);
                        v14 = v39;
                      }
                      *a3 = v13;
                    }
                    LODWORD(v6) = 0;
                  }
                  if ( (unsigned __int64)v14 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                    RegCloseKey(v14);
                  goto LABEL_21;
                }
                v23 = 264LL;
              }
              wil::details::in1diag3::Return_HrMsg(
                retaddr,
                (void *)v23,
                (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)v6,
                (unsigned __int64)"Key %ws",
                v12);
LABEL_21:
              if ( v12 )
                Common::GlobalHeap::Free(v12);
              goto LABEL_23;
            }
            AppContainerSidParent = 0LL;
            AppContainerParent = RtlGetAppContainerParent(a2, &AppContainerSidParent);
            if ( AppContainerParent < 0 )
            {
              LODWORD(v6) = wil::details::in1diag3::Return_NtStatusMsg(
                              retaddr,
                              (void *)0xFD,
                              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                              (const char *)(unsigned int)AppContainerParent,
                              (int)"Key %ws",
                              (const char *)v30[1]);
LABEL_46:
              v12 = (char *)P[1];
              goto LABEL_57;
            }
            v19 = Common::SidHelper::ConvertSidToString(AppContainerSidParent, (struct Common::StringBuffer *)P);
            LODWORD(v6) = v19;
            if ( v19 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xFE,
                (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)v19);
              goto LABEL_46;
            }
            v12 = (char *)P[1];
            inserted = Common::StringBuilder::InsertChars(
                         (Common::StringBuilder *)&v24,
                         *(_DWORD *)v25,
                         (const unsigned __int16 *)P[1],
                         (unsigned int)P[0]);
            LODWORD(v6) = inserted;
            if ( inserted < 0 )
            {
              v21 = 255LL;
LABEL_53:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v21,
                (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)inserted);
              goto LABEL_57;
            }
            LODWORD(v6) = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v24, 0x5Cu);
            if ( (int)v6 >= 0 )
            {
              inserted = Common::StringBuilder::InsertChars(
                           (Common::StringBuilder *)&v24,
                           *(_DWORD *)v25,
                           L"Children",
                           8u);
              LODWORD(v6) = inserted;
              if ( inserted < 0 )
              {
                v21 = 257LL;
                goto LABEL_53;
              }
              LODWORD(v6) = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v24, 0x5Cu);
              if ( (int)v6 >= 0 )
              {
                if ( AppContainerSidParent )
                  RtlFreeSid(AppContainerSidParent);
                goto LABEL_11;
              }
              v22 = 258LL;
            }
            else
            {
              v22 = 256LL;
            }
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              (void *)v22,
              (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)(unsigned int)v6,
              (unsigned __int64)"Key %ws",
              (const char *)v30[1]);
LABEL_57:
            if ( AppContainerSidParent )
              RtlFreeSid(AppContainerSidParent);
            goto LABEL_21;
          }
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0xF0,
            (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)(unsigned int)v6,
            (unsigned __int64)"Key %ws",
            (const char *)v30[1]);
LABEL_23:
          if ( v30[1] )
            Common::GlobalHeap::Free(v30[1]);
          goto LABEL_25;
        }
        v17 = 236LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)appended);
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE2,
    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)CurrentUserSid);
LABEL_27:
  Common::GlobalHeap::Free(Sid);
  if ( v35 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v34);
  return (unsigned int)v6;
}
