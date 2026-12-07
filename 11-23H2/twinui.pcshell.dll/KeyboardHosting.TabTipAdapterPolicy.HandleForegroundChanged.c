/*
 * XREFs of ?HandleForegroundChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJ_KPEAW4ShellRequestType@Text@Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?get@?$static_lazy@VTouchKeyboardExperienceTraceLogging@@@details@wil@@QEAAPEAVTouchKeyboardExperienceTraceLogging@@P6AXXZ@Z
 *     ?GetAppIdFromWindow@TouchKeyboardExperienceManager@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUHWND__@@@Z
 *     memmove_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::HandleForegroundChanged(
        KeyboardHosting::TabTipAdapterPolicy *this,
        CallerIdentity *a2,
        enum Windows::Internal::Shell::Text::ShellRequestType *a3,
        const char *a4)
{
  __int64 v6; // r8
  void **v7; // rdi
  void *v8; // r9
  unsigned __int64 v9; // rdx
  void **v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF
  void *Src; // [rsp+78h] [rbp+10h] BYREF
  __int64 v19; // [rsp+80h] [rbp+18h] BYREF
  __int64 v20; // [rsp+88h] [rbp+20h] BYREF

  *(_DWORD *)a3 = 0;
  TouchKeyboardExperienceManager::GetAppIdFromWindow(&Src, a2, (__int64)a3, a4);
  v7 = (void **)((char *)this + 648);
  v8 = Src;
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( *((_WORD *)Src + v9) );
  if ( v9 > (unsigned __int64)v7[3] )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)v7,
      v9,
      v6,
      Src);
  }
  else
  {
    v10 = v7;
    if ( (unsigned __int64)v7[3] >= 8 )
    {
      v10 = (void **)*v7;
    }
    v7[2] = (void *)v9;
    v11 = 2 * v9;
    memmove_0(v10, v8, 2 * v9);
    *(_WORD *)((char *)v10 + v11) = 0;
  }
  if ( (unsigned __int64)v7[3] >= 8 )
  {
    v7 = (void **)*v7;
  }
  v13 = wil::details::static_lazy<TouchKeyboardExperienceTraceLogging>::get(
          v12,
          _lambda_6268ba93b0f4a787e13bfdfc1db8eb78_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v13 > 5u
    && (*(_BYTE *)(v13 + 16) & 0x10) != 0
    && (*(_QWORD *)(v13 + 24) & 0x10LL) == *(_QWORD *)(v13 + 24) )
  {
    v19 = 0x2000000LL;
    LOBYTE(v17) = *(_BYTE *)a3;
    v20 = (__int64)v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
      v13,
      (unsigned __int8 *)dword_180864199,
      v14,
      v15,
      (const WCHAR **)&v20,
      (__int64)&v17,
      (__int64)&v19);
  }
  if ( Src )
  {
    CoTaskMemFree(Src);
  }
  return 0LL;
}
