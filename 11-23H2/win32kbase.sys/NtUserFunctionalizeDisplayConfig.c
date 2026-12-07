/*
 * XREFs of NtUserFunctionalizeDisplayConfig
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     DrvFunctionalizeDisplayConfig
 *     DrvIsDisplayStateCurrent
 *     memmove
 *     memset
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     UserIsWddmConnectedSession
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserFunctionalizeDisplayConfig(
        unsigned int a1,
        unsigned int *a2,
        volatile void *a3,
        unsigned __int64 a4,
        __int64 a5,
        volatile void *a6)
{
  __int64 v10; // rcx
  volatile void *v11; // rcx
  __int64 v12; // r8
  int v13; // esi
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *QuotaZInit; // r15
  _DWORD *v15; // rdx
  __int64 CurrentProcessWow64Process; // rax
  unsigned __int64 v17; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v18; // rcx
  unsigned int v19; // edx
  unsigned int v20; // eax
  __int64 *i; // rcx
  _OWORD *v22; // r8
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v23; // r11
  unsigned int v24; // r9d
  unsigned int j; // r10d
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned int v29; // ebx
  int v31; // [rsp+28h] [rbp-120h]
  unsigned int v32; // [rsp+30h] [rbp-118h] BYREF
  unsigned int v33; // [rsp+34h] [rbp-114h]
  _DWORD v34[2]; // [rsp+38h] [rbp-110h] BYREF
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v35; // [rsp+40h] [rbp-108h]
  __int64 *v36; // [rsp+48h] [rbp-100h]
  int v37; // [rsp+50h] [rbp-F8h]
  int v38; // [rsp+54h] [rbp-F4h]
  __int64 v39; // [rsp+68h] [rbp-E0h] BYREF
  int v40; // [rsp+70h] [rbp-D8h]
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v41; // [rsp+78h] [rbp-D0h]
  volatile void *Address; // [rsp+80h] [rbp-C8h]
  __int64 v43; // [rsp+90h] [rbp-B8h]
  _QWORD v44[10]; // [rsp+B0h] [rbp-98h] BYREF

  v43 = a5;
  Address = a6;
  v35 = 0LL;
  v32 = 0;
  v34[0] = -1;
  v39 = 0LL;
  v40 = 0;
  memset(v44, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v44[1]);
  v44[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v44[3]) = 59;
  LOBYTE(v44[6]) = -1;
  v34[1] = -1073741811;
  PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal(v10);
  PtiCurrentShared();
  if ( !gbVideoInitialized )
  {
    v13 = -1073741823;
    QuotaZInit = v35;
LABEL_45:
    if ( a4 && !(unsigned int)DrvIsDisplayStateCurrent(1LL, &v39) )
    {
      v13 = -1071774921;
    }
    goto LABEL_48;
  }
  v15 = a2;
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    v15 = (_DWORD *)MmUserProbeAddress;
  }
  *v15 = *v15;
  v32 = *a2;
  if ( v32 - 1 > 0x3FF )
  {
    ExRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(MmUserProbeAddress, v15, v12);
  ProbeForWrite(a3, 216LL * v32, CurrentProcessWow64Process != 0 ? 1 : 4);
  QuotaZInit = (struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                            v18,
                                                            v17,
                                                            216LL * v32,
                                                            0x63447355u);
  v35 = QuotaZInit;
  if ( !QuotaZInit )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  v36 = 0LL;
  v41 = 0LL;
  v33 = 0;
  v19 = 0;
  v37 = 0;
  v20 = 0;
  for ( i = (__int64 *)a3; ; i += 27 )
  {
    v36 = i;
    v33 = v20;
    if ( v20 >= v32 )
    {
      break;
    }
    if ( *i < 0 )
    {
      v37 = ++v19;
    }
    ++v20;
  }
  if ( v32 != v19 )
  {
    ExRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  v22 = a3;
  v36 = (__int64 *)a3;
  v23 = QuotaZInit;
  v41 = QuotaZInit;
  v24 = 0;
  v38 = 0;
  for ( j = 0; ; ++j )
  {
    v33 = j;
    if ( j >= v19 )
    {
      break;
    }
    if ( *(__int64 *)v22 < 0 )
    {
      if ( v24 >= v19 )
      {
        ExRaiseStatus(STATUS_INVALID_PARAMETER);
      }
      *(_OWORD *)v23 = *v22;
      *((_OWORD *)v23 + 1) = v22[1];
      *((_OWORD *)v23 + 2) = v22[2];
      *((_OWORD *)v23 + 3) = v22[3];
      *((_OWORD *)v23 + 4) = v22[4];
      *((_OWORD *)v23 + 5) = v22[5];
      *((_OWORD *)v23 + 6) = v22[6];
      *((_OWORD *)v23 + 7) = v22[7];
      *((_OWORD *)v23 + 8) = v22[8];
      *((_OWORD *)v23 + 9) = v22[9];
      *((_OWORD *)v23 + 10) = v22[10];
      *((_OWORD *)v23 + 11) = v22[11];
      *((_OWORD *)v23 + 12) = v22[12];
      *((_QWORD *)v23 + 26) = *((_QWORD *)v22 + 26);
      if ( *(__int64 *)v23 >= 0 )
      {
        ExRaiseStatus(STATUS_ACCESS_DENIED);
      }
      v38 = ++v24;
      v23 = (struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)((char *)v23 + 216);
      v41 = v23;
    }
    v22 = (_OWORD *)((char *)v22 + 216);
    v36 = (__int64 *)v22;
  }
  if ( v24 != v19 )
  {
    ExRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  if ( !Address )
  {
    ExRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  ProbeForWrite(Address, 4uLL, 4u);
  if ( a4 )
  {
    if ( ((PsGetCurrentProcessWow64Process(v27, v26, v28) == 0 ? 3 : 0) & (unsigned __int8)a4) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( a4 + 12 > MmUserProbeAddress || a4 + 12 < a4 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    v39 = *(_QWORD *)a4;
    v40 = *(_DWORD *)(a4 + 8);
  }
  if ( !(unsigned int)UserIsWddmConnectedSession() )
  {
    v13 = -1073741790;
    goto LABEL_45;
  }
  if ( a4 && !(unsigned int)DrvIsDisplayStateCurrent(1LL, &v39) )
  {
    v13 = -1071774921;
    goto LABEL_45;
  }
  v13 = DrvFunctionalizeDisplayConfig(&v32, QuotaZInit, a1, v43, (__int64)v34, v31);
  if ( v13 == -2147483643 )
  {
    v13 = -1073741789;
  }
  v29 = v32;
  memmove((void *)a3, QuotaZInit, 216LL * v32);
  *a2 = v29;
  v11 = Address;
  *(_DWORD *)Address = v34[0];
  if ( v13 < 0 )
  {
    goto LABEL_45;
  }
LABEL_48:
  if ( QuotaZInit )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)QuotaZInit);
    v35 = 0LL;
  }
  UserSessionSwitchLeaveCrit((__int64)v11);
  return (unsigned int)v13;
}
