/*
 * XREFs of NtDCompositionGetFrameSurfaceUpdates
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCConnection@DirectComposition@@AEAAPEAXI@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall NtDCompositionGetFrameSurfaceUpdates(ULONG64 a1, ULONG64 a2, _DWORD *a3)
{
  _DWORD *v4; // r15
  int v5; // r12d
  DirectComposition::CConnection *v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // rax
  _ERESOURCE *v13; // rbx
  int v14; // eax
  __int64 v15; // rcx
  _ERESOURCE *v17; // rsi
  signed int v18; // [rsp+30h] [rbp-58h]
  __int64 v19; // [rsp+38h] [rbp-50h] BYREF
  __int64 v20; // [rsp+40h] [rbp-48h]
  unsigned __int64 v21; // [rsp+48h] [rbp-40h] BYREF
  _QWORD v22[7]; // [rsp+50h] [rbp-38h] BYREF
  int v23; // [rsp+90h] [rbp+8h] BYREF
  ULONG64 v24; // [rsp+98h] [rbp+10h]
  _DWORD *v25; // [rsp+A0h] [rbp+18h]
  int v26; // [rsp+A8h] [rbp+20h]

  v25 = a3;
  v24 = a2;
  v4 = (_DWORD *)a2;
  v23 = 0;
  v5 = 0;
  v26 = 0;
  v20 = 0LL;
  if ( a1 )
  {
    a2 = a1 + 8;
    if ( a1 + 8 < a1 || a2 > MmUserProbeAddress )
    {
      a1 = MmUserProbeAddress;
    }
    v20 = *(_QWORD *)a1;
    a1 = v20 == 0 ? 0xC000000D : 0;
    v18 = v20 == 0 ? 0xC000000D : 0;
  }
  else
  {
    v18 = -1073741811;
  }
  if ( v18 >= 0 )
  {
    if ( (PVOID)PsGetCurrentProcess(a1, a2, a3) == g_pepDwm )
    {
      KeEnterCriticalRegion();
      v6 = 0LL;
      v7 = 0LL;
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9, v8, v10);
      if ( CurrentProcessWin32Process )
      {
        v12 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
        if ( v12 )
        {
          v7 = *(_QWORD *)(v12 + 256);
        }
      }
      if ( v7 )
      {
        v13 = *(_ERESOURCE **)(v7 + 32);
        KeEnterCriticalRegion();
        ExAcquireResourceSharedLite(v13, 1u);
        v6 = *(DirectComposition::CConnection **)(v7 + 24);
        if ( v6 )
        {
          _InterlockedIncrement((volatile signed __int32 *)v6);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v7 + 32));
        KeLeaveCriticalRegion();
      }
      if ( v6 )
      {
        goto LABEL_16;
      }
      v17 = DirectComposition::CConnection::s_pSessionConnectionLock;
      if ( DirectComposition::CConnection::s_pSessionConnectionLock )
      {
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v17, 1u);
        v6 = DirectComposition::CConnection::s_pSessionConnection;
        if ( DirectComposition::CConnection::s_pSessionConnection )
        {
          _InterlockedIncrement((volatile signed __int32 *)DirectComposition::CConnection::s_pSessionConnection);
        }
        ExReleaseResourceLite(DirectComposition::CConnection::s_pSessionConnectionLock);
        KeLeaveCriticalRegion();
      }
      if ( v6 )
      {
LABEL_16:
        v19 = 0LL;
        v14 = -1073741275;
        v15 = *((_QWORD *)v6 + 23);
        if ( v15 )
        {
          v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v15 + 32LL))(v15, v20, &v19);
        }
        v18 = v14;
        if ( v14 >= 0 )
        {
          v22[0] = 0LL;
          v21 = 0LL;
          v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, unsigned __int64 *))(**((_QWORD **)v6 + 33) + 56LL))(
                  *((_QWORD *)v6 + 33),
                  v22,
                  &v21);
          if ( v18 >= 0 )
          {
            v5 = (*(unsigned __int8 (__fastcall **)(__int64, _QWORD, unsigned __int64, int *))(*(_QWORD *)v19 + 48LL))(
                   v19,
                   v22[0],
                   v21 / 0xE0,
                   &v23);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v6, 0xFFFFFFFF) == 1 )
        {
          DirectComposition::CConnection::`scalar deleting destructor'(v6);
        }
      }
      else
      {
        v18 = -1073741790;
      }
      KeLeaveCriticalRegion();
    }
    else
    {
      v18 = -1073741790;
    }
  }
  if ( v4 + 1 < v4 || (unsigned __int64)(v4 + 1) > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  *v4 = v23;
  if ( a3 + 1 < a3 || (unsigned __int64)(a3 + 1) > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  *a3 = v5;
  return (unsigned int)v18;
}
