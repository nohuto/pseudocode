/*
 * XREFs of ?GetAppDisplayName@FamilyAppUsageManager@AppLimits@FamilySafety@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAPEAU6@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?get@?$static_lazy@VAppUsageTelemetry@@@details@wil@@QEAAPEAVAppUsageTelemetry@@P6AXXZ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToLowerCase@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Windows::Internal::FamilySafety::AppLimits::FamilyAppUsageManager::GetAppDisplayName(
        RTL_SRWLOCK *this,
        HSTRING a2,
        HSTRING *a3)
{
  WCHAR *StringRawBuffer; // rdx
  __int64 v6; // r8
  RTL_SRWLOCK *v7; // rdi
  PVOID Ptr; // rcx
  void **v9; // r8
  __int64 v10; // rbx
  void **v11; // rdx
  const WCHAR *v12; // rcx
  HRESULT String; // eax
  PCNZWCH *v14; // rbx
  void **v15; // rsi
  _DWORD *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  int v21; // [rsp+20h] [rbp-B8h]
  __int64 v22; // [rsp+40h] [rbp-98h] BYREF
  __int64 v23; // [rsp+48h] [rbp-90h] BYREF
  __int64 v24; // [rsp+50h] [rbp-88h] BYREF
  PCNZWCH sourceString[2]; // [rsp+58h] [rbp-80h] BYREF
  UINT32 length[4]; // [rsp+68h] [rbp-70h]
  void *Src[3]; // [rsp+78h] [rbp-60h] BYREF
  unsigned __int64 v28; // [rsp+90h] [rbp-48h]
  _BYTE v29[32]; // [rsp+98h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  *a3 = 0LL;
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
  Windows::Internal::FamilySafety::AppLimits::ToLowerCase(Src, StringRawBuffer, v6);
  sourceString[0] = 0LL;
  *(__m128i *)length = _mm_load_si128((const __m128i *)&_xmm);
  v7 = this + 18;
  AcquireSRWLockShared(this + 18);
  v23 = (__int64)&this[18];
  Ptr = this[17].Ptr;
  if ( Ptr )
  {
    v9 = Src;
    if ( v28 >= 8 )
    {
      v9 = (void **)Src[0];
    }
    v10 = (*(__int64 (__fastcall **)(PVOID, _BYTE *, void **))(*(_QWORD *)Ptr + 88LL))(Ptr, v29, v9);
    if ( sourceString != (PCNZWCH *)v10 )
    {
      std::wstring::_Tidy_deallocate((__int64)sourceString);
      *(_OWORD *)sourceString = *(_OWORD *)v10;
      *(_OWORD *)length = *(_OWORD *)(v10 + 16);
      *(_QWORD *)(v10 + 16) = 0LL;
      *(_QWORD *)(v10 + 24) = 7LL;
      *(_WORD *)v10 = 0;
    }
    std::wstring::_Tidy_deallocate((__int64)v29);
  }
  else
  {
    v11 = Src;
    if ( v28 >= 8 )
    {
      v11 = (void **)Src[0];
    }
    std::wstring::assign((void **)sourceString, v11, (unsigned __int64)Src[2]);
  }
  v12 = (const WCHAR *)sourceString;
  if ( *(_QWORD *)&length[2] >= 8uLL )
  {
    v12 = sourceString[0];
  }
  String = WindowsCreateString(v12, length[0], a3);
  if ( String < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      242LL,
      (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\familyappusagemanager.cpp",
      (const char *)(unsigned int)String,
      v21);
  }
  v14 = sourceString;
  if ( *(_QWORD *)&length[2] >= 8uLL )
  {
    v14 = (PCNZWCH *)sourceString[0];
  }
  v15 = Src;
  if ( v28 >= 8 )
  {
    v15 = (void **)Src[0];
  }
  v16 = (_DWORD *)wil::details::static_lazy<AppUsageTelemetry>::get(
                    (__int64)retaddr,
                    (void (__cdecl *)())_lambda_4d19eb78d2d318fd81ccffb962d1d1a6_::_lambda_invoker_cdecl_)[1];
  if ( *v16 > 5u && tlgKeywordOn((__int64)v16, 0x400000000000LL) )
  {
    v22 = 0x2000000LL;
    v24 = (__int64)v14;
    v23 = (__int64)v15;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
      v17,
      (unsigned __int8 *)dword_18086F702,
      v18,
      v19,
      (const WCHAR **)&v23,
      (const WCHAR **)&v24,
      (__int64)&v22);
  }
  if ( v7 )
  {
    ReleaseSRWLockShared(v7);
  }
  std::wstring::_Tidy_deallocate((__int64)sourceString);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return 0LL;
}
