/*
 * XREFs of RtlpWalkFrameChain
 * Callers:
 *     RtlWalkFrameChain
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     RtlGetExtendedContextLength2
 *     RtlInitializeExtendedContext2
 *     RtlLocateExtendedFeature2
 *     RtlpCaptureContext2
 *     RtlpGetStackLimits
 *     RtlpIsFrameInBounds
 *     RtlpLookupFunctionEntryForStackWalks
 *     RtlpSanitizeContext
 *     RtlpxVirtualUnwind
 *     ZwQueryVirtualMemory
 */

__int64 __fastcall RtlpWalkFrameChain(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  char *v5; // r12
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  void *v8; // rsp
  void *v9; // rsp
  unsigned int v10; // edi
  unsigned int *v11; // r15
  NTSTATUS VirtualMemory; // eax
  __int64 v13; // rcx
  __int64 v14; // r14
  int v16; // [rsp+60h] [rbp+0h] BYREF
  int v17; // [rsp+64h] [rbp+4h]
  ULONG ContextLength[2]; // [rsp+68h] [rbp+8h] BYREF
  unsigned int v19; // [rsp+70h] [rbp+10h]
  int v20; // [rsp+74h] [rbp+14h]
  unsigned __int64 v21; // [rsp+78h] [rbp+18h] BYREF
  void *v22; // [rsp+80h] [rbp+20h] BYREF
  __int64 v23; // [rsp+88h] [rbp+28h]
  __int128 v24; // [rsp+90h] [rbp+30h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+40h]
  _QWORD v26[3]; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v27; // [rsp+C0h] [rbp+60h] BYREF
  __int64 v28; // [rsp+C8h] [rbp+68h] BYREF
  _BYTE MemoryInformation[32]; // [rsp+D8h] [rbp+78h] BYREF
  unsigned __int64 v30; // [rsp+F8h] [rbp+98h]
  char *v31; // [rsp+158h] [rbp+F8h]

  v19 = a2;
  v23 = a1;
  v5 = (char *)RtlRaiseExceptionForReturnAddressHijack;
  if ( (((unsigned __int64)qword_18019C3B8 >> 60) & 3) != 1 )
  {
    v5 = 0LL;
  }
  RtlGetExtendedContextLength2(v5 != 0LL ? 1048651 : 1048587, ContextLength, v5 != 0LL ? 0x800 : 0);
  v6 = ContextLength[0] + 15LL;
  if ( v6 <= ContextLength[0] )
  {
    v6 = 0xFFFFFFFFFFFFFF0LL;
  }
  v7 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v8 = alloca(v7);
  v9 = alloca(v7);
  RtlInitializeExtendedContext2(
    (PCONTEXT)&v16,
    v5 != 0LL ? 1048651 : 1048587,
    (PCONTEXT_EX *)ContextLength,
    v5 != 0LL ? 0x800 : 0);
  RtlpCaptureContext2((__int64)&v16);
  LOBYTE(v16) = 0;
  if ( !RtlpGetStackLimits(&v21, &v22) )
  {
    return 0LL;
  }
  v10 = 0;
  v24 = xmmword_18019C530;
  v25 = qword_18019C540;
  do
  {
    if ( !RtlpIsFrameInBounds(&v21, v30, (unsigned __int64 *)&v22) )
    {
      break;
    }
    v11 = RtlpLookupFunctionEntryForStackWalks(v31, (__int64)&v24);
    if ( v11 )
    {
      VirtualMemory = 0;
      v17 = 0;
      v13 = v11[2];
      v14 = *((_QWORD *)&v24 + 1);
      if ( !*(_WORD *)(v13 + *((_QWORD *)&v24 + 1) + 1) && (*(_BYTE *)(v13 + *((_QWORD *)&v24 + 1)) & 0x20) == 0 )
      {
        VirtualMemory = ZwQueryVirtualMemory(
                          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                          v31,
                          MemoryBasicInformation,
                          MemoryInformation,
                          0x30uLL,
                          0LL);
        v17 = VirtualMemory;
        if ( VirtualMemory < 0 )
        {
          return v10;
        }
        if ( (v30 & 0x4000000000LL) != 0 )
        {
          VirtualMemory = STATUS_UNSUCCESSFUL;
        }
        v17 = VirtualMemory;
      }
      if ( VirtualMemory < 0 )
      {
        return v10;
      }
    }
    else
    {
      v14 = *((_QWORD *)&v24 + 1);
      if ( !*((_QWORD *)&v24 + 1) )
      {
        return v10;
      }
    }
    RtlpSanitizeContext(&v16);
    v26[2] = 0LL;
    v26[0] = &v21;
    v26[1] = &v22;
    v17 = RtlpxVirtualUnwind(0, v14, v31, v11, (__int64)&v16, (char *)&v16, &v28, &v27, 0LL, (__int64)v26, 0);
    if ( v17 < 0 )
    {
      break;
    }
    if ( v10 && v5 && v31 == v5 )
    {
      v31 = *(char **)(*((_QWORD *)RtlLocateExtendedFeature2(
                                     *(PCONTEXT_EX *)ContextLength,
                                     0xBu,
                                     &SharedUserData.XState,
                                     0LL)
                       + 1)
                     - 8LL);
    }
    if ( !v31 )
    {
      break;
    }
    if ( v10 >= a4 )
    {
      *(_QWORD *)(v23 + 8LL * (v10 - a4)) = v31;
    }
    v20 = ++v10;
  }
  while ( v10 < v19 );
  return v10;
}
