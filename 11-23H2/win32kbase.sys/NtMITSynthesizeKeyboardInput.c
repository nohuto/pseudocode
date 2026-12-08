/*
 * XREFs of NtMITSynthesizeKeyboardInput
 * Callers:
 *     <none>
 * Callees:
 *     ?BroadcastAsyncKeyState@Detail@Keyboard@IVRootDeliver@@YAJAEBUCONTAINER_ID@@GH@Z
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     ?SendKeyboardInput@Detail@Keyboard@IVRootDeliver@@YAJAEBUCONTAINER_ID@@AEBU_KEYBOARD_INPUT_DATA@@PEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     HMUnlockObject
 *     HMValidateHandle
 *     IsKeyboardIVEnabled
 *     IsKeyStateCached
 *     isRootPartition
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     ProcessKeyboardInjectedInput
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 *     VKFromVSC
 *     xxxUpdateGlobalsAndSendKeyEvent
 */

__int64 __fastcall NtMITSynthesizeKeyboardInput(int a1, struct _UNICODE_STRING *a2, volatile void *a3)
{
  int v6; // ebx
  unsigned int v7; // edi
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // rdx
  char v14; // al
  __int64 *v15; // r14
  struct _UNICODE_STRING *v16; // rcx
  const struct _KEYBOARD_INPUT_DATA *v17; // rdi
  int v19; // ecx
  __int64 v20; // rax
  void *v21; // r9
  char v22; // al
  char v23; // di
  unsigned __int8 MaximumLength; // si
  char v25; // cl
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 CurrentProcessWow64Process; // rax
  int v29; // eax
  int v30; // r13d
  int v31; // r14d
  int v32; // esi
  int v33; // r15d
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 *v37; // rax
  int Buffer; // [rsp+60h] [rbp-108h] BYREF
  int v39; // [rsp+64h] [rbp-104h]
  int v40; // [rsp+68h] [rbp-100h]
  int v41; // [rsp+78h] [rbp-F0h]
  struct _UNICODE_STRING v42; // [rsp+88h] [rbp-E0h] BYREF
  struct _UNICODE_STRING v43; // [rsp+98h] [rbp-D0h]
  struct _UNICODE_STRING v44; // [rsp+A8h] [rbp-C0h]
  struct _UNICODE_STRING v45; // [rsp+B8h] [rbp-B0h]
  unsigned __int64 v46; // [rsp+D0h] [rbp-98h]
  struct _UNICODE_STRING v47[4]; // [rsp+F0h] [rbp-78h] BYREF

  v6 = 0;
  v7 = 0;
  v41 = 0;
  v8 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10, v9, v11);
    v13 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v13 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    if ( v13 && (*(_DWORD *)(v13 + 12) & 0x8000) != 0 )
    {
      if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0 || (v14 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
      {
        v14 = 0;
      }
      if ( v14 )
      {
        while ( 1 )
        {
          v15 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v15[2] = 0LL;
          if ( !*(_DWORD *)(*v15 + 8) )
          {
            Buffer = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v15);
        }
      }
    }
  }
  memset(v47, 0, sizeof(v47));
  if ( !CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    v19 = 5;
    goto LABEL_28;
  }
  v16 = a2 + 4;
  if ( &a2[4] < a2 || (unsigned __int64)v16 > MmUserProbeAddress )
  {
    a2 = (struct _UNICODE_STRING *)MmUserProbeAddress;
  }
  v42 = *a2;
  v43 = a2[1];
  v44 = a2[2];
  v45 = a2[3];
  v47[0] = v42;
  v47[1] = v43;
  v47[2] = v44;
  v47[3] = v45;
  if ( (a1 & 3) != 0 )
  {
    Buffer = 0;
    if ( *(_DWORD *)(&v43.MaximumLength + 1) == 2 )
    {
      if ( gpfnIVResolveContainerId )
      {
        gpfnIVResolveContainerId((const struct _GUID *)&v47[1].Buffer, (struct CONTAINER_ID *)&Buffer);
      }
    }
    else
    {
      Buffer = (int)v43.Buffer;
    }
    v17 = (const struct _KEYBOARD_INPUT_DATA *)v47[2].Buffer;
    if ( IsKeyboardIVEnabled((__int64)v16) )
    {
      if ( isRootPartition((__int64)v16) )
      {
        v20 = SGDGetUserSessionState(v16);
        if ( CIVChannel::ContainerConnected(*(_DWORD *)(*(_QWORD *)(v20 + 12672) + 1296LL)) )
        {
          if ( (_WORD)Buffer || (v22 = 1, HIWORD(Buffer)) )
          {
            v22 = 0;
          }
          if ( !v22
            && (a1 & 2) != 0
            && (unsigned int)IVRootDeliver::Keyboard::Detail::SendKeyboardInput(
                               (IVRootDeliver::Keyboard::Detail *)&Buffer,
                               (const struct _KEYBOARD_INPUT_DATA *)v47,
                               v17,
                               v21) )
          {
            goto LABEL_38;
          }
          if ( (a1 & 1) != 0 )
          {
            v23 = *((_BYTE *)&v47[0].MaximumLength + 2);
            if ( (*(_BYTE *)(&v47[0].MaximumLength + 1) & 0x40) != 0 )
            {
              MaximumLength = v47[0].MaximumLength;
            }
            else
            {
              if ( (*(_BYTE *)(&v47[0].MaximumLength + 1) & 2) != 0 )
              {
                v25 = -32;
              }
              else
              {
                v25 = 0;
                if ( (*(_BYTE *)(&v47[0].MaximumLength + 1) & 4) != 0 )
                {
                  v25 = -31;
                }
              }
              v42 = 0LL;
              LOBYTE(v42.Length) = v47[0].MaximumLength & 0x7F;
              *(_QWORD *)&v43.Length = *(_QWORD *)&v47[0].Length;
              v43.Buffer = (PWCH)(unsigned int)_mm_cvtsi128_si32(_mm_srli_si128((__m128i)v47[0], 8));
              MaximumLength = VKFromVSC(&v42, v25);
              v23 = *((_BYTE *)&v47[0].MaximumLength + 2);
            }
            if ( IsKeyStateCached(MaximumLength)
              && (unsigned int)IVRootDeliver::Keyboard::Detail::BroadcastAsyncKeyState(
                                 (IVRootDeliver::Keyboard::Detail *)&Buffer,
                                 (const struct CONTAINER_ID *)MaximumLength,
                                 v23 & 1) )
            {
LABEL_38:
              v7 = 0;
              goto LABEL_20;
            }
          }
        }
      }
    }
    goto LABEL_19;
  }
  if ( a1 != 4 )
  {
    if ( a1 != 8 )
    {
      goto LABEL_20;
    }
    v37 = (__int64 *)HMValidateHandle((__int64)v44.Buffer, 0x13u);
    if ( !v47[2].Buffer || v37 )
    {
      ProcessKeyboardInjectedInput(v47, v37, (struct _KEYBOARD_VIRTUAL_DEVICE_INFO *)&v47[3]);
LABEL_19:
      v7 = 1;
      goto LABEL_20;
    }
    v7 = 0;
    v19 = 6;
LABEL_28:
    UserSetLastError(v19);
    goto LABEL_20;
  }
  xxxUpdateGlobalsAndSendKeyEvent(
    (__int16)v42.Buffer,
    v42.Length,
    HIDWORD(v42.Buffer),
    0LL,
    (__int64)v44.Buffer,
    0LL,
    v43.Length,
    *(_DWORD *)(&v42.MaximumLength + 1) != 0,
    0,
    0LL,
    0LL,
    (__int64)&v47[3]);
  v7 = 1;
  if ( a3 )
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v16, v26, v27);
    ProbeForWrite(a3, 0x100uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
    v39 = 0;
    v29 = 0;
    v30 = 0;
    v31 = 0;
    Buffer = 0;
    v32 = 0;
    v33 = 0;
    v40 = 0;
    while ( v29 < 256 )
    {
      v34 = SGDGetUserSessionState(v16);
      v39 = v6 & 3;
      v46 = (unsigned __int64)(unsigned __int8)v6 >> 2;
      v35 = (unsigned int)(2 * v39);
      if ( ((unsigned __int8)(1 << (2 * v39)) & *(_BYTE *)(v46 + v34 + 13992)) != 0 )
      {
        LOBYTE(v35) = *((_BYTE *)a3 + v30) | 0x80;
        *((_BYTE *)a3 + v32) = v35;
        v31 = Buffer;
        v33 = v40;
      }
      v36 = SGDGetUserSessionState(v35);
      v16 = (struct _UNICODE_STRING *)v46;
      if ( ((unsigned __int8)(1 << (2 * v39 + 1)) & *(_BYTE *)(v36 + v46 + 13992)) != 0 )
      {
        LOBYTE(v16) = *((_BYTE *)a3 + v31) | 1;
        *((_BYTE *)a3 + v33) = (_BYTE)v16;
      }
      v29 = v6 + 1;
      v32 = v29;
      ++v6;
      v39 = v29;
      v30 = v29;
      v31 = v29;
      Buffer = v29;
      v33 = v29;
      v40 = v29;
    }
  }
LABEL_20:
  UserSessionSwitchLeaveCrit((__int64)v16);
  return v7;
}
