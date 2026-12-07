/*
 * XREFs of ?HandleTouchEvent@TouchKeyboardExperienceManager@@AEAAXAEAY0CA@$$CBE@Z
 * Callers:
 *     wistd::__function::__func__lambda_a51e24e15fdf40f4d1fd81dbe1cb4918__void___cdecl(unsigned_char_const_(&)[32])_::operator()
 * Callees:
 *     ??$OnTouchEvent@IAEA_NAEA_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAIAEA_N1@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PATKTI@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnModalityInfoChanged@TabTipAdapter@KeyboardHosting@@QEAAJUCoreKeyboardModalityInfo@Core@Text@Internal@UI@Windows@@@Z
 *     ?s_UnpackTouchEvent@CNotificationData@@SAXPEBXPEAW4TouchEventSource@IhmNotification@@PEAIPEA_JPEAKPEA_N5@Z
 */

void __fastcall TouchKeyboardExperienceManager::HandleTouchEvent(
        TouchKeyboardExperienceManager *this,
        unsigned __int8 (*a2)[32])
{
  unsigned int v3; // edi
  __int64 v4; // r8
  int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  __int64 v10; // rdi
  unsigned int v11; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v12; // [rsp+44h] [rbp-2Ch] BYREF
  __int64 v13; // [rsp+48h] [rbp-28h] BYREF
  int v14; // [rsp+50h] [rbp-20h]
  __int64 v15; // [rsp+60h] [rbp-10h] BYREF
  int v16; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  bool v18; // [rsp+90h] [rbp+20h] BYREF
  bool v19; // [rsp+A0h] [rbp+30h] BYREF
  unsigned int v20; // [rsp+A8h] [rbp+38h] BYREF

  CNotificationData::s_UnpackTouchEvent(
    (__int64 *)a2,
    (enum IhmNotification::TouchEventSource *)&v20,
    &v11,
    &v13,
    &v12,
    &v19,
    &v18);
  v3 = v20;
  TouchKeyboardExperienceTelemetryLogger::OnTouchEvent<unsigned int,bool &,bool &>((int *)&v20, &v19, (char *)&v18);
  v4 = *((_QWORD *)this + 73);
  if ( v4 )
  {
    v5 = 0;
    if ( v3 <= 1 )
    {
      v5 = v18 ? 16 : 2;
    }
    else if ( v3 == 4 )
    {
      if ( v11 - 256 > 9 )
      {
        if ( v11 == 514 || v11 == 517 )
        {
          v5 = 1;
        }
      }
      else
      {
        v5 = 4;
      }
    }
    LODWORD(v13) = v5;
    v15 = v13;
    v16 = v14;
    v6 = KeyboardHosting::TabTipAdapter::OnModalityInfoChanged(v4, (unsigned __int32 *)&v15);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6144LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PATKTI>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_PATKTI>::GetImpl'::`2'::impl,
           v7,
           v8,
           v9) )
    {
      v10 = *((_QWORD *)this + 277);
      if ( v10 )
      {
        AcquireSRWLockExclusive(*((PSRWLOCK *)this + 277));
        *(_BYTE *)(v10 + 8) = v5 == 16;
        *(_BYTE *)(v10 + 16) |= v5 == 2;
        ReleaseSRWLockExclusive((PSRWLOCK)v10);
      }
    }
  }
}
