/*
 * XREFs of ?GetTimeToWakeup@ConditionalTimer@Diagnostics@Microsoft@@QEBAX_N0000AEAK1@Z @ 0x180097804
 * Callers:
 *     ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@AEAK1@Z @ 0x180097644 (-GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$00@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$00@@4444@Z @ 0x180006CCC (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$00@@U2@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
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
  unsigned int *v8; // rsi
  unsigned int *v10; // r14
  char *v12; // rax
  __m128i v13; // xmm1
  unsigned __int64 v14; // rbx
  unsigned __int32 v15; // eax
  bool v16; // r15
  bool v17; // r12
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  unsigned int *v24; // rax
  bool v25; // cf
  unsigned __int8 *v26; // rdx
  unsigned __int64 v27; // [rsp+60h] [rbp-10h]
  char v28; // [rsp+B8h] [rbp+48h] BYREF
  unsigned int v29; // [rsp+C0h] [rbp+50h] BYREF
  char v30; // [rsp+C8h] [rbp+58h] BYREF

  v30 = a4;
  v28 = a2;
  v8 = a7;
  v10 = a8;
  *a7 = -1;
  *v10 = 0;
  v12 = (char *)*((_QWORD *)this + 9);
  if ( !v12 )
    v12 = (char *)this + 40;
  v27 = *((_QWORD *)v12 + 2);
  v13 = *(__m128i *)v12;
  v29 = *((_DWORD *)v12 + 6);
  LODWORD(v14) = _mm_cvtsi128_si32(v13);
  v15 = v14;
  if ( a2 )
  {
    v14 = HIDWORD(v13.m128i_i64[0]);
    if ( v15 >= v13.m128i_i32[1] )
      LODWORD(v14) = v15;
  }
  if ( a3 && (unsigned int)v14 < v13.m128i_i32[2] )
    LODWORD(v14) = v13.m128i_i32[2];
  if ( a4 )
  {
    v22 = HIDWORD(v13.m128i_i64[1]);
    if ( (unsigned int)v14 >= v13.m128i_i32[3] )
      LODWORD(v22) = v14;
    LODWORD(v14) = v22;
  }
  v16 = a5;
  if ( a5 && (unsigned int)v14 < (unsigned int)v27 )
    LODWORD(v14) = v27;
  v17 = a6;
  if ( a6 )
  {
    v23 = HIDWORD(v27);
    if ( (unsigned int)v14 >= HIDWORD(v27) )
      LODWORD(v23) = v14;
    LODWORD(v14) = v23;
  }
  v18 = GetTickCount64() - *(_DWORD *)this;
  if ( (_DWORD)v14 == -1 )
  {
    *v10 = v29;
    *v8 = -1;
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 1024LL) )
    {
      v24 = (unsigned int *)((char *)this + 8);
      v25 = *((_QWORD *)this + 4) < 8uLL;
      a5 = v17;
      a6 = v16;
      LOBYTE(v29) = a3;
      if ( !v25 )
        v24 = *(unsigned int **)v24;
      v26 = (unsigned __int8 *)&unk_18039FD82;
      goto LABEL_29;
    }
  }
  else
  {
    if ( v18 < (unsigned int)v14 )
    {
      *v10 = v29;
      *v8 = v14 - v18;
      return;
    }
    *v8 = 0;
    *v10 = 0;
    if ( (unsigned int)dword_1803FB270 > 4
      && (qword_1803FB280 & 0x400) != 0
      && (qword_1803FB288 & 0x400) == qword_1803FB288 )
    {
      v24 = (unsigned int *)((char *)this + 8);
      v25 = *((_QWORD *)this + 4) < 8uLL;
      a5 = v17;
      a6 = v16;
      LOBYTE(v29) = a3;
      if ( !v25 )
        v24 = *(unsigned int **)v24;
      v26 = (unsigned __int8 *)&unk_18039FCE2;
LABEL_29:
      a7 = v24;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v19,
        v26,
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
