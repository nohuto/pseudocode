/*
 * XREFs of ?HampAppInterruptiveUIChangeWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapSid@U_SID@@@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapSid@U_SID@@@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?HampAppReleaseLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     CemRcObjectDereference
 */

void __fastcall HampAppInterruptiveUIChangeWorker(PTP_CALLBACK_INSTANCE Instance, char *Context, PTP_WORK Work)
{
  DWORD v4; // esi
  _QWORD *Value; // rdi
  unsigned int v6; // ecx
  int v7; // edi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned __int64 v13; // r10
  __int64 v14; // [rsp+20h] [rbp-E8h]
  _BYTE v15[4]; // [rsp+40h] [rbp-C8h] BYREF
  int v16; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v17; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *v18; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v19[144]; // [rsp+60h] [rbp-A8h] BYREF

  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v19);
  while ( 1 )
  {
    v4 = HampLockTrackerId;
    if ( HampLockTrackerId != -1 )
    {
      Value = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v4) & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
      {
        __int2c();
      }
      *Value |= 0x20uLL;
      ++Value[6];
    }
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)Context + 73);
    *((_DWORD *)Context + 148) = GetCurrentThreadId();
    v6 = *((_DWORD *)Context + 154);
    v7 = (v6 >> 18) & 1;
    if ( ((v6 >> 17) & 1) == v7 )
    {
      break;
    }
    *((_DWORD *)Context + 154) = v6 & 0xFFFDFFFF | (v7 << 17);
    HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)Context);
    if ( (unsigned int)dword_1800DB218 > 4
      && (qword_1800DB228 & 0x40) != 0
      && (qword_1800DB230 & 0x40) == qword_1800DB230 )
    {
      v10 = *((_QWORD *)Context + 11);
      v15[0] = v7;
      v11 = *(_QWORD *)(*(_QWORD *)(v10 + 88) + 160LL);
      v16 = *(_DWORD *)(v11 + 88);
      v17 = v10 + 228;
      v18 = (unsigned __int16 *)(Context + 96);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSid<_SID>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v11,
        byte_1800C2B04,
        v8,
        v9,
        &v18,
        &v17,
        (__int64)&v16,
        (__int64)v15);
    }
    v12 = *((_QWORD *)Context + 11);
    v13 = *(_QWORD *)(*(_QWORD *)((*(_QWORD *)(v12 + 32) & 0xFFFFFFFFFFFFFFFCuLL) + 120) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (*(_BYTE *)(v13 - 1968) & 1) != 0 )
    {
      LODWORD(v14) = v7;
      RmRpsNotifyApplicationInterruptiveUIChange(
        *(_QWORD *)(v13 - 1976),
        (__int64)(Context + 96),
        v12 + 228,
        *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v12 + 88) + 160LL) + 88LL),
        v14);
    }
  }
  *((_DWORD *)Context + 154) = v6 & 0xFFF7FFFF;
  HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)Context);
  CemRcObjectDereference(Context);
  CempLockTrackerClearForThread(HampLockTrackerId);
}
