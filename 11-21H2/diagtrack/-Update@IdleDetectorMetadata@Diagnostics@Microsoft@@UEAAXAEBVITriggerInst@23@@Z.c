/*
 * XREFs of ?Update@IdleDetectorMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180215650
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800820D0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x1800B4AB8 (ConvertToJsonUInt_unsigned_long_.c)
 *     ?LogMainPathHybridbootStats@IdleDetectorMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802153EC (-LogMainPathHybridbootStats@IdleDetectorMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AbortIdleDetection@IdleDetector@Diagnostics@Microsoft@@QEAAXXZ @ 0x180215F00 (-AbortIdleDetection@IdleDetector@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DetectIdlePeriod@IdleDetector@Diagnostics@Microsoft@@QEAAXVIdleDetection@23@KK@Z @ 0x180215F88 (-DetectIdlePeriod@IdleDetector@Diagnostics@Microsoft@@QEAAXVIdleDetection@23@KK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::IdleDetectorMetadata::Update(
        Microsoft::Diagnostics::IdleDetectorMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  Microsoft::Diagnostics::IdleDetectorMetadata *v3; // rbx
  __int64 v4; // rsi
  __int64 *v5; // r14
  bool v6; // al
  __int64 v7; // rdx
  const char *v8; // r9
  __int64 v9; // r8
  int v10[4]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD *v11; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-50h]
  __int64 *v13; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v14; // [rsp+48h] [rbp-40h]
  __m128i v15; // [rsp+50h] [rbp-38h] BYREF
  __m128i v16; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  int v19; // [rsp+98h] [rbp+10h] BYREF
  int v20; // [rsp+A0h] [rbp+18h] BYREF
  unsigned int v21; // [rsp+A8h] [rbp+20h] BYREF

  v3 = this;
  if ( !*(_BYTE *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2)
                 + 48) )
  {
    v4 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 72LL))(v4, *((_QWORD *)v3 + 8)) )
    {
      *((_QWORD *)v3 + 23) = *((_QWORD *)a2 + 32);
      *((_QWORD *)v3 + 24) = 0LL;
      return;
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 72LL))(v4, *((_QWORD *)v3 + 10)) )
    {
      *((_QWORD *)v3 + 24) = *((_QWORD *)a2 + 32) - *((_QWORD *)v3 + 23);
      *((_QWORD *)v3 + 23) = 0LL;
      return;
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 72LL))(v4, *((_QWORD *)v3 + 12)) )
    {
      v15.m128i_i64[0] = (__int64)L"data";
      v15.m128i_i64[1] = 4LL;
      v5 = (__int64 *)((char *)a2 + 8);
      v13 = v5;
      v14 = 0;
      JsonBuilder::find<>(v5, (__int64)v10, (__int64)&v13, &v15);
      v15.m128i_i64[0] = (__int64)L"TargetState";
      v15.m128i_i64[1] = 11LL;
      JsonBuilder::find<>(v5, (__int64)&v11, (__int64)v10, &v15);
      if ( !v12 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x64,
          (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
          (const char *)0x80070490LL,
          v10[0]);
      v15.m128i_i64[0] = (__int64)L"EffectiveState";
      v15.m128i_i64[1] = 14LL;
      JsonBuilder::find<>(v5, (__int64)&v13, (__int64)v10, &v15);
      if ( !v14 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x67,
          (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
          (const char *)0x80070490LL,
          v10[0]);
      v16.m128i_i64[0] = (__int64)L"WakeFromState";
      v16.m128i_i64[1] = 13LL;
      JsonBuilder::find<>(v5, (__int64)&v15, (__int64)v10, &v16);
      if ( !v15.m128i_i32[2] )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x6A,
          (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
          (const char *)0x80070490LL,
          v10[0]);
      if ( !ConvertToJsonUInt_unsigned_long_(*v11 + 4LL * v12, &v19) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x70,
          (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
          (const char *)0x8007070CLL,
          v10[0]);
      if ( !ConvertToJsonUInt_unsigned_long_(*v13 + 4LL * v14, &v20) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x71,
          (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
          (const char *)0x8007070CLL,
          v10[0]);
      if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v15.m128i_i64[0] + 4LL * v15.m128i_u32[2], &v21) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x72,
          (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
          (const char *)0x8007070CLL,
          v10[0]);
      v6 = v19 == 6 && v20 == 5;
      *((_BYTE *)v3 + 176) = v6;
      if ( !v6 )
      {
        v7 = 2LL;
        if ( v21 >= 2 )
        {
          if ( v21 <= 4 )
          {
            v7 = 1LL;
          }
          else if ( v21 != 5 )
          {
            return;
          }
          goto LABEL_37;
        }
      }
    }
    else
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 72LL))(v4, *((_QWORD *)v3 + 16)) )
      {
        if ( *((_BYTE *)v3 + 176) )
        {
          try
          {
            Microsoft::Diagnostics::IdleDetectorMetadata::LogMainPathHybridbootStats(v3);
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x92,
              (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
              v8);
            v3 = this;
          }
          *((_BYTE *)v3 + 176) = 0;
          v7 = 3LL;
        }
        else
        {
          v7 = 0LL;
        }
        v9 = 120000LL;
        goto LABEL_38;
      }
      if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 72LL))(v4, *((_QWORD *)v3 + 18)) )
      {
        v7 = 4LL;
LABEL_37:
        v9 = 60000LL;
LABEL_38:
        Microsoft::Diagnostics::IdleDetector::DetectIdlePeriod((char *)v3 + 200, v7, v9);
        return;
      }
      if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 72LL))(v4, *((_QWORD *)v3 + 14))
        || (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 72LL))(v4, *((_QWORD *)v3 + 20)) )
      {
        Microsoft::Diagnostics::IdleDetector::AbortIdleDetection((Microsoft::Diagnostics::IdleDetectorMetadata *)((char *)v3 + 200));
      }
    }
  }
}
