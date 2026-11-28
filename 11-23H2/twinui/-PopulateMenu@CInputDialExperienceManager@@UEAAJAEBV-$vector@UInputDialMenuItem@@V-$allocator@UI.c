/*
 * XREFs of ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18028C780
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18003EB08 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??$?0$$V@PopulateMenuActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18028724C (--$-0$$V@PopulateMenuActivity@InputDialTelemetry@InputDial@@AEAA@U-$integral_constant@D$0A@@wist.c)
 *     ??1PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802887FC (--1PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z @ 0x180289020 (-AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z.c)
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ @ 0x180289C44 (-EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z @ 0x18028D414 (-SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z.c)
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ @ 0x18028F474 (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z @ 0x1802A7948 (-GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z.c)
 *     ?ResetPayload@CJsonSerializerHelper@@QEAAJXZ @ 0x1802A7A58 (-ResetPayload@CJsonSerializerHelper@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputDialExperienceManager::PopulateMenu(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned __int64 v7; // r14
  __int64 v8; // rsi
  const struct InputDialMenuItem *v9; // rdx
  CJsonSerializerHelper **v10; // rcx
  int Payload; // eax
  CJsonSerializerHelper *v12; // rbx
  __int64 v13; // rdx
  DWORD v14; // edx
  unsigned __int16 *v16; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+28h] [rbp-D8h]
  __int64 v18; // [rsp+30h] [rbp-D0h]
  _QWORD v19[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  InputDial::InputDialTelemetry::PopulateMenuActivity::PopulateMenuActivity(v19, (char)a2);
  v4 = CInputDialExperienceManager::EnsureWinRTStatics((CInputDialExperienceManager *)(a1 - 104));
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1279LL;
    goto LABEL_20;
  }
  v7 = 0LL;
  v8 = 0LL;
  while ( v7 < 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(a2[1] - *a2) >> 3) )
  {
    v9 = (const struct InputDialMenuItem *)(v8 + *a2);
    v10 = (CJsonSerializerHelper **)(a1 - 104);
    if ( *((_QWORD *)v9 + 3) )
    {
      v4 = CInputDialExperienceManager::AddMenuItemToJsonPayload(v10, v9);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 1298LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v6,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          (const char *)(unsigned int)v4);
        goto LABEL_25;
      }
    }
    else
    {
      v4 = CInputDialExperienceManager::TrySendAndResetJsonPayload((CInputDialExperienceManager *)v10);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 1286LL;
        goto LABEL_20;
      }
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      Payload = CInputDialExperienceManager::AddMenuItemToJsonPayload(
                  (CJsonSerializerHelper **)(a1 - 104),
                  (const struct InputDialMenuItem *)(v8 + *a2));
      v5 = Payload;
      if ( Payload < 0 )
      {
        v13 = 1289LL;
        goto LABEL_18;
      }
      v12 = *(CJsonSerializerHelper **)(a1 + 288);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      v17 = -1LL;
      v18 = -1LL;
      Payload = CJsonSerializerHelper::GetPayload(v12, &v16);
      v5 = Payload;
      if ( Payload < 0 )
      {
        v13 = 1290LL;
        goto LABEL_18;
      }
      Payload = CInputDialExperienceManager::SendMenuItemWithIconImage(
                  (CInputDialExperienceManager *)(a1 - 104),
                  v16,
                  (unsigned int)*(_QWORD *)(v8 + *a2 + 80) - (unsigned int)*(_QWORD *)(v8 + *a2 + 72),
                  *(const unsigned __int8 **)(v8 + *a2 + 72));
      v5 = Payload;
      if ( Payload < 0 )
      {
        v13 = 1293LL;
        goto LABEL_18;
      }
      Payload = CJsonSerializerHelper::ResetPayload(*(CJsonSerializerHelper **)(a1 + 288));
      v5 = Payload;
      if ( Payload < 0 )
      {
        v13 = 1294LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          (const char *)(unsigned int)Payload);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
        goto LABEL_25;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    }
    ++v7;
    v8 += 168LL;
  }
  v4 = CInputDialExperienceManager::TrySendAndResetJsonPayload((CInputDialExperienceManager *)(a1 - 104));
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1302LL;
    goto LABEL_20;
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v19,
    v14);
  v5 = 0;
LABEL_25:
  InputDial::InputDialTelemetry::PopulateMenuActivity::~PopulateMenuActivity((InputDial::InputDialTelemetry::PopulateMenuActivity *)v19);
  return v5;
}
