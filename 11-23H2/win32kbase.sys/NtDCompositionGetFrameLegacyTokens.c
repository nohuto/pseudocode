/*
 * XREFs of NtDCompositionGetFrameLegacyTokens
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCConnection@DirectComposition@@AEAAPEAXI@Z
 *     _guard_dispatch_icall_nop
 *     memmove
 */

__int64 __fastcall NtDCompositionGetFrameLegacyTokens(ULONG64 a1, ULONG64 a2, _DWORD *a3)
{
  _DWORD *v4; // r15
  int v5; // r13d
  int v6; // r12d
  DirectComposition::CConnection *v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // rax
  _ERESOURCE *v14; // rbx
  int v15; // eax
  __int64 v16; // rcx
  _ERESOURCE *v18; // rsi
  signed int v19; // [rsp+30h] [rbp-68h]
  void *v20; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 v21; // [rsp+40h] [rbp-58h] BYREF
  __int64 v22; // [rsp+48h] [rbp-50h] BYREF
  __int64 v23; // [rsp+50h] [rbp-48h]
  void *Src; // [rsp+58h] [rbp-40h] BYREF
  size_t Size; // [rsp+A0h] [rbp+8h] BYREF
  ULONG64 v26; // [rsp+A8h] [rbp+10h]
  _DWORD *v27; // [rsp+B0h] [rbp+18h]
  int v28; // [rsp+B8h] [rbp+20h] BYREF

  v27 = a3;
  v26 = a2;
  v4 = (_DWORD *)a2;
  v5 = 0;
  LODWORD(Size) = 0;
  v6 = 0;
  v23 = 0LL;
  if ( a1 )
  {
    a2 = a1 + 8;
    if ( a1 + 8 < a1 || a2 > MmUserProbeAddress )
    {
      a1 = MmUserProbeAddress;
    }
    v23 = *(_QWORD *)a1;
    a1 = v23 == 0 ? 0xC000000D : 0;
    v19 = v23 == 0 ? 0xC000000D : 0;
  }
  else
  {
    v19 = -1073741811;
  }
  if ( v19 >= 0 )
  {
    if ( (PVOID)PsGetCurrentProcess(a1, a2, a3) == g_pepDwm )
    {
      KeEnterCriticalRegion();
      v7 = 0LL;
      v8 = 0LL;
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10, v9, v11);
      if ( CurrentProcessWin32Process )
      {
        v13 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
        if ( v13 )
        {
          v8 = *(_QWORD *)(v13 + 256);
        }
      }
      if ( v8 )
      {
        v14 = *(_ERESOURCE **)(v8 + 32);
        KeEnterCriticalRegion();
        ExAcquireResourceSharedLite(v14, 1u);
        v7 = *(DirectComposition::CConnection **)(v8 + 24);
        if ( v7 )
        {
          _InterlockedIncrement((volatile signed __int32 *)v7);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v8 + 32));
        KeLeaveCriticalRegion();
      }
      if ( v7 )
      {
        goto LABEL_16;
      }
      v18 = DirectComposition::CConnection::s_pSessionConnectionLock;
      if ( DirectComposition::CConnection::s_pSessionConnectionLock )
      {
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v18, 1u);
        v7 = DirectComposition::CConnection::s_pSessionConnection;
        if ( DirectComposition::CConnection::s_pSessionConnection )
        {
          _InterlockedIncrement((volatile signed __int32 *)DirectComposition::CConnection::s_pSessionConnection);
        }
        ExReleaseResourceLite(DirectComposition::CConnection::s_pSessionConnectionLock);
        KeLeaveCriticalRegion();
      }
      if ( v7 )
      {
LABEL_16:
        v22 = 0LL;
        v15 = -1073741275;
        v16 = *((_QWORD *)v7 + 23);
        if ( v16 )
        {
          v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v16 + 32LL))(v16, v23, &v22);
        }
        v19 = v15;
        if ( v15 >= 0 )
        {
          v20 = 0LL;
          v21 = 0LL;
          v19 = (*(__int64 (__fastcall **)(_QWORD, void **, unsigned __int64 *))(**((_QWORD **)v7 + 33) + 56LL))(
                  *((_QWORD *)v7 + 33),
                  &v20,
                  &v21);
          if ( v19 >= 0 )
          {
            do
            {
              Src = 0LL;
              LODWORD(Size) = 0;
              v28 = 0;
              v6 = (*(unsigned __int8 (__fastcall **)(__int64, void **, size_t *, int *))(*(_QWORD *)v22 + 40LL))(
                     v22,
                     &Src,
                     &Size,
                     &v28);
              if ( (_DWORD)Size )
              {
                memmove(v20, Src, (unsigned int)Size);
                v20 = (char *)v20 + (unsigned int)Size;
                v21 -= (unsigned int)Size;
                v5 += v28;
              }
            }
            while ( v6 && v21 >= 0x800 );
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7, 0xFFFFFFFF) == 1 )
        {
          DirectComposition::CConnection::`scalar deleting destructor'(v7);
        }
      }
      else
      {
        v19 = -1073741790;
      }
      KeLeaveCriticalRegion();
    }
    else
    {
      v19 = -1073741790;
    }
  }
  if ( v4 + 1 < v4 || (unsigned __int64)(v4 + 1) > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  *v4 = v5;
  if ( a3 + 1 < a3 || (unsigned __int64)(a3 + 1) > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  *a3 = v6;
  return (unsigned int)v19;
}
