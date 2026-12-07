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

__int64 __fastcall xxxClientCopyDDEOut1(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // esi
  int v6; // r14d
  int IsEnabledDeviceUsage; // eax
  int v8; // ebx
  __int64 *v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  ULONG64 v14; // rcx
  ULONG64 v15; // rdx
  __int128 v16; // xmm4
  __int64 v17; // xmm0_8
  __int64 v18; // rdx
  _BYTE v20[4]; // [rsp+30h] [rbp-138h] BYREF
  int v21; // [rsp+34h] [rbp-134h] BYREF
  unsigned __int64 v22; // [rsp+38h] [rbp-130h] BYREF
  __int64 v23; // [rsp+40h] [rbp-128h]
  __int128 v24; // [rsp+50h] [rbp-118h] BYREF
  __int128 v25; // [rsp+60h] [rbp-108h]
  __int128 v26; // [rsp+70h] [rbp-F8h]
  __int128 v27; // [rsp+80h] [rbp-E8h]
  __int64 v28; // [rsp+90h] [rbp-D8h]
  __int128 v29; // [rsp+C0h] [rbp-A8h]
  volatile void *Address[2]; // [rsp+D0h] [rbp-98h]
  volatile void *v31[2]; // [rsp+E0h] [rbp-88h]
  _OWORD v32[4]; // [rsp+100h] [rbp-68h] BYREF
  __int64 v33; // [rsp+140h] [rbp-28h]

  v5 = 0;
  v6 = 0;
  IsEnabledDeviceUsage = Feature_3020399931__private_IsEnabledDeviceUsage(a1, a2, a3, a4);
  if ( IsEnabledDeviceUsage )
  {
    v5 = *(_DWORD *)(a1 + 40);
    v6 = *(_DWORD *)(a1 + 64);
  }
  v22 = 0LL;
  v21 = 0;
  v32[0] = *(_OWORD *)a1;
  v32[1] = *(_OWORD *)(a1 + 16);
  v32[2] = *(_OWORD *)(a1 + 32);
  v32[3] = *(_OWORD *)(a1 + 48);
  v33 = *(_QWORD *)(a1 + 64);
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition(
    (LeaveEnterCritProperDisposition *)v20,
    IsEnabledDeviceUsage != 0);
  EtwTraceBeginCallback(62LL);
  v8 = KeUserModeCallback(62LL, (__int64)v32, 72LL, (__int64)&v22, (__int64)&v21);
  EtwTraceEndCallback(62LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v20);
  if ( v8 >= 0 && v21 == 24 )
  {
    v9 = (__int64 *)v22;
    if ( v22 + 8 < v22 || v22 + 8 > MmUserProbeAddress )
    {
      v9 = (__int64 *)MmUserProbeAddress;
    }
    v10 = *v9;
    v23 = v10;
    if ( !v10 )
    {
      return v10;
    }
    v11 = *((_QWORD *)PtiCurrentShared() + 65);
    if ( !v11 || (*(_DWORD *)(v11 + 84) & 1) == 0 || *(__int128 **)(v11 + 96) != &v24 )
    {
      v14 = *(_QWORD *)(v22 + 16);
      v15 = v14 + 72;
      if ( v14 + 72 < v14 || v15 > MmUserProbeAddress )
      {
        v14 = MmUserProbeAddress;
      }
      v16 = *(_OWORD *)v14;
      v29 = *(_OWORD *)(v14 + 16);
      *(_OWORD *)Address = *(_OWORD *)(v14 + 32);
      *(_OWORD *)v31 = *(_OWORD *)(v14 + 48);
      v17 = *(_QWORD *)(v14 + 64);
      v24 = v16;
      v25 = v29;
      v26 = *(_OWORD *)Address;
      v27 = *(_OWORD *)v31;
      v28 = v17;
      if ( !(unsigned int)Feature_3020399931__private_IsEnabledDeviceUsage(v14, v15, v12, v13)
        || *(_DWORD *)(a1 + 40) == v5 && *(_DWORD *)(a1 + 64) == v6 )
      {
        if ( *(_DWORD *)(a1 + 40) )
        {
          ProbeForWrite(Address[0], *(int *)(a1 + 40), 1u);
          memmove((void *)Address[0], (const void *)(a1 + 72), *(int *)(a1 + 40));
        }
        if ( *(_DWORD *)(a1 + 64) )
        {
          ProbeForWrite(v31[1], *(int *)(a1 + 64), 1u);
          memmove((void *)v31[1], (const void *)(*(int *)(a1 + 40) + a1 + 72), *(int *)(a1 + 64));
        }
        if ( *((_QWORD *)&v29 + 1) && (unsigned int)xxxClientCopyDDEOut2((struct tagINTDDEINFO *)&v24, v18) )
        {
          if ( (v25 & 0x800) != 0 )
          {
            v10 = *((_QWORD *)&v25 + 1);
          }
          v23 = v10;
        }
        *(_OWORD *)a1 = v24;
        *(_OWORD *)(a1 + 16) = v25;
        *(_OWORD *)(a1 + 32) = v26;
        *(_OWORD *)(a1 + 48) = v27;
        *(_QWORD *)(a1 + 64) = v28;
      }
      else
      {
        v10 = 0LL;
        v23 = 0LL;
      }
      return v10;
    }
  }
  return 0LL;
}
