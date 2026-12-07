/*
 * XREFs of ?ClearViewInfos@TouchKeyboardExperienceManager@@AEAAXPEA_N@Z
 * Callers:
 *     ?OnInputAppChangeApproved@TouchKeyboardExperienceManager@@AEAAJPEBG@Z
 *     _lambda_ca8ece6d0ba6e230db3589fff51d060c_::operator()
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DestroyView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z
 *     ?get@?$static_lazy@VTouchKeyboardExperienceTraceLogging@@@details@wil@@QEAAPEAVTouchKeyboardExperienceTraceLogging@@P6AXXZ@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchKeyboardExperienceManager::ClearViewInfos(RTL_SRWLOCK *this, bool *a2)
{
  _BYTE *v4; // rbx
  struct KBViewInfo ***v5; // rax
  struct KBViewInfo **v6; // rdi
  struct KBViewInfo **Ptr; // r15
  struct KBViewInfo **v8; // rsi
  struct KBViewInfo **v9; // r14
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // r8
  int v12; // eax
  _DWORD *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  struct KBViewInfo **i; // rdi
  std::_Ref_count_base *v17; // rcx
  __int128 v18; // [rsp+30h] [rbp-20h] BYREF
  _BYTE *v19; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  __int64 v21; // [rsp+90h] [rbp+40h] BYREF
  __int64 v22; // [rsp+98h] [rbp+48h] BYREF

  v18 = 0LL;
  v4 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK **)&v21, this + 53);
  v5 = (struct KBViewInfo ***)&this[54];
  v6 = 0LL;
  Ptr = 0LL;
  if ( &v18 == (__int128 *)&this[54] )
  {
    v9 = (struct KBViewInfo **)*((_QWORD *)&v18 + 1);
    v8 = (struct KBViewInfo **)v18;
  }
  else
  {
    v6 = *v5;
    v8 = *v5;
    *(_QWORD *)&v18 = *v5;
    *v5 = 0LL;
    Ptr = (struct KBViewInfo **)this[55].Ptr;
    v9 = Ptr;
    *((_QWORD *)&v18 + 1) = Ptr;
    this[55].Ptr = 0LL;
    v4 = this[56].Ptr;
    v19 = v4;
    this[56].Ptr = 0LL;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v21);
  if ( a2 )
  {
    *a2 = v6 != Ptr;
  }
  while ( v6 != Ptr )
  {
    v12 = TouchKeyboardExperienceManager::DestroyView((TouchKeyboardExperienceManager *)this, *v6, v11);
    v10 = retaddr;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        5580LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
    }
    v6 += 2;
  }
  v13 = (_DWORD *)wil::details::static_lazy<TouchKeyboardExperienceTraceLogging>::get(
                    (__int64)v10,
                    _lambda_6268ba93b0f4a787e13bfdfc1db8eb78_::_lambda_invoker_cdecl_)[1];
  if ( *v13 > 5u )
  {
    LODWORD(v21) = ((char *)v9 - (char *)v8) >> 4;
    v22 = (__int64)"viewInfo cleared";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)v13,
      byte_18085D6FB,
      v14,
      v15,
      (wchar_t **)&v22,
      (__int64)&v21);
  }
  if ( v8 )
  {
    for ( i = v8; i != v9; i += 2 )
    {
      v17 = i[1];
      if ( v17 )
      {
        std::_Ref_count_base::_Decref(v17);
      }
    }
    std::_Deallocate<16,0>(v8, (v4 - (_BYTE *)v8) & 0xFFFFFFFFFFFFFFF0uLL);
  }
}
