/*
 * XREFs of xxxClientCopyDDEOut1
 * Callers:
 *     ?xxxCopyDDEOut@@YAPEAXPEAUtagINTDDEINFO@@PEAPEAX@Z
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxClientCopyDDEOut2@@YAKPEAUtagINTDDEINFO@@@Z
 *     __security_check_cookie
 *     _W32ExceptionHandler
 *     Feature_3020399931__private_IsEnabledDeviceUsage
 *     memmove
 */

__int64 __fastcall xxxClientCopyDDEOut1(__int64 a1)
{
  int v2; // esi
  int v3; // r14d
  int v4; // ebx
  __int64 *v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rcx
  ULONG64 v8; // rcx
  __int128 v9; // xmm4
  __int64 v10; // xmm0_8
  _BYTE v12[4]; // [rsp+30h] [rbp-138h] BYREF
  int v13; // [rsp+34h] [rbp-134h] BYREF
  unsigned __int64 v14; // [rsp+38h] [rbp-130h] BYREF
  __int64 v15; // [rsp+40h] [rbp-128h]
  __int128 v16; // [rsp+50h] [rbp-118h] BYREF
  __int128 v17; // [rsp+60h] [rbp-108h]
  __int128 v18; // [rsp+70h] [rbp-F8h]
  __int128 v19; // [rsp+80h] [rbp-E8h]
  __int64 v20; // [rsp+90h] [rbp-D8h]
  __int128 v21; // [rsp+C0h] [rbp-A8h]
  volatile void *Address[2]; // [rsp+D0h] [rbp-98h]
  volatile void *v23[2]; // [rsp+E0h] [rbp-88h]
  _OWORD v24[4]; // [rsp+100h] [rbp-68h] BYREF
  __int64 v25; // [rsp+140h] [rbp-28h]

  v2 = 0;
  v3 = 0;
  if ( (unsigned int)Feature_3020399931__private_IsEnabledDeviceUsage() )
  {
    v2 = *(_DWORD *)(a1 + 40);
    v3 = *(_DWORD *)(a1 + 64);
  }
  v14 = 0LL;
  v13 = 0;
  v24[0] = *(_OWORD *)a1;
  v24[1] = *(_OWORD *)(a1 + 16);
  v24[2] = *(_OWORD *)(a1 + 32);
  v24[3] = *(_OWORD *)(a1 + 48);
  v25 = *(_QWORD *)(a1 + 64);
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v12);
  EtwTraceBeginCallback(62LL);
  v4 = KeUserModeCallback(62LL, (__int64)v24, 72LL, (__int64)&v14, (__int64)&v13);
  EtwTraceEndCallback(62LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v12);
  if ( v4 >= 0 && v13 == 24 )
  {
    v5 = (__int64 *)v14;
    if ( v14 + 8 < v14 || v14 + 8 > MmUserProbeAddress )
    {
      v5 = (__int64 *)MmUserProbeAddress;
    }
    v6 = *v5;
    v15 = v6;
    if ( !v6 )
    {
      return v6;
    }
    v7 = *((_QWORD *)PtiCurrentShared() + 65);
    if ( !v7 || (*(_DWORD *)(v7 + 84) & 1) == 0 || *(__int128 **)(v7 + 96) != &v16 )
    {
      v8 = *(_QWORD *)(v14 + 16);
      if ( v8 + 72 < v8 || v8 + 72 > MmUserProbeAddress )
      {
        v8 = MmUserProbeAddress;
      }
      v9 = *(_OWORD *)v8;
      v21 = *(_OWORD *)(v8 + 16);
      *(_OWORD *)Address = *(_OWORD *)(v8 + 32);
      *(_OWORD *)v23 = *(_OWORD *)(v8 + 48);
      v10 = *(_QWORD *)(v8 + 64);
      v16 = v9;
      v17 = v21;
      v18 = *(_OWORD *)Address;
      v19 = *(_OWORD *)v23;
      v20 = v10;
      if ( !(unsigned int)Feature_3020399931__private_IsEnabledDeviceUsage()
        || *(_DWORD *)(a1 + 40) == v2 && *(_DWORD *)(a1 + 64) == v3 )
      {
        if ( *(_DWORD *)(a1 + 40) )
        {
          ProbeForWrite(Address[0], *(int *)(a1 + 40), 1u);
          memmove((void *)Address[0], (const void *)(a1 + 72), *(int *)(a1 + 40));
        }
        if ( *(_DWORD *)(a1 + 64) )
        {
          ProbeForWrite(v23[1], *(int *)(a1 + 64), 1u);
          memmove((void *)v23[1], (const void *)(*(int *)(a1 + 40) + a1 + 72), *(int *)(a1 + 64));
        }
        if ( *((_QWORD *)&v21 + 1) && (unsigned int)xxxClientCopyDDEOut2((struct tagINTDDEINFO *)&v16) )
        {
          if ( (v17 & 0x800) != 0 )
          {
            v6 = *((_QWORD *)&v17 + 1);
          }
          v15 = v6;
        }
        *(_OWORD *)a1 = v16;
        *(_OWORD *)(a1 + 16) = v17;
        *(_OWORD *)(a1 + 32) = v18;
        *(_OWORD *)(a1 + 48) = v19;
        *(_QWORD *)(a1 + 64) = v20;
      }
      else
      {
        v6 = 0LL;
        v15 = 0LL;
      }
      return v6;
    }
  }
  return 0LL;
}
