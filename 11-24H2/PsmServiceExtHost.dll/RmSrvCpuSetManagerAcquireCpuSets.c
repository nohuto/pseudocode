/*
 * XREFs of ?RmSrvCpuSetManagerAcquireCpuSets@@YAJPEAU_RM_CPU_SET_CLIENT_CONTEXT@@PEAU_RM_CPU_SET_REQUEST_INFORMATION@@PEA_KPEAU_WNF_STATE_NAME@@@Z
 * Callers:
 *     ?RmGameModeCpuSetManagerAcquireExplicitCpuSets@@YAJPEAX0K_KPEA_K@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3333@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpCpuSetManagerAcquireCpuSets@@YAJPEAU_RM_CPU_SET_CLIENT_CONTEXT@@PEAU_RM_CPU_SET_REQUEST_INFORMATION@@KPEAPEAU_RM_CPU_SET_ALLOCATION@@@Z
 *     ?RmpCpuSetManagerReleaseAllocation@@YAXPEAU_RM_CPU_SET_ALLOCATION@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     ?RmpUtilCheckStartLockTracking@@YAXPEAKPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmpUtilCheckStopLockTracking@@YAXK@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     memset_0
 */

__int64 __fastcall RmSrvCpuSetManagerAcquireCpuSets(
        _RTL_SRWLOCK **a1,
        ULONG *a2,
        unsigned __int64 *a3,
        struct _WNF_STATE_NAME *a4)
{
  unsigned __int64 v7; // rsi
  int v8; // edi
  _QWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v14; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  ULONG v16; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v17; // [rsp+64h] [rbp-9Ch] BYREF
  ULONG v18; // [rsp+68h] [rbp-98h] BYREF
  int v19; // [rsp+6Ch] [rbp-94h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v21[144]; // [rsp+80h] [rbp-80h] BYREF

  memset_0(v21, 0, 0x88uLL);
  v14 = 0;
  RmpUtilCheckStartLockTracking(&v14, (struct _CEM_LOCK_TRACKER *)v21);
  P = 0LL;
  v7 = -1LL;
  if ( (unsigned int)dword_1800E9278 > 4 && tlgKeywordOn((__int64)&dword_1800E9278, 1LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E9278,
      byte_1800D8B11);
  }
  BitMapHeader = 0LL;
  RtlInitializeBitMap(&BitMapHeader, a2 + 2, 0x800u);
  if ( *a2 && a2[66] < 2 && a2[67] < 8 && RtlNumberOfSetBits(&BitMapHeader) <= *a2 )
  {
    RmpAcquireGlobalLock();
    v8 = RmpCpuSetManagerAcquireCpuSets(
           a1,
           (struct _RM_CPU_SET_REQUEST_INFORMATION *)a2,
           0,
           (struct _RM_CPU_SET_ALLOCATION **)&P);
    if ( v8 < 0 )
    {
      v9 = P;
    }
    else
    {
      v9 = 0LL;
      v8 = 0;
      v7 = *((_QWORD *)P + 4);
      *a3 = v7;
    }
    if ( v9 )
    {
      RmpCpuSetManagerReleaseAllocation(v9);
    }
    RmpReleaseGlobalLock();
  }
  else
  {
    v8 = -1073741584;
  }
  if ( (unsigned int)dword_1800E9278 > 4 && tlgKeywordOn((__int64)&dword_1800E9278, 9LL) )
  {
    v16 = *a2;
    v17 = a2[67];
    v18 = a2[66];
    v19 = *((_DWORD *)a1 + 14);
    *(_QWORD *)&BitMapHeader.SizeOfBitMap = v7;
    LODWORD(P) = v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v10,
      byte_1800D8532,
      v11,
      v12,
      (__int64)&P,
      (__int64)&BitMapHeader,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v16);
  }
  RmpUtilCheckStopLockTracking(v14);
  return (unsigned int)v8;
}
