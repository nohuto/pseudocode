/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredUM
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     EtwEventProviderEnabled
 *     EtwEventRegister
 *     EtwNotificationUnregister
 *     GetImageTuple
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap
 *     RtlReleaseSRWLockExclusive
 *     toupper
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 *     ZwDelayExecution
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(__int64 a1)
{
  int *v1; // r14
  unsigned __int64 v3; // rdi
  int v4; // r15d
  unsigned int v5; // r13d
  __int64 v6; // r8
  __int64 i; // rbx
  unsigned __int8 ImageTuple; // al
  unsigned int v9; // r12d
  char *v10; // rcx
  int v11; // edi
  __int64 v12; // r14
  REGHANDLE v13; // rcx
  const char *v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // ecx
  unsigned __int8 *v18; // rdx
  REGHANDLE v19; // rcx
  _DWORD *Heap; // rax
  const char *v21; // rdx
  int v22; // ecx
  const ULONG *v23; // rdx
  int v24; // ecx
  char v25; // dl
  unsigned int v26; // r13d
  char *v27; // r12
  unsigned int v28; // ecx
  ULONG v29; // [rsp+28h] [rbp-E0h]
  unsigned int v30; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v31; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v32; // [rsp+40h] [rbp-C8h] BYREF
  int v33; // [rsp+44h] [rbp-C4h] BYREF
  int v34; // [rsp+48h] [rbp-C0h] BYREF
  int v35; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int v36; // [rsp+50h] [rbp-B8h] BYREF
  int v37; // [rsp+54h] [rbp-B4h] BYREF
  ULONGLONG RegHandle; // [rsp+58h] [rbp-B0h] BYREF
  LARGE_INTEGER DelayInterval; // [rsp+60h] [rbp-A8h] BYREF
  GUID ProviderId; // [rsp+68h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v41; // [rsp+78h] [rbp-90h] BYREF
  LARGE_INTEGER *v42; // [rsp+98h] [rbp-70h]
  __int64 v43; // [rsp+A0h] [rbp-68h]
  int *v44; // [rsp+A8h] [rbp-60h]
  __int64 v45; // [rsp+B0h] [rbp-58h]
  unsigned int *v46; // [rsp+B8h] [rbp-50h]
  __int64 v47; // [rsp+C0h] [rbp-48h]
  _DWORD *v48; // [rsp+C8h] [rbp-40h]
  __int64 v49; // [rsp+D0h] [rbp-38h]
  _BYTE v50[16]; // [rsp+D8h] [rbp-30h] BYREF
  ULONGLONG *v51; // [rsp+E8h] [rbp-20h]
  __int64 v52; // [rsp+F0h] [rbp-18h]
  ULONGLONG *p_RegHandle; // [rsp+F8h] [rbp-10h]
  __int64 v54; // [rsp+100h] [rbp-8h]
  _QWORD v55[2]; // [rsp+108h] [rbp+0h] BYREF
  unsigned int *v56; // [rsp+118h] [rbp+10h]
  __int64 v57; // [rsp+120h] [rbp+18h]
  unsigned int *v58; // [rsp+128h] [rbp+20h]
  __int64 v59; // [rsp+130h] [rbp+28h]
  int *v60; // [rsp+138h] [rbp+30h]
  __int64 v61; // [rsp+140h] [rbp+38h]
  LARGE_INTEGER *p_DelayInterval; // [rsp+148h] [rbp+40h]
  __int64 v63; // [rsp+150h] [rbp+48h]
  char v64[272]; // [rsp+158h] [rbp+50h] BYREF

  v1 = *(int **)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 16);
  v4 = 0;
  v5 = 0;
  RtlAcquireSRWLockExclusive(&g_MicrosoftTelemetryAssertLock);
  for ( i = g_MicrosoftTelemetryAssertsTriggeredList; i; i = *(_QWORD *)(i + 24) )
  {
    if ( *(_QWORD *)i == v3 )
    {
      goto LABEL_4;
    }
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x20uLL);
  i = (__int64)Heap;
  if ( !Heap )
  {
    goto LABEL_5;
  }
  *(_QWORD *)Heap = v3;
  Heap[3] = 0;
  Heap[4] = 0;
  Heap[2] = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - 60001;
  *((_QWORD *)Heap + 3) = g_MicrosoftTelemetryAssertsTriggeredList;
  g_MicrosoftTelemetryAssertsTriggeredList = (__int64)Heap;
LABEL_4:
  ++*(_DWORD *)(i + 12);
  ++*(_DWORD *)(i + 16);
  if ( (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - *(_DWORD *)(i + 8) <= 0xEA60 )
  {
    goto LABEL_5;
  }
  *(_DWORD *)(i + 8) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  ImageTuple = GetImageTuple(v1, v64, v6, &v30, &v31);
  v9 = ImageTuple;
  v32 = ImageTuple;
  if ( ImageTuple
    && v3 >= (unsigned __int64)v1
    && (v10 = (char *)v1 + v31, v10 > (char *)v1)
    && v3 <= (unsigned __int64)v10 )
  {
    v11 = v3 - (_DWORD)v1;
    v12 = 0LL;
  }
  else
  {
    v12 = 0LL;
    v11 = 0;
  }
  if ( !*(_QWORD *)(a1 + 32) && ImageTuple )
  {
    *(_QWORD *)(a1 + 32) = v64;
  }
  if ( *(_DWORD *)(i + 16) == 1
    && !(unsigned int)TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_1801814F8) )
  {
    if ( dword_1801814F8 )
    {
      v25 = v64[0];
      v4 = 1;
      v33 = 1;
      v26 = 0;
      ProviderId.Data1 = 488056742;
      *(_DWORD *)&ProviderId.Data2 = 1311216328;
      *(_DWORD *)ProviderId.Data4 = -1961924164;
      *(_DWORD *)&ProviderId.Data4[4] = -1655403451;
      if ( v64[0] )
      {
        v27 = v64;
        do
        {
          *((_BYTE *)&ProviderId.Data1 + v12) += toupper(v25);
          v28 = v26 + 1;
          v25 = *++v27;
          v26 = v28 < 0x10 ? v28 : 0;
          v12 = (v12 + 1) & -(__int64)(v28 < 0x10);
        }
        while ( *v27 );
        v9 = v32;
      }
      if ( EtwEventRegister(&ProviderId, 0LL, 0LL, &RegHandle) )
      {
        v5 = 1;
      }
      else
      {
        if ( EtwEventProviderEnabled(RegHandle, 0, 0LL) )
        {
          v4 = 0;
        }
        EtwNotificationUnregister(RegHandle, 0LL);
        v5 = v33;
      }
    }
    v13 = ::RegHandle;
    ::RegHandle = 0LL;
    dword_1801814F8 = 0;
    EtwNotificationUnregister(v13, 0LL);
  }
  if ( !(unsigned int)TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_180181530) )
  {
    if ( *(_BYTE *)(a1 + 24) )
    {
      if ( (unsigned int)dword_180181530 <= 5 || !tlgKeywordOn((__int64)&dword_180181530, 0x400000000000LL) )
      {
        goto LABEL_26;
      }
      v21 = v64;
      v32 = *(_DWORD *)a1;
      v42 = (LARGE_INTEGER *)&v32;
      v44 = &v33;
      v43 = 4LL;
      v33 = v11;
      v46 = &v30;
      v30 &= -(v9 != 0);
      v45 = 4LL;
      v47 = 4LL;
      v48 = &v31;
      v31 &= -(v9 != 0);
      v49 = 4LL;
      if ( !v9 )
      {
        v21 = "<unknown>";
      }
      tlgCreate1Sz_char((__int64)v50, (const ULONG *)v21);
      v22 = *(_DWORD *)(i + 12);
      v23 = *(const ULONG **)(a1 + 32);
      v51 = (ULONGLONG *)&v34;
      LODWORD(RegHandle) = *(_DWORD *)(i + 16);
      v34 = v22;
      p_RegHandle = &RegHandle;
      v52 = 4LL;
      v54 = 4LL;
      tlgCreate1Sz_char((__int64)v55, v23);
      v24 = *(_DWORD *)(a1 + 40);
      v56 = (unsigned int *)&v35;
      v18 = (unsigned __int8 *)&unk_18014E867;
      v36 = *(_DWORD *)(a1 + 44);
      v58 = &v36;
      v60 = &v37;
      p_DelayInterval = &DelayInterval;
      v29 = 14;
      v35 = v24;
      v59 = 4LL;
      v37 = v4;
      v61 = 4LL;
      DelayInterval.LowPart = v5;
      v63 = 4LL;
    }
    else
    {
      if ( (unsigned int)dword_180181530 <= 5 || !tlgKeywordOn((__int64)&dword_180181530, 0x400000000000LL) )
      {
        goto LABEL_26;
      }
      v14 = v64;
      DelayInterval.LowPart = *(_DWORD *)a1;
      v42 = &DelayInterval;
      v44 = &v37;
      v43 = 4LL;
      v37 = v11;
      v46 = &v36;
      v36 = v9 != 0 ? v30 : 0;
      v45 = 4LL;
      v48 = &v35;
      v35 = v9 != 0 ? v31 : 0;
      v47 = 4LL;
      if ( !v9 )
      {
        v14 = "<unknown>";
      }
      v49 = 4LL;
      tlgCreate1Sz_char((__int64)v50, (const ULONG *)v14);
      v17 = *(_DWORD *)(i + 12);
      v51 = &RegHandle;
      v18 = (unsigned __int8 *)&dword_18014E926;
      v34 = *(_DWORD *)(i + 16);
      p_RegHandle = (ULONGLONG *)&v34;
      v55[0] = &v32;
      v56 = &v30;
      v29 = 11;
      LODWORD(RegHandle) = v17;
      v52 = 4LL;
      v54 = 4LL;
      v32 = v4;
      v55[1] = 4LL;
      v30 = v5;
    }
    v57 = 4LL;
    tlgWriteTransfer_EtwEventWriteTransfer((__int64)&dword_180181530, v18, v15, v16, v29, &v41);
LABEL_26:
    v19 = qword_180181550;
    qword_180181550 = 0LL;
    dword_180181530 = 0;
    EtwNotificationUnregister(v19, 0LL);
  }
  if ( v5 && v4 && *(_BYTE *)(a1 + 48) )
  {
    DelayInterval.QuadPart = -10000000LL;
    ZwDelayExecution(0, &DelayInterval);
  }
  *(_DWORD *)(i + 12) = 0;
LABEL_5:
  RtlReleaseSRWLockExclusive(&g_MicrosoftTelemetryAssertLock);
}
