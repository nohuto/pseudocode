/*
 * XREFs of EtwpUpdateTrace
 * Callers:
 *     EtwWmitraceWorker
 *     NtTraceControl
 * Callees:
 *     EtwEventEnabled
 *     EtwpAcquireLoggerContext
 *     EtwpCaptureString
 *     EtwpCheckForPoolTagFilterExtension
 *     EtwpCheckForStackTracingExtension
 *     EtwpCheckLoggerControlAccess
 *     EtwpCheckSystemTraceAccess
 *     EtwpEventWriteTemplateSession
 *     EtwpFreeSecurityDescriptor
 *     EtwpGetLoggerInfoFromContext
 *     EtwpGetSecurityDescriptorByGuid
 *     EtwpGetSystemMaximumBufferCount
 *     EtwpQueryUsedProcessorCount
 *     EtwpReleaseLoggerContext
 *     EtwpSendDbgId
 *     EtwpSynchronizeWithLogger
 *     EtwpUpdateLoggerGroupMasks
 *     EtwpUpdateLoggerSecurityDescriptor
 *     EtwpUpdatePerProcessTracing
 *     EtwpValidateFlagExtension
 *     EtwpValidateLoggerInfo
 *     KeLeaveCriticalRegionThread
 *     RtlFreeUnicodeString
 *     SeCreateClientSecurity
 *     SeDeleteClientSecurity
 */

__int64 __fastcall EtwpUpdateTrace(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int *v5; // rcx
  struct _KTHREAD *CurrentThread; // rax
  int updated; // ebx
  unsigned int *v8; // rdi
  int v9; // r15d
  unsigned int v10; // r14d
  ACCESS_MASK v11; // eax
  unsigned int *v12; // r12
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned int SystemMaximumBufferCount; // eax
  unsigned int v17; // r10d
  unsigned int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  UNICODE_STRING v21; // xmm0
  unsigned int v22; // r9d
  int v23; // ecx
  int v24; // ecx
  unsigned int *v25; // [rsp+20h] [rbp-30h]
  struct _SECURITY_QUALITY_OF_SERVICE ClientSecurityQos; // [rsp+28h] [rbp-28h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+38h] [rbp-18h] BYREF
  unsigned int *v28; // [rsp+A0h] [rbp+50h] BYREF
  __int16 *v29; // [rsp+A8h] [rbp+58h] BYREF

  v28 = 0LL;
  *(_WORD *)(&ClientSecurityQos.EffectiveOnly + 1) = 0;
  UnicodeString = 0LL;
  result = EtwpValidateLoggerInfo((_DWORD *)a2);
  if ( (int)result >= 0 )
  {
    result = EtwpValidateFlagExtension(v5);
    if ( (int)result >= 0 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      updated = EtwpAcquireLoggerContext(a1, a2, &v28);
      if ( updated < 0 )
      {
LABEL_8:
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        return (unsigned int)updated;
      }
      v8 = v28;
      v9 = *(_DWORD *)(a2 + 64);
      v10 = v28[3];
      v25 = v28 + 3;
      if ( (v10 & 0x40) != 0
        || (v9 & 3) == 3
        || (*(_DWORD *)(a2 + 64) & 0xC000) == 0xC000
        || (v9 & 2) != 0 && (v10 & 2) == 0
        || (v9 & 6) == 6 )
      {
        goto LABEL_6;
      }
      v11 = ((v10 | v9) & 0x100) == 0 ? 128 : 160;
      if ( *(_QWORD *)(a2 + 136) && *(_WORD *)(a2 + 128) )
      {
        v11 |= 0x40u;
      }
      updated = EtwpCheckLoggerControlAccess(v11, (__int64)v28);
      if ( updated < 0 )
      {
        goto LABEL_7;
      }
      if ( *(_QWORD *)(a2 + 136) && *(_WORD *)(a2 + 128) )
      {
        if ( (v10 & 8) != 0 || (v9 & 8) != 0 || (v10 & 0x400) != 0 )
        {
          goto LABEL_6;
        }
        updated = EtwpCaptureString((unsigned __int16 *)(a2 + 128), &UnicodeString);
        if ( updated < 0 )
        {
          goto LABEL_7;
        }
        if ( *((_QWORD *)v8 + 90) )
        {
          SeDeleteClientSecurity((PSECURITY_CLIENT_CONTEXT)(v8 + 176));
          *((_QWORD *)v8 + 90) = 0LL;
        }
        v8 = v28;
        ClientSecurityQos.Length = 12;
        ClientSecurityQos.ImpersonationLevel = SecurityImpersonation;
        *(_WORD *)&ClientSecurityQos.ContextTrackingMode = 257;
        updated = SeCreateClientSecurity(
                    KeGetCurrentThread(),
                    &ClientSecurityQos,
                    0,
                    (PSECURITY_CLIENT_CONTEXT)(v28 + 176));
        if ( updated < 0 )
        {
          goto LABEL_7;
        }
        v21 = UnicodeString;
        UnicodeString.Buffer = 0LL;
        *(UNICODE_STRING *)(v8 + 46) = v21;
        EtwpSynchronizeWithLogger((__int64)v8, 4u);
        updated = EtwpSynchronizeWithLogger((__int64)v8, 2u);
        if ( updated < 0 || !v8[80] )
        {
          goto LABEL_7;
        }
      }
      else if ( (v10 & 0x400) != 0 )
      {
        goto LABEL_20;
      }
      if ( (v9 & 0x100) != 0 )
      {
        v10 |= 0x100u;
        if ( !v8[52] )
        {
          v8[52] = (v10 & 0x10) != 0 ? 1000 : 1;
        }
LABEL_20:
        v12 = v8 + 69;
        v13 = *(_QWORD *)(v8 + 69);
        v14 = *(_QWORD *)&HeapGuid.Data1 - v13;
        if ( *(_QWORD *)&HeapGuid.Data1 == v13 )
        {
          v14 = *(_QWORD *)HeapGuid.Data4 - *(_QWORD *)(v8 + 71);
        }
        if ( v14 )
        {
          v15 = *(_QWORD *)&CritSecGuid.Data1 - v13;
          if ( *(_QWORD *)&CritSecGuid.Data1 == v13 )
          {
            v15 = *(_QWORD *)CritSecGuid.Data4 - *(_QWORD *)(v8 + 71);
          }
          if ( v15 )
          {
LABEL_26:
            updated = EtwpCheckForStackTracingExtension(a2, (RTL_BITMAP *)v8);
            if ( updated < 0 )
            {
              goto LABEL_7;
            }
            if ( (*v25 & 0x2000000) != 0 )
            {
              updated = EtwpCheckSystemTraceAccess((__int64)v8, 0x80u);
              if ( updated < 0 )
              {
                goto LABEL_7;
              }
              if ( a1 == EtwpHostSiloState )
              {
                updated = EtwpCheckForPoolTagFilterExtension((__int64)v8, a2, 0);
                if ( updated < 0 )
                {
                  goto LABEL_7;
                }
              }
              updated = EtwpUpdateLoggerGroupMasks((__int64)v8, a2);
              if ( updated < 0 )
              {
                goto LABEL_7;
              }
            }
            if ( !*(_DWORD *)(a2 + 56) )
            {
              goto LABEL_33;
            }
            if ( v8[1] )
            {
              SystemMaximumBufferCount = EtwpGetSystemMaximumBufferCount(v8);
              if ( v17 <= SystemMaximumBufferCount )
              {
                goto LABEL_31;
              }
            }
            else
            {
              SystemMaximumBufferCount = 0;
            }
            *(_DWORD *)(a2 + 56) = SystemMaximumBufferCount;
            v17 = SystemMaximumBufferCount;
LABEL_31:
            if ( v17 > v8[59] )
            {
              v8[59] = v17;
            }
LABEL_33:
            if ( (v10 & 0x400) == 0 )
            {
              v18 = *(_DWORD *)(a2 + 68);
              if ( v18 )
              {
                if ( v18 != v8[52] )
                {
                  v8[52] = v18;
                  EtwpSynchronizeWithLogger((__int64)v8, 4u);
                }
              }
            }
            if ( (v9 & 0x80000) == 0 )
            {
              if ( (v10 & 0x80000) != 0 )
              {
                v10 &= ~0x80000u;
              }
              goto LABEL_40;
            }
            if ( v8[75] != 1 )
            {
              _InterlockedOr((volatile signed __int32 *)v8 + 206, 0x800u);
              v10 |= 0x80000u;
              if ( ((_BYTE)KdDebuggerNotPresent || KdPitchDebugger) && !KdEventLoggingPresent )
              {
                v8 = v28;
              }
              else
              {
                v8 = v28;
                EtwpSendDbgId((__int64)v28);
              }
LABEL_40:
              if ( (v9 & 0x80u) == 0
                || (v29 = 0LL,
                    EtwpGetSecurityDescriptorByGuid(v12, &v29),
                    updated = EtwpUpdateLoggerSecurityDescriptor((__int64)v8, v29),
                    EtwpFreeSecurityDescriptor((void **)&v29),
                    updated >= 0) )
              {
                *v25 = v10;
                v19 = *(_DWORD *)(a2 + 76);
                if ( v19 )
                {
                  if ( v8[52] || (v10 & 0x400) != 0 )
                  {
                    goto LABEL_86;
                  }
                  v23 = v8[59] - EtwpQueryUsedProcessorCount((__int64)v8);
                  v19 = *(_DWORD *)(a2 + 76);
                  v24 = v23 - 1;
                  if ( v19 > v24 )
                  {
                    *(_DWORD *)(a2 + 76) = v24;
                    v19 = v24;
                  }
                  if ( v19 < 0 )
                  {
LABEL_86:
                    *(_DWORD *)(a2 + 76) = 0;
                    v19 = 0;
                  }
                }
                v8[53] = v19;
                updated = EtwpGetLoggerInfoFromContext(a2, (__int64)v8);
                if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_UPDATE_TRACE) )
                {
                  EtwpEventWriteTemplateSession(v20, &ETW_EVENT_UPDATE_TRACE, (__int64)v8);
                }
              }
              goto LABEL_7;
            }
            updated = -1073741637;
LABEL_7:
            RtlFreeUnicodeString(&UnicodeString);
            EtwpReleaseLoggerContext(v8, 1);
            goto LABEL_8;
          }
          v22 = 1;
        }
        else
        {
          v22 = 0;
        }
        EtwpUpdatePerProcessTracing(a2, a1, *v8, v22);
        goto LABEL_26;
      }
      if ( (v10 & 0x100) == 0 )
      {
        goto LABEL_20;
      }
      if ( *((_QWORD *)v8 + 100) )
      {
        v10 &= ~0x100u;
        EtwpSynchronizeWithLogger((__int64)v8, 8u);
        goto LABEL_20;
      }
LABEL_6:
      updated = -1073741811;
      goto LABEL_7;
    }
  }
  return result;
}
