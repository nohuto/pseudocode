/*
 * XREFs of GetThreadInformation @ 0x18005F9C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

BOOL __cdecl GetThreadInformation(
        HANDLE hThread,
        THREAD_INFORMATION_CLASS ThreadInformationClass,
        LPVOID ThreadInformation,
        DWORD ThreadInformationSize)
{
  BOOL v4; // ebx
  DWORD v5; // r10d
  _DWORD *v7; // rdi
  THREADINFOCLASS v8; // edx
  NTSTATUS InformationThread; // eax
  NTSTATUS v11; // ecx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+38h] [rbp-30h]

  v4 = 0;
  v12 = 0LL;
  v13 = 0;
  v5 = ThreadInformationSize;
  v7 = 0LL;
  if ( ThreadInformationClass )
  {
    switch ( ThreadInformationClass )
    {
      case ThreadAbsoluteCpuPriority:
        v8 = ThreadActualBasePriority;
        break;
      case ThreadDynamicCodePolicy:
        v8 = ThreadDynamicCodePolicyInfo;
        break;
      case ThreadPowerThrottling:
        ThreadInformationSize = 12;
        if ( v5 != 12 )
        {
          v11 = -1073741820;
          goto LABEL_11;
        }
        v7 = ThreadInformation;
        if ( *(_DWORD *)ThreadInformation != 1 )
        {
LABEL_18:
          v11 = -1073741811;
          goto LABEL_11;
        }
        LODWORD(v12) = 1;
        ThreadInformation = &v12;
        v8 = ThreadPowerThrottlingState;
        break;
      default:
        goto LABEL_18;
    }
  }
  else
  {
    v8 = ThreadPagePriority;
  }
  InformationThread = NtQueryInformationThread(hThread, v8, ThreadInformation, ThreadInformationSize, 0LL);
  if ( InformationThread < 0 )
  {
    v11 = InformationThread;
LABEL_11:
    BaseSetLastNTError(v11);
    return v4;
  }
  if ( ThreadInformationClass == ThreadPowerThrottling )
  {
    v7[1] = HIDWORD(v12);
    v7[2] = v13;
  }
  return 1;
}
