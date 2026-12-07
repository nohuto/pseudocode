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
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned int SystemMaximumBufferCount; // eax
  unsigned int v19; // r10d
  unsigned int v20; // eax
  int v21; // eax
  __int64 v22; // rcx
  UNICODE_STRING v23; // xmm0
  unsigned int v24; // r9d
  int v25; // ecx
  int v26; // ecx
  unsigned int *v27; // [rsp+20h] [rbp-30h]
  struct _SECURITY_QUALITY_OF_SERVICE ClientSecurityQos; // [rsp+28h] [rbp-28h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+38h] [rbp-18h] BYREF
  unsigned int *v30; // [rsp+A0h] [rbp+50h] BYREF
  __int16 *v31; // [rsp+A8h] [rbp+58h] BYREF

  v30 = 0LL;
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
      updated = EtwpAcquireLoggerContext(a1, a2, &v30);
      if ( updated < 0 )
      {
LABEL_8:
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        return (unsigned int)updated;
      }
      v8 = v30;
      v9 = *(_DWORD *)(a2 + 64);
      v10 = v30[3];
      v27 = v30 + 3;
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
      updated = EtwpCheckLoggerControlAccess(v11, (__int64)v30);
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
        v8 = v30;
        ClientSecurityQos.Length = 12;
        ClientSecurityQos.ImpersonationLevel = SecurityImpersonation;
        *(_WORD *)&ClientSecurityQos.ContextTrackingMode = 257;
        updated = SeCreateClientSecurity(
                    KeGetCurrentThread(),
                    &ClientSecurityQos,
                    0,
                    (PSECURITY_CLIENT_CONTEXT)(v30 + 176));
        if ( updated < 0 )
        {
          goto LABEL_7;
        }
        v23 = UnicodeString;
        UnicodeString.Buffer = 0LL;
        *(UNICODE_STRING *)(v8 + 46) = v23;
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
        v14 = HeapGuid - v13;
        if ( HeapGuid == v13 )
        {
          v14 = 0x4AA2F2756B3425A8LL - *(_QWORD *)(v8 + 71);
        }
        if ( v14 )
        {
          v15 = CritSecGuid - v13;
          if ( CritSecGuid == v13 )
          {
            v15 = 0x6B81390EF58D1581LL - *(_QWORD *)(v8 + 71);
          }
          if ( v15 )
          {
LABEL_26:
            updated = EtwpCheckForStackTracingExtension(a2, (RTL_BITMAP *)v8);
            if ( updated < 0 )
            {
              goto LABEL_7;
            }
            if ( (*v27 & 0x2000000) != 0 )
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
              SystemMaximumBufferCount = EtwpGetSystemMaximumBufferCount((__int64)v8, v16, v17);
              if ( v19 <= SystemMaximumBufferCount )
              {
                goto LABEL_31;
              }
            }
            else
            {
              SystemMaximumBufferCount = 0;
            }
            *(_DWORD *)(a2 + 56) = SystemMaximumBufferCount;
            v19 = SystemMaximumBufferCount;
LABEL_31:
            if ( v19 > v8[59] )
            {
              v8[59] = v19;
            }
LABEL_33:
            if ( (v10 & 0x400) == 0 )
            {
              v20 = *(_DWORD *)(a2 + 68);
              if ( v20 )
              {
                if ( v20 != v8[52] )
                {
                  v8[52] = v20;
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
                v8 = v30;
              }
              else
              {
                v8 = v30;
                EtwpSendDbgId((__int64)v30);
              }
LABEL_40:
              if ( (v9 & 0x80u) == 0
                || (v31 = 0LL,
                    EtwpGetSecurityDescriptorByGuid(v12, &v31),
                    updated = EtwpUpdateLoggerSecurityDescriptor((__int64)v8, v31),
                    EtwpFreeSecurityDescriptor((void **)&v31),
                    updated >= 0) )
              {
                *v27 = v10;
                v21 = *(_DWORD *)(a2 + 76);
                if ( v21 )
                {
                  if ( v8[52] || (v10 & 0x400) != 0 )
                  {
                    goto LABEL_86;
                  }
                  v25 = v8[59] - EtwpQueryUsedProcessorCount((__int64)v8);
                  v21 = *(_DWORD *)(a2 + 76);
                  v26 = v25 - 1;
                  if ( v21 > v26 )
                  {
                    *(_DWORD *)(a2 + 76) = v26;
                    v21 = v26;
                  }
                  if ( v21 < 0 )
                  {
LABEL_86:
                    *(_DWORD *)(a2 + 76) = 0;
                    v21 = 0;
                  }
                }
                v8[53] = v21;
                updated = EtwpGetLoggerInfoFromContext(a2, (__int64)v8);
                if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_UPDATE_TRACE) )
                {
                  EtwpEventWriteTemplateSession(v22, &ETW_EVENT_UPDATE_TRACE, (__int64)v8);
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
          v24 = 1;
        }
        else
        {
          v24 = 0;
        }
        EtwpUpdatePerProcessTracing(a2, a1, *v8, v24);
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
