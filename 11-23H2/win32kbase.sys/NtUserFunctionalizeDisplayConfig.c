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
  volatile void *v10; // rcx
  __int64 v11; // r8
  int v12; // esi
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *QuotaZInit; // r15
  _DWORD *v14; // rdx
  __int64 CurrentProcessWow64Process; // rax
  unsigned __int64 v16; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v17; // rcx
  unsigned int v18; // edx
  unsigned int v19; // eax
  __int64 *i; // rcx
  _OWORD *v21; // r8
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v22; // r11
  unsigned int v23; // r9d
  unsigned int j; // r10d
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  unsigned int v28; // ebx
  int v30; // [rsp+28h] [rbp-120h]
  unsigned int v31; // [rsp+30h] [rbp-118h] BYREF
  unsigned int v32; // [rsp+34h] [rbp-114h]
  _DWORD v33[2]; // [rsp+38h] [rbp-110h] BYREF
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v34; // [rsp+40h] [rbp-108h]
  __int64 *v35; // [rsp+48h] [rbp-100h]
  int v36; // [rsp+50h] [rbp-F8h]
  int v37; // [rsp+54h] [rbp-F4h]
  __int64 v38; // [rsp+68h] [rbp-E0h] BYREF
  int v39; // [rsp+70h] [rbp-D8h]
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v40; // [rsp+78h] [rbp-D0h]
  volatile void *Address; // [rsp+80h] [rbp-C8h]
  __int64 v42; // [rsp+90h] [rbp-B8h]
  _QWORD v43[10]; // [rsp+B0h] [rbp-98h] BYREF

  v42 = a5;
  Address = a6;
  v34 = 0LL;
  v31 = 0;
  v33[0] = -1;
  v38 = 0LL;
  v39 = 0;
  memset(v43, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v43[1]);
  v43[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v43[3]) = 59;
  LOBYTE(v43[6]) = -1;
  v33[1] = -1073741811;
  PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal();
  PtiCurrentShared();
  if ( !gbVideoInitialized )
  {
    v12 = -1073741823;
    QuotaZInit = v34;
LABEL_45:
    if ( a4 && !(unsigned int)DrvIsDisplayStateCurrent(1LL, &v38) )
    {
      v12 = -1071774921;
    }
    goto LABEL_48;
  }
  v14 = a2;
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    v14 = (_DWORD *)MmUserProbeAddress;
  }
  *v14 = *v14;
  v31 = *a2;
  if ( v31 - 1 > 0x3FF )
  {
    ExRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(MmUserProbeAddress, v14, v11);
  ProbeForWrite(a3, 216LL * v31, CurrentProcessWow64Process != 0 ? 1 : 4);
  QuotaZInit = (struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                            v17,
                                                            v16,
                                                            216LL * v31,
                                                            0x63447355u);
  v34 = QuotaZInit;
  if ( !QuotaZInit )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  v35 = 0LL;
  v40 = 0LL;
  v32 = 0;
  v18 = 0;
  v36 = 0;
  v19 = 0;
  for ( i = (__int64 *)a3; ; i += 27 )
  {
    v35 = i;
    v32 = v19;
    if ( v19 >= v31 )
    {
      break;
    }
    if ( *i < 0 )
    {
      v36 = ++v18;
    }
    ++v19;
  }
  if ( v31 != v18 )
  {
    ExRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  v21 = a3;
  v35 = (__int64 *)a3;
  v22 = QuotaZInit;
  v40 = QuotaZInit;
  v23 = 0;
  v37 = 0;
  for ( j = 0; ; ++j )
  {
    v32 = j;
    if ( j >= v18 )
    {
      break;
    }
    if ( *(__int64 *)v21 < 0 )
    {
      if ( v23 >= v18 )
      {
        ExRaiseStatus(STATUS_INVALID_PARAMETER);
      }
      *(_OWORD *)v22 = *v21;
      *((_OWORD *)v22 + 1) = v21[1];
      *((_OWORD *)v22 + 2) = v21[2];
      *((_OWORD *)v22 + 3) = v21[3];
      *((_OWORD *)v22 + 4) = v21[4];
      *((_OWORD *)v22 + 5) = v21[5];
      *((_OWORD *)v22 + 6) = v21[6];
      *((_OWORD *)v22 + 7) = v21[7];
      *((_OWORD *)v22 + 8) = v21[8];
      *((_OWORD *)v22 + 9) = v21[9];
      *((_OWORD *)v22 + 10) = v21[10];
      *((_OWORD *)v22 + 11) = v21[11];
      *((_OWORD *)v22 + 12) = v21[12];
      *((_QWORD *)v22 + 26) = *((_QWORD *)v21 + 26);
      if ( *(__int64 *)v22 >= 0 )
      {
        ExRaiseStatus(STATUS_ACCESS_DENIED);
      }
      v37 = ++v23;
      v22 = (struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)((char *)v22 + 216);
      v40 = v22;
    }
    v21 = (_OWORD *)((char *)v21 + 216);
    v35 = (__int64 *)v21;
  }
  if ( v23 != v18 )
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
    if ( ((PsGetCurrentProcessWow64Process(v26, v25, v27) == 0 ? 3 : 0) & (unsigned __int8)a4) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( a4 + 12 > MmUserProbeAddress || a4 + 12 < a4 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    v38 = *(_QWORD *)a4;
    v39 = *(_DWORD *)(a4 + 8);
  }
  if ( !(unsigned int)UserIsWddmConnectedSession() )
  {
    v12 = -1073741790;
    goto LABEL_45;
  }
  if ( a4 && !(unsigned int)DrvIsDisplayStateCurrent(1LL, &v38) )
  {
    v12 = -1071774921;
    goto LABEL_45;
  }
  v12 = DrvFunctionalizeDisplayConfig(&v31, QuotaZInit, a1, v42, (__int64)v33, v30);
  if ( v12 == -2147483643 )
  {
    v12 = -1073741789;
  }
  v28 = v31;
  memmove((void *)a3, QuotaZInit, 216LL * v31);
  *a2 = v28;
  v10 = Address;
  *(_DWORD *)Address = v33[0];
  if ( v12 < 0 )
  {
    goto LABEL_45;
  }
LABEL_48:
  if ( QuotaZInit )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)QuotaZInit);
    v34 = 0LL;
  }
  UserSessionSwitchLeaveCrit((__int64)v10);
  return (unsigned int)v12;
}
