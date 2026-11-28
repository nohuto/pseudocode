/*
 * XREFs of ?GetTimeToWakeup@ConditionalTimer@Diagnostics@Microsoft@@QEBAX_N0000AEAK1@Z @ 0x18001D20C
 * Callers:
 *     ?CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001CF54 (-CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$cha.c)
 *     ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@AEAK1@Z @ 0x18001D088 (-GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$00@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$00@@4444@Z @ 0x180005918 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$00@@U2@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 */

void __fastcall Microsoft::Diagnostics::ConditionalTimer::GetTimeToWakeup(
        Microsoft::Diagnostics::ConditionalTimer *this,
        char a2,
        char a3,
        char a4,
        bool a5,
        bool a6,
        unsigned int *a7,
        unsigned int *a8)
{
  unsigned int *v8; // r14
  unsigned int *v10; // r15
  char *v11; // rax
  __m128i v12; // xmm1
  unsigned __int64 v13; // rbx
  unsigned __int32 v14; // eax
  unsigned int v15; // edi
  bool v16; // r13
  bool v17; // r12
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  unsigned int *v24; // rax
  bool v25; // cf
  void *v26; // rdx
  unsigned __int64 v27; // [rsp+60h] [rbp-10h]
  char v28; // [rsp+B8h] [rbp+48h] BYREF
  char v29; // [rsp+C0h] [rbp+50h] BYREF
  char v30; // [rsp+C8h] [rbp+58h] BYREF

  v30 = a4;
  v29 = a3;
  v28 = a2;
  v8 = a7;
  v10 = a8;
  *a7 = -1;
  *v10 = 0;
  v11 = (char *)*((_QWORD *)this + 9);
  if ( !v11 )
    v11 = (char *)this + 40;
  v27 = *((_QWORD *)v11 + 2);
  v12 = *(__m128i *)v11;
  LODWORD(a7) = *((_DWORD *)v11 + 6);
  LODWORD(v13) = _mm_cvtsi128_si32(v12);
  v14 = v13;
  if ( a2 )
  {
    v13 = HIDWORD(v12.m128i_i64[0]);
    if ( v14 >= v12.m128i_i32[1] )
      LODWORD(v13) = v14;
  }
  v15 = v13;
  if ( a3 )
  {
    if ( (unsigned int)v13 < v12.m128i_i32[2] )
      v15 = v12.m128i_u32[2];
    LODWORD(v13) = v15;
  }
  if ( a4 )
  {
    v22 = HIDWORD(v12.m128i_i64[1]);
    if ( v15 >= v12.m128i_i32[3] )
      LODWORD(v22) = v15;
    v15 = v22;
    LODWORD(v13) = v22;
  }
  v16 = a5;
  if ( a5 )
  {
    if ( v15 < (unsigned int)v27 )
      v15 = v27;
    LODWORD(v13) = v15;
  }
  v17 = a6;
  if ( a6 )
  {
    v23 = HIDWORD(v27);
    if ( v15 >= HIDWORD(v27) )
      LODWORD(v23) = v15;
    v15 = v23;
    LODWORD(v13) = v23;
  }
  v18 = GetTickCount64() - *(_DWORD *)this;
  if ( v15 == -1 )
  {
    *v10 = (unsigned int)a7;
    *v8 = -1;
    if ( (unsigned int)dword_18044C298 > 4 && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 1024LL) )
    {
      v24 = (unsigned int *)((char *)this + 8);
      v25 = *((_QWORD *)this + 4) < 8uLL;
      a5 = v17;
      a6 = v16;
      if ( !v25 )
        v24 = *(unsigned int **)v24;
      v26 = &unk_1803E660E;
      goto LABEL_29;
    }
  }
  else
  {
    if ( v18 < (unsigned int)v13 )
    {
      *v10 = (unsigned int)a7;
      *v8 = v13 - v18;
      return;
    }
    *v8 = 0;
    *v10 = 0;
    if ( (unsigned int)dword_18044C298 > 4
      && (qword_18044C2A8 & 0x400) != 0
      && (qword_18044C2B0 & 0x400) == qword_18044C2B0 )
    {
      v24 = (unsigned int *)((char *)this + 8);
      v25 = *((_QWORD *)this + 4) < 8uLL;
      a5 = v17;
      a6 = v16;
      if ( !v25 )
        v24 = *(unsigned int **)v24;
      v26 = &unk_1803E656E;
LABEL_29:
      a7 = v24;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v19,
        (int)v26,
        v20,
        v21,
        (const WCHAR **)&a7,
        (__int64)&v28,
        (__int64)&v29,
        (__int64)&v30,
        (__int64)&a6,
        (__int64)&a5);
    }
  }
}
