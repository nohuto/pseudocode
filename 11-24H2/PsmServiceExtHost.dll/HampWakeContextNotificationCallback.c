/*
 * XREFs of ?HampWakeContextNotificationCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CemRcObjectDereference
 *     memset_0
 */

__int64 __fastcall HampWakeContextNotificationCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        char *CallbackContext)
{
  DWORD v5; // edi
  signed __int64 v6; // rax
  signed __int64 v7; // rtt
  DWORD v8; // esi
  _QWORD *Value; // rdi
  __int64 *v10; // rax
  __int64 v11; // rdx
  DWORD v13; // ebx
  _BYTE TlsValue[144]; // [rsp+20h] [rbp-A8h] BYREF

  memset_0(TlsValue, 0, 0x88uLL);
  v5 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    if ( TlsGetValue(HampLockTrackerId) )
    {
      NT_ASSERT("CurrentTracker == 0");
    }
    TlsSetValue(v5, TlsValue);
  }
  _m_prefetchw(CallbackContext + 24);
  v6 = *((_QWORD *)CallbackContext + 3);
  while ( (unsigned __int64)(v6 + 1) > 1 )
  {
    v7 = v6;
    v6 = _InterlockedCompareExchange64((volatile signed __int64 *)CallbackContext + 3, v6 + 1, v6);
    if ( v7 == v6 )
    {
      v8 = HampLockTrackerId;
      if ( HampLockTrackerId != -1 )
      {
        Value = TlsGetValue(HampLockTrackerId);
        if ( (*(_QWORD *)TlsGetValue(v8) & 0xFFFFFFFFFFFFF800uLL) != 0 )
        {
          NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
        }
        *Value |= 0x800uLL;
        ++Value[12];
      }
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)CallbackContext + 5);
      *((_DWORD *)CallbackContext + 12) = GetCurrentThreadId();
      CallbackContext[185] |= 1u;
      if ( (CallbackContext[184] & 3) == 0 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)CallbackContext + 3) <= 1 )
        {
          __fastfail(0xEu);
        }
        TpPostWork(*((PTP_WORK *)CallbackContext + 12));
        CallbackContext[184] |= 1u;
      }
      if ( HampLockTrackerId != -1 )
      {
        v10 = (__int64 *)TlsGetValue(HampLockTrackerId);
        v11 = *v10;
        if ( (*v10 & 0x800) == 0 )
        {
          NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
        }
        if ( v10[12]-- == 1 )
        {
          *v10 = v11 & 0xFFFFFFFFFFFFF7FFuLL;
        }
      }
      *((_DWORD *)CallbackContext + 12) = 0;
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)CallbackContext + 5);
      CemRcObjectDereference(CallbackContext);
      goto LABEL_18;
    }
  }
  if ( v6 )
  {
    __fastfail(0xEu);
  }
LABEL_18:
  v13 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    if ( *(_QWORD *)TlsGetValue(HampLockTrackerId) )
    {
      NT_ASSERT("CurrentTracker->Bitmap == 0");
    }
    TlsSetValue(v13, 0LL);
  }
  return 0LL;
}
