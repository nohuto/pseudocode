/*
 * XREFs of ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18021DAA4
 * Callers:
 *     wil::ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9___ @ 0x1801DBAAC (wil--ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9___.c)
 *     _lambda_66d653b1f037f06fbcb2c9315adf382c_::operator() @ 0x1801DC77C (_lambda_66d653b1f037f06fbcb2c9315adf382c_--operator().c)
 *     _lambda_fe50cb7d63a6093cf831670974ee8cd7_::operator() @ 0x1801DC848 (_lambda_fe50cb7d63a6093cf831670974ee8cd7_--operator().c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ACE90 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Update@IsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800BA440 (-Update@IsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Update@IsACOnMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800E8E40 (-Update@IsACOnMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Update@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800EB490 (-Update@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180148048 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ??1?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801D5DFC (--1-$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021BDD8 (--0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021D5F0 (--0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0VLastBootTimeMetadata@Diagnostics@Microsoft@@$0A@@?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$shared_ptr@VLastBootTimeMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x18021D768 (--$-0VLastBootTimeMetadata@Diagnostics@Microsoft@@$0A@@-$shared_ptr@VMetadata@Diagnostics@Micros.c)
 *     ??0?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x18021D7AC (--0-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z.c)
 *     ??0?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18021D7CC (--0-$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     _lambda_54717c1e85cdfbfabd042f2668195fbe_::operator() @ 0x18021D80C (_lambda_54717c1e85cdfbfabd042f2668195fbe_--operator().c)
 *     ?Update@LastBootTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x18021E790 (-Update@LastBootTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021E858 (--0LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0BuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021E98C (--0BuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021ECC4 (--0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021EF14 (--0LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021F0F8 (--0LastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastUnlockTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021F3CC (--0LastUnlockTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastLogonTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021F50C (--0LastLogonTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021F6C0 (--0LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021F8F4 (--0LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021FC38 (--0LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022004C (--0IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0IdleDetectorMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802202EC (--0IdleDetectorMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=19
_QWORD *__fastcall Microsoft::Diagnostics::Metadata::Create(_QWORD *a1, _OWORD *a2)
{
  std::_Ref_count_base *v5[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v6; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  _DWORD *v8; // [rsp+88h] [rbp+28h]
  _DWORD *v9; // [rsp+88h] [rbp+28h]
  _DWORD *v10; // [rsp+88h] [rbp+28h]
  _DWORD *v11; // [rsp+88h] [rbp+28h]
  _DWORD *v12; // [rsp+88h] [rbp+28h]
  _DWORD *v13; // [rsp+88h] [rbp+28h]
  _DWORD *v14; // [rsp+88h] [rbp+28h]
  _DWORD *v15; // [rsp+88h] [rbp+28h]
  _DWORD *v16; // [rsp+88h] [rbp+28h]
  _DWORD *v17; // [rsp+88h] [rbp+28h]
  _DWORD *v18; // [rsp+88h] [rbp+28h]
  _DWORD *v19; // [rsp+88h] [rbp+28h]
  _DWORD *v20; // [rsp+88h] [rbp+28h]
  _DWORD *v21; // [rsp+88h] [rbp+28h]
  _DWORD *v22; // [rsp+88h] [rbp+28h]
  _DWORD *v23; // [rsp+88h] [rbp+28h]
  _DWORD *v24; // [rsp+88h] [rbp+28h]
  _DWORD *v25; // [rsp+88h] [rbp+28h]

  *(_OWORD *)v5 = *a2;
  v6 = *(_OWORD *)&off_180381050;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v6, (__int64 *)v5) )
  {
    v8 = operator new(0x28uLL);
    *(_OWORD *)v8 = 0LL;
    v8[2] = 1;
    v8[3] = 1;
    *(_QWORD *)v8 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IsEscalationInProgressMetadata>::`vftable';
    *((_BYTE *)v8 + 28) = 0;
    *((_QWORD *)v8 + 2) = &Microsoft::Diagnostics::LastBootTimeMetadata::`vftable';
    *((_QWORD *)v8 + 4) = 0LL;
    v8[6] = 17;
    Microsoft::Diagnostics::LastBootTimeMetadata::Update((Microsoft::Diagnostics::LastBootTimeMetadata *)(v8 + 4));
    v5[0] = (std::_Ref_count_base *)(v8 + 4);
    v5[1] = (std::_Ref_count_base *)v8;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_180381010;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v9 = operator new(0x28uLL);
    *(_OWORD *)v9 = 0LL;
    v9[2] = 1;
    v9[3] = 1;
    *(_QWORD *)v9 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IsEscalationInProgressMetadata>::`vftable';
    *((_BYTE *)v9 + 28) = 0;
    *((_QWORD *)v9 + 2) = &Microsoft::Diagnostics::IsACOnMetadata::`vftable';
    *((_BYTE *)v9 + 32) = 127;
    v9[6] = 13;
    Microsoft::Diagnostics::IsACOnMetadata::Update((Microsoft::Diagnostics::IsACOnMetadata *)(v9 + 4));
    v5[0] = (std::_Ref_count_base *)(v9 + 4);
    v5[1] = (std::_Ref_count_base *)v9;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_180381020;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v10 = operator new(0x28uLL);
    *(_OWORD *)v10 = 0LL;
    v10[2] = 1;
    v10[3] = 1;
    *(_QWORD *)v10 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IsEscalationInProgressMetadata>::`vftable';
    *((_BYTE *)v10 + 28) = 0;
    *((_QWORD *)v10 + 2) = &Microsoft::Diagnostics::IsEscalationInProgressMetadata::`vftable';
    *((_BYTE *)v10 + 32) = 0;
    v10[6] = 13;
    Microsoft::Diagnostics::IsEscalationInProgressMetadata::Update((Microsoft::Diagnostics::IsEscalationInProgressMetadata *)(v10 + 4));
    v5[0] = (std::_Ref_count_base *)(v10 + 4);
    v5[1] = (std::_Ref_count_base *)v10;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_180381030;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v11 = operator new(0x28uLL);
    *(_OWORD *)v11 = 0LL;
    v11[2] = 1;
    v11[3] = 1;
    *(_QWORD *)v11 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IsEscalationInProgressMetadata>::`vftable';
    *((_BYTE *)v11 + 28) = 0;
    *((_QWORD *)v11 + 2) = &Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata::`vftable';
    *((_BYTE *)v11 + 32) = 0;
    v11[6] = 13;
    Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata::Update((Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata *)(v11 + 4));
    v5[0] = (std::_Ref_count_base *)(v11 + 4);
    v5[1] = (std::_Ref_count_base *)v11;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_180381040;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v12 = operator new(0x48uLL);
    *(_OWORD *)v12 = 0LL;
    v12[2] = 1;
    v12[3] = 1;
    *(_QWORD *)v12 = &std::_Ref_count_obj2<Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata>::`vftable';
    Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::LastPowerSourceChangeTimeMetadata((Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata *)(v12 + 4));
    v5[0] = (std::_Ref_count_base *)(v12 + 4);
    v5[1] = (std::_Ref_count_base *)v12;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_180380FD0;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v13 = operator new(0x268uLL);
    *(_OWORD *)v13 = 0LL;
    v13[2] = 1;
    v13[3] = 1;
    *(_QWORD *)v13 = &std::_Ref_count_obj2<Microsoft::Diagnostics::AppIdMetadata>::`vftable';
    Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata((Microsoft::Diagnostics::AppIdMetadata *)(v13 + 4));
    v5[0] = (std::_Ref_count_base *)(v13 + 4);
    v5[1] = (std::_Ref_count_base *)v13;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_180380FE0;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v14 = operator new(0xA8uLL);
    *(_OWORD *)v14 = 0LL;
    v14[2] = 1;
    v14[3] = 1;
    *(_QWORD *)v14 = &std::_Ref_count_obj2<Microsoft::Diagnostics::BuildStringMetadata>::`vftable';
    Microsoft::Diagnostics::BuildStringMetadata::BuildStringMetadata((Microsoft::Diagnostics::BuildStringMetadata *)(v14 + 4));
    v5[0] = (std::_Ref_count_base *)(v14 + 4);
    v5[1] = (std::_Ref_count_base *)v14;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_180380FF0;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v15 = operator new(0x30uLL);
    *(_OWORD *)v15 = 0LL;
    v15[2] = 1;
    v15[3] = 1;
    *(_QWORD *)v15 = &std::_Ref_count_obj2<Microsoft::Diagnostics::TimeSinceOSInstallMetadata>::`vftable';
    Microsoft::Diagnostics::TimeSinceOSInstallMetadata::TimeSinceOSInstallMetadata((Microsoft::Diagnostics::TimeSinceOSInstallMetadata *)(v15 + 4));
    v5[0] = (std::_Ref_count_base *)(v15 + 4);
    v5[1] = (std::_Ref_count_base *)v15;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_180381000;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v16 = operator new(0x40uLL);
    *(_OWORD *)v16 = 0LL;
    v16[2] = 1;
    v16[3] = 1;
    *(_QWORD *)v16 = &std::_Ref_count_obj2<Microsoft::Diagnostics::LastApplicationInstallTimeMetadata>::`vftable';
    Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata::LastSuccessfulRefreshTimeMetadata((Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata *)(v16 + 4));
    v5[0] = (std::_Ref_count_base *)(v16 + 4);
    v5[1] = (std::_Ref_count_base *)v16;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_180380F90;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v17 = operator new(0x40uLL);
    *(_OWORD *)v17 = 0LL;
    v17[2] = 1;
    v17[3] = 1;
    *(_QWORD *)v17 = &std::_Ref_count_obj2<Microsoft::Diagnostics::LastApplicationInstallTimeMetadata>::`vftable';
    Microsoft::Diagnostics::LastApplicationInstallTimeMetadata::LastApplicationInstallTimeMetadata((Microsoft::Diagnostics::LastApplicationInstallTimeMetadata *)(v17 + 4));
    v5[0] = (std::_Ref_count_base *)(v17 + 4);
    v5[1] = (std::_Ref_count_base *)v17;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_180380FA0;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v18 = operator new(0x58uLL);
    *(_OWORD *)v18 = 0LL;
    v18[2] = 1;
    v18[3] = 1;
    *(_QWORD *)v18 = &std::_Ref_count_obj2<Microsoft::Diagnostics::LastUnlockTimeMetadata>::`vftable';
    Microsoft::Diagnostics::LastUnlockTimeMetadata::LastUnlockTimeMetadata((Microsoft::Diagnostics::LastUnlockTimeMetadata *)(v18 + 4));
    v5[0] = (std::_Ref_count_base *)(v18 + 4);
    v5[1] = (std::_Ref_count_base *)v18;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_180380FB0;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v19 = operator new(0x58uLL);
    *(_OWORD *)v19 = 0LL;
    v19[2] = 1;
    v19[3] = 1;
    *(_QWORD *)v19 = &std::_Ref_count_obj2<Microsoft::Diagnostics::LastUnlockTimeMetadata>::`vftable';
    Microsoft::Diagnostics::LastLogonTimeMetadata::LastLogonTimeMetadata((Microsoft::Diagnostics::LastLogonTimeMetadata *)(v19 + 4));
    v5[0] = (std::_Ref_count_base *)(v19 + 4);
    v5[1] = (std::_Ref_count_base *)v19;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_180380FC0;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v20 = operator new(0x58uLL);
    *(_OWORD *)v20 = 0LL;
    v20[2] = 1;
    v20[3] = 1;
    *(_QWORD *)v20 = &std::_Ref_count_obj2<Microsoft::Diagnostics::LastUnlockTimeMetadata>::`vftable';
    Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata::LastDeviceArrivalTimeMetadata((Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata *)(v20 + 4));
    v5[0] = (std::_Ref_count_base *)(v20 + 4);
    v5[1] = (std::_Ref_count_base *)v20;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_180380F50;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v21 = operator new(0x58uLL);
    *(_OWORD *)v21 = 0LL;
    v21[2] = 1;
    v21[3] = 1;
    *(_QWORD *)v21 = &std::_Ref_count_obj2<Microsoft::Diagnostics::LastUnlockTimeMetadata>::`vftable';
    Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata::LastResumeFromHibernateTimeMetadata((Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata *)(v21 + 4));
    v5[0] = (std::_Ref_count_base *)(v21 + 4);
    v5[1] = (std::_Ref_count_base *)v21;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_180380F60;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v22 = operator new(0x58uLL);
    *(_OWORD *)v22 = 0LL;
    v22[2] = 1;
    v22[3] = 1;
    *(_QWORD *)v22 = &std::_Ref_count_obj2<Microsoft::Diagnostics::LastUnlockTimeMetadata>::`vftable';
    Microsoft::Diagnostics::LastResumeFromStandbyTimeMetadata::LastResumeFromStandbyTimeMetadata((Microsoft::Diagnostics::LastResumeFromStandbyTimeMetadata *)(v22 + 4));
    v5[0] = (std::_Ref_count_base *)(v22 + 4);
    v5[1] = (std::_Ref_count_base *)v22;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_180380F70;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v23 = operator new(0x58uLL);
    *(_OWORD *)v23 = 0LL;
    v23[2] = 1;
    v23[3] = 1;
    *(_QWORD *)v23 = &std::_Ref_count_obj2<Microsoft::Diagnostics::LastUnlockTimeMetadata>::`vftable';
    Microsoft::Diagnostics::IsContinuumSessionActiveMetadata::IsContinuumSessionActiveMetadata((Microsoft::Diagnostics::IsContinuumSessionActiveMetadata *)(v23 + 4));
    v5[0] = (std::_Ref_count_base *)(v23 + 4);
    v5[1] = (std::_Ref_count_base *)v23;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
LABEL_38:
    if ( v5[1] )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v5[1]);
    goto LABEL_35;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_180380F80;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v6 = *a2;
    *(_OWORD *)v5 = *(_OWORD *)&off_180380F40;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
    {
      wil::details::in1diag3::Log_Win32(
        retaddr,
        (void *)0x5E,
        (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\metadata.cpp",
        (const char *)0x490);
      std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1);
      return a1;
    }
    v25 = operator new(0x120uLL);
    *(_OWORD *)v25 = 0LL;
    v25[2] = 1;
    v25[3] = 1;
    *(_QWORD *)v25 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IdleDetectorMetadata>::`vftable';
    Microsoft::Diagnostics::IdleDetectorMetadata::IdleDetectorMetadata((Microsoft::Diagnostics::IdleDetectorMetadata *)(v25 + 4));
    v5[0] = (std::_Ref_count_base *)(v25 + 4);
    v5[1] = (std::_Ref_count_base *)v25;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v24 = operator new(0x178uLL);
  *(_OWORD *)v24 = 0LL;
  v24[2] = 1;
  v24[3] = 1;
  *(_QWORD *)v24 = &std::_Ref_count_obj2<Microsoft::Diagnostics::WerUploadTimesMetadata>::`vftable';
  Microsoft::Diagnostics::WerUploadTimesMetadata::WerUploadTimesMetadata((Microsoft::Diagnostics::WerUploadTimesMetadata *)(v24 + 4));
  std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>(v5);
  v5[0] = (std::_Ref_count_base *)(v24 + 4);
  v5[1] = (std::_Ref_count_base *)v24;
  std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
  std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>((__int64)v5);
LABEL_35:
  lambda_54717c1e85cdfbfabd042f2668195fbe_::operator()();
  return a1;
}
