/*
 * XREFs of xxxConnectService
 * Callers:
 *     xxxResolveDesktop
 * Callees:
 *     PushW32ThreadLock
 *     W32GetThreadWin32Thread
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxCreateDesktopEx
 *     xxxCreateWindowStation
 */

__int64 __fastcall xxxConnectService(__int64 a1, HANDLE *a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 *v4; // r14
  void *v5; // rsi
  void *SecurityDescriptor; // r15
  char v7; // r12
  int Desktop; // ebx
  __int64 v9; // r13
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rax
  char v15; // dl
  HANDLE v16; // r13
  __int64 v17; // r9
  __int64 ThreadWin32Thread; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  HANDLE TokenHandle; // [rsp+50h] [rbp-F8h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-F0h] BYREF
  __int128 v23; // [rsp+60h] [rbp-E8h] BYREF
  __int128 v24; // [rsp+70h] [rbp-D8h]
  __int128 v25; // [rsp+80h] [rbp-C8h]
  __int64 *v26; // [rsp+90h] [rbp-B8h]
  void *v27; // [rsp+98h] [rbp-B0h]
  __int64 v28; // [rsp+A0h] [rbp-A8h]
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-A0h] BYREF
  __int128 v30; // [rsp+B8h] [rbp-90h] BYREF
  __int64 v31; // [rsp+C8h] [rbp-80h]
  __int128 v32; // [rsp+D0h] [rbp-78h] BYREF
  __int64 v33; // [rsp+E0h] [rbp-68h]
  __int128 v34; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v35; // [rsp+F8h] [rbp-50h]
  ULONG TokenInformationLength; // [rsp+168h] [rbp+20h] BYREF

  TokenHandle = 0LL;
  TokenInformationLength = 0;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  DestinationString = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  result = OpenEffectiveToken((__int64)&TokenHandle);
  if ( (int)result < 0 )
  {
    return result;
  }
  v4 = 0LL;
  v5 = 0LL;
  SecurityDescriptor = 0LL;
  Handle = 0LL;
  v7 = 1;
  Desktop = ZwQueryInformationToken(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength);
  if ( (int)(Desktop + 0x80000000) >= 0 && Desktop != -1073741789 )
  {
    ZwClose(TokenHandle);
    goto LABEL_27;
  }
  v4 = (__int64 *)Win32AllocPoolZInit(TokenInformationLength, 1869902677LL);
  v26 = v4;
  if ( !v4 )
  {
    ZwClose(TokenHandle);
LABEL_38:
    Desktop = -1073741801;
    goto LABEL_27;
  }
  Desktop = ZwQueryInformationToken(TokenHandle, TokenUser, v4, TokenInformationLength, &TokenInformationLength);
  ZwClose(TokenHandle);
  if ( Desktop >= 0 )
  {
    v9 = *v4;
    v5 = (void *)AllocAce(0LL, 0LL, 0LL, 983150LL, *v4, (__int64)&TokenInformationLength);
    if ( v5 )
    {
      LOBYTE(v10) = 13;
      v11 = AllocAce((__int64)v5, 0LL, v10, 983247LL, v9, (__int64)&TokenInformationLength);
      if ( v11 )
      {
        v5 = (void *)v11;
        v12 = AllocAce(v11, 0LL, 0LL, 256LL, (__int64)SeExports->SeAliasAdminsSid, (__int64)&TokenInformationLength);
        if ( v12 )
        {
          v5 = (void *)v12;
          LOBYTE(v13) = 13;
          v14 = AllocAce(v12, 0LL, v13, 193LL, (__int64)SeExports->SeAliasAdminsSid, (__int64)&TokenInformationLength);
          if ( v14 )
          {
            v5 = (void *)v14;
            v28 = v14;
            SecurityDescriptor = (void *)CreateSecurityDescriptor(v14, TokenInformationLength, 0LL);
            v27 = SecurityDescriptor;
            if ( SecurityDescriptor )
            {
              PushW32ThreadLock((__int64)v4, &v34, (__int64)Win32FreePool);
              PushW32ThreadLock((__int64)v5, &v32, (__int64)Win32FreePool);
              PushW32ThreadLock((__int64)SecurityDescriptor, &v30, (__int64)Win32FreePool);
              LODWORD(v23) = 48;
              *((_QWORD *)&v23 + 1) = 0LL;
              DWORD2(v24) = 128;
              *(_QWORD *)&v24 = a1;
              v25 = (unsigned __int64)SecurityDescriptor;
              Desktop = xxxCreateWindowStation((__int64)&v23, 0, 0x2000000u, 0LL, 0, 0, 0LL, 0LL, 0, &Handle);
              if ( Desktop < 0 )
              {
                *a2 = 0LL;
              }
              else
              {
                v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
                   && WPP_GLOBAL_Control->Level >= 4u;
                if ( v15 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v15,
                    *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                    10LL,
                    4u,
                    3u,
                    0xAu,
                    (LPGUID)&WPP_4806bfc5f0df3eedb954fc51f2640379_Traceguids);
                }
                RtlInitUnicodeString(&DestinationString, L"Default");
                LODWORD(v23) = 48;
                v16 = Handle;
                *((_QWORD *)&v23 + 1) = Handle;
                DWORD2(v24) = 192;
                *(_QWORD *)&v24 = &DestinationString;
                v25 = 0LL;
                Desktop = xxxCreateDesktopEx((LARGE_INTEGER *)&v23, 0LL, 0x2000000LL, 0, a2, 1);
                if ( Desktop < 0 )
                {
                  ObCloseHandle(v16, 1);
                }
                else
                {
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
                    || WPP_GLOBAL_Control->Level < 4u )
                  {
                    v7 = 0;
                  }
                  if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_AND_TRACE_SF_(
                      WPP_GLOBAL_Control->Logger,
                      v7,
                      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                      v17,
                      4u,
                      3u,
                      0xBu,
                      (LPGUID)&WPP_4806bfc5f0df3eedb954fc51f2640379_Traceguids);
                  }
                  *a3 = v16;
                }
              }
              ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
              *(_QWORD *)(ThreadWin32Thread + 16) = v30;
              v19 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
              *(_QWORD *)(v19 + 16) = v32;
              v20 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
              *(_QWORD *)(v20 + 16) = v34;
              goto LABEL_27;
            }
          }
        }
      }
    }
    goto LABEL_38;
  }
LABEL_27:
  if ( v4 )
  {
    Win32FreePool(v4);
  }
  if ( v5 )
  {
    Win32FreePool(v5);
  }
  if ( SecurityDescriptor )
  {
    Win32FreePool(SecurityDescriptor);
  }
  return (unsigned int)Desktop;
}
