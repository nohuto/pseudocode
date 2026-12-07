/*
 * XREFs of RIMCreateDev
 * Callers:
 *     RIMAddInjectionDeviceOfType
 *     RIMAddNonPnpDeviceOfType
 *     RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle
 *     RIMDeviceClassNotifyAsyncWorkItem
 *     RIMDiscoverSpecificDevice
 * Callees:
 *     ?ReportRimDevice@RimTelemetry@@SAXHHQEAURIMDEV@@@Z
 *     ?UnLockExclusive@CInpPushLock@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMApiSetSetUserPTPEnabledPreference
 *     rimCreateDev
 *     RIMCreateHidDesc
 *     rimDereferenceDev
 *     rimDoRimDevChange
 *     RIMFindInputDeviceForConfig
 *     RIMFindSiblingMouseDeviceWorker
 *     RIMFindSiblingPointerDeviceForMouseWorker
 *     RIMFreeSpecificDevWorker
 *     RIMGetDeviceParent
 *     RIMGetMouseDeviceHardwareId
 *     RIMIsCurrentProcessTrusted
 *     RIMLoadDeviceLegacyInfo
 *     RIMLockExclusive
 *     RIMMarkSiblingMouseDevice
 *     RIMPopulateExtendedKeyboardDeviceProperties
 *     RIMPopulateExtendedMouseDeviceProperties
 *     rimQueueRimDevChangeAsyncWorkItem
 *     Win32AllocPoolNonPagedZInit
 *     Win32AllocPoolZInit
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_S
 */

__int64 __fastcall RIMCreateDev(
        _QWORD *Object,
        __int64 a2,
        const UNICODE_STRING *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        UNICODE_STRING **a7)
{
  int v7; // r12d
  char *v8; // r13
  int v9; // esi
  char v11; // r14
  __int64 v13; // rdx
  UNICODE_STRING *Dev; // rdi
  __int64 v15; // r8
  WCHAR *v16; // rax
  char v17; // dl
  __int64 v18; // rcx
  __int64 v19; // rbx
  char *v20; // rcx
  PVOID v21; // rcx
  _KEVENT *v22; // rax
  WPP_TRACE_CONTROL_BLOCK *v23; // rcx
  char v24; // dl
  char v25; // r8
  USHORT v26; // r9
  __int64 v27; // rdx
  __int64 v28; // r8
  WCHAR *v29; // rax
  __int64 v30; // rcx
  bool v31; // zf
  PVOID v32; // r14
  __int64 v33; // rbx
  __int64 Buffer; // rcx
  __int16 v35; // dx
  int v36; // eax
  char *v37; // rcx
  WPP_TRACE_CONTROL_BLOCK *v38; // rcx
  char v39; // dl
  __int64 v40; // rbx
  int v41; // eax
  PVOID v42; // r14
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // rax
  UNICODE_STRING **v50; // rcx
  __int64 v51; // rcx
  _QWORD *v52; // rbx
  __int64 v54; // rdx
  __int64 v55; // r8
  PVOID Objecta[2]; // [rsp+50h] [rbp-10h] BYREF
  int v57; // [rsp+A8h] [rbp+48h] BYREF
  int v58; // [rsp+B8h] [rbp+58h] BYREF

  v7 = a5;
  v8 = 0LL;
  v9 = a4;
  v11 = a2;
  if ( (unsigned int)a2 > 2 )
  {
    v57 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 281);
  }
  if ( (v9 || v7) && v9 == v7 )
  {
    v57 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 282);
  }
  Dev = (UNICODE_STRING *)rimCreateDev((__int64)Object, a2, (__int64)a3, a4);
  if ( !Dev )
  {
    return 3221225495LL;
  }
  if ( a3->Buffer )
  {
    v16 = (WCHAR *)Win32AllocPoolZInit(a3->MaximumLength, 0x70707352u);
    Dev[13].Buffer = v16;
    if ( !v16 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v17 = 0;
      }
      if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_S(
          WPP_GLOBAL_Control->Logger,
          v17,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          2u,
          1u,
          0xDu,
          (GUID *)&WPP_0d2ee50f2455342177054e7d919ede81_Traceguids,
          a3->Buffer);
      }
      goto LABEL_111;
    }
    Dev[13].MaximumLength = a3->MaximumLength;
    RtlCopyUnicodeString(Dev + 13, a3);
  }
  LOBYTE(Dev[3].Length) = v11;
  v18 = 32LL;
  if ( v9 )
  {
    LODWORD(Dev[11].Buffer) |= 0x20u;
  }
  v19 = a6;
  if ( v7 )
  {
    if ( !a6 )
    {
      v57 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 314);
    }
    LODWORD(Dev[11].Buffer) |= 0x2000u;
    Dev[24].Buffer = *(PWCH *)(v19 + 116);
    *(_DWORD *)&Dev[25].Length = *(_DWORD *)(v19 + 124);
    HIDWORD(Dev[82].Buffer) = *(_DWORD *)(v19 + 132);
    *(_QWORD *)&Dev[83].Length = *(_QWORD *)(v19 + 136);
    if ( (unsigned int)RIMIsCurrentProcessTrusted(v18, v13, v15) )
    {
      v20 = *(char **)&Dev[83].Length;
      LODWORD(Dev[11].Buffer) |= 0x4000u;
      Objecta[0] = 0LL;
      if ( (int)RawInputManagerDeviceObjectResolveHandle(v20, 1u, 1, Objecta) >= 0 )
      {
        v21 = Objecta[0];
        if ( (*((_DWORD *)Objecta[0] + 64) & 0x2000) == 0 )
        {
          LODWORD(Dev[11].Buffer) |= 0x8000u;
        }
        ObfDereferenceObject(v21);
      }
    }
    v22 = (_KEVENT *)Win32AllocPoolNonPagedZInit(0x18uLL, 0x76656B52u);
    Dev[23].Buffer = (PWCH)v22;
    if ( !v22 )
    {
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v24 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v24 = 0;
      }
      v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v24 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_111;
      }
      v26 = 14;
      goto LABEL_110;
    }
  }
  else
  {
    v22 = (_KEVENT *)Win32AllocPoolNonPagedZInit(0x18uLL, 0x76656B52u);
    *(_QWORD *)&Dev[22].Length = v22;
    if ( !v22 )
    {
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v24 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v24 = 0;
      }
      v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v24 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_111;
      }
      v26 = 15;
LABEL_110:
      WPP_RECORDER_AND_TRACE_SF_(
        v23->Logger,
        v24,
        v25,
        gRimLog,
        2u,
        1u,
        v26,
        (GUID *)&WPP_0d2ee50f2455342177054e7d919ede81_Traceguids);
LABEL_111:
      *(_BYTE *)(*(_QWORD *)&Dev[2].Length + 9LL) = 1;
      RIMFreeSpecificDevWorker((__int64)Object, (__int64)Dev);
      rimDereferenceDev((__int64)Dev, v54, v55);
      return 3221225495LL;
    }
  }
  KeInitializeEvent(v22, SynchronizationEvent, 0);
  LODWORD(Dev[11].Buffer) |= 0x20000u;
  if ( LOBYTE(Dev[3].Length) == 2 )
  {
    v29 = (WCHAR *)RIMCreateHidDesc((__int64)Object, (unsigned __int64)Dev, v19);
    Dev[28].Buffer = v29;
    if ( !v29 )
    {
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v24 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v24 = 0;
      }
      v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v24 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_111;
      }
      v26 = 16;
      goto LABEL_110;
    }
    v31 = ((__int64)Dev[11].Buffer & 0x2000) == 0;
    v32 = 0LL;
    Objecta[0] = 0LL;
    if ( v31 )
    {
      v33 = SGDGetUserSessionState(v30);
      RIMLockExclusive((PULONG_PTR)(v33 + 240));
      Buffer = (__int64)Dev[28].Buffer;
      *(_DWORD *)(&Dev[145].MaximumLength + 1) |= 1u;
      if ( *(_WORD *)(Buffer + 42) == 13 )
      {
        v35 = *(_WORD *)(Buffer + 40);
        if ( (unsigned __int16)(v35 - 1) <= 1u || (unsigned __int16)(v35 - 4) <= 1u )
        {
          v36 = RIMFindSiblingMouseDeviceWorker(Buffer, (__int64)Dev, Objecta);
          v32 = Objecta[0];
          if ( v36 )
          {
            v37 = (char *)Objecta[0] + 72;
            if ( !Objecta[0] )
            {
              v37 = 0LL;
            }
            RIMMarkSiblingMouseDevice((__int64)v37, Dev[28].Buffer[20]);
          }
        }
      }
      CInpPushLock::UnLockExclusive((CInpPushLock *)(v33 + 240));
      if ( v32 )
      {
        ObfDereferenceObject(v32);
      }
    }
  }
  if ( !LOBYTE(Dev[3].Length) )
  {
    if ( v7 )
    {
      Dev[55].Length = 32;
    }
    else
    {
      if ( !(unsigned int)RIMGetDeviceParent(0LL, (__int64)Dev, v28) )
      {
        v38 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v39 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v39 = 0;
        }
        if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v39,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            3u,
            1u,
            0x11u,
            (GUID *)&WPP_0d2ee50f2455342177054e7d919ede81_Traceguids);
        }
      }
      Objecta[0] = 0LL;
      v40 = SGDGetUserSessionState(v38);
      RIMLockExclusive((PULONG_PTR)(v40 + 240));
      *(_DWORD *)(&Dev[145].MaximumLength + 1) |= 1u;
      v41 = RIMFindSiblingPointerDeviceForMouseWorker((__int64)Dev, Objecta);
      v42 = Objecta[0];
      if ( v41 )
      {
        if ( Objecta[0] )
        {
          v8 = (char *)Objecta[0] + 72;
        }
        if ( v8[48] != 2 )
        {
          v57 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 474);
        }
        RIMMarkSiblingMouseDevice((__int64)Dev, *(_WORD *)(*((_QWORD *)v8 + 57) + 40LL));
      }
      CInpPushLock::UnLockExclusive((CInpPushLock *)(v40 + 240));
      if ( v42 )
      {
        ObfDereferenceObject(v42);
      }
      else
      {
        RIMLoadDeviceLegacyInfo(Dev, v43, v44);
      }
      RIMGetMouseDeviceHardwareId((__int64)Dev, v45, v46);
      RIMPopulateExtendedMouseDeviceProperties((__int64)Dev, v47, v48);
    }
  }
  if ( LOBYTE(Dev[3].Length) == 1 && !v7 )
  {
    RIMPopulateExtendedKeyboardDeviceProperties((__int64)Dev, v27, v28);
  }
  LODWORD(Dev[12].Buffer) |= 0x20u;
  if ( (int)ObfReferenceObject(Object) < 0 )
  {
    goto LABEL_111;
  }
  *(_QWORD *)&Dev[21].Length = Object;
  v49 = Object[53];
  if ( v49 )
  {
    do
    {
      v50 = (UNICODE_STRING **)(v49 + 40);
      v49 = *(_QWORD *)(v49 + 40);
    }
    while ( v49 );
    *v50 = Dev;
  }
  else
  {
    Object[53] = Dev;
  }
  if ( !Object[104] || *((_DWORD *)Object + 264) || !v7 )
  {
    if ( v7 || ((__int64)Dev[11].Buffer & 0x20) != 0 )
    {
      rimDoRimDevChange((__int64)Object, (__int64)Dev, 1LL);
    }
    else
    {
      rimQueueRimDevChangeAsyncWorkItem(Object, (__int64)Dev, 1);
    }
  }
  if ( ((__int64)Dev[11].Buffer & 0x1000) != 0 )
  {
    v51 = (__int64)Dev[28].Buffer;
    v58 = 0;
    v57 = 0;
    Objecta[0] = 0LL;
    if ( (unsigned int)RIMFindInputDeviceForConfig(v51, (__int64)Object, (__int64)Dev, &v58, &v57, (__int64 *)Objecta) )
    {
      if ( !v57 )
      {
        v52 = Objecta[0];
        if ( *(_DWORD *)(*((_QWORD *)Objecta[0] + 59) + 24LL) != 7 )
        {
          v57 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 617);
        }
        RIMApiSetSetUserPTPEnabledPreference((__int64)v52, v52[57], (__int64)Object);
      }
    }
  }
  if ( !Object[104] && !*((_DWORD *)Object + 264) && v7 )
  {
    rimDoRimDevChange((__int64)Object, (__int64)Dev, 2LL);
  }
  RimTelemetry::ReportRimDevice(1, -__CFSHR__(Dev[12].Buffer, 8), (struct RIMDEV *const)Dev);
  *a7 = Dev;
  return 0LL;
}
