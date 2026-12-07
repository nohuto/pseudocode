/*
 * XREFs of NtDCompositionGetConnectionBatch
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCConnection@DirectComposition@@AEAAPEAXI@Z
 *     ?GetBatches@CConnection@DirectComposition@@QEAAJPEAPEBUUCE_RDP_HEADER@@@Z
 *     ?RetrieveBatches@CConnection@DirectComposition@@AEAAJ_KPEAPEBUUCE_RDP_HEADER@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall NtDCompositionGetConnectionBatch(__int64 a1, unsigned __int64 *a2, struct UCE_RDP_HEADER **a3)
{
  struct UCE_RDP_HEADER **v3; // r12
  int Batches; // ebx
  unsigned __int64 v6; // r14
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // rdx
  _ERESOURCE *v14; // rbx
  volatile signed __int32 *v15; // rax
  __int64 v16; // rcx
  _ERESOURCE *v17; // rbx
  __int64 v18; // rax
  _QWORD *v19; // r8
  _QWORD **v20; // rcx
  _QWORD *i; // rdx
  unsigned __int64 v23; // [rsp+20h] [rbp-48h]
  struct UCE_RDP_HEADER *v24[8]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v25; // [rsp+88h] [rbp+20h] BYREF

  v3 = a3;
  Batches = 0;
  v6 = 0LL;
  v23 = 0LL;
  v24[0] = 0LL;
  if ( a2 && a3 )
  {
    if ( a2 + 1 < a2 || (unsigned __int64)(a2 + 1) > MmUserProbeAddress )
    {
      a2 = (unsigned __int64 *)MmUserProbeAddress;
    }
    v6 = *a2;
    v23 = *a2;
  }
  else
  {
    Batches = -1073741811;
  }
  if ( Batches >= 0 )
  {
    KeEnterCriticalRegion();
    v7 = 0LL;
    v8 = 0LL;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10, v9, v11);
    v13 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v13 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    if ( v13 )
    {
      v8 = *(_QWORD *)(v13 + 256);
    }
    if ( v8 )
    {
      v14 = *(_ERESOURCE **)(v8 + 32);
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v14, 1u);
      v15 = *(volatile signed __int32 **)(v8 + 24);
      if ( v15 && a1 == *(_QWORD *)(v8 + 16) )
      {
        _InterlockedAdd(v15, 1u);
        v7 = *(_QWORD *)(v8 + 24);
        Batches = 0;
        v6 = v23;
      }
      else
      {
        Batches = -1073741790;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v8 + 32));
      KeLeaveCriticalRegion();
    }
    else
    {
      Batches = -1073741823;
    }
    if ( Batches >= 0 )
    {
      if ( v6 )
      {
        v25 = 0LL;
        Batches = -1073741275;
        v16 = *(_QWORD *)(v7 + 184);
        if ( v16 )
        {
          Batches = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64 *))(*(_QWORD *)v16 + 32LL))(
                      v16,
                      v6,
                      &v25);
        }
        if ( Batches >= 0 )
        {
          v17 = *(_ERESOURCE **)(v7 + 8);
          KeEnterCriticalRegion();
          ExAcquireResourceSharedLite(v17, 1u);
          if ( *(_DWORD *)(v7 + 148) )
          {
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 144), 1, 2) == 2 )
            {
              v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 64LL))(v25);
              if ( v18 )
              {
                v19 = *(_QWORD **)(v18 + 8);
              }
              else
              {
                v19 = 0LL;
              }
              v20 = *(_QWORD ***)(v7 + 112);
              if ( v20 )
              {
                for ( i = *v20; i; i = (_QWORD *)*i )
                {
                  v20 = (_QWORD **)i;
                }
                *v20 = v19;
              }
              else
              {
                *(_QWORD *)(v7 + 112) = v19;
              }
              Batches = DirectComposition::CConnection::RetrieveBatches((DirectComposition::CConnection *)v7, v23, v24);
            }
            else
            {
              Batches = -1073740024;
            }
          }
          else
          {
            Batches = -1073741300;
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v7 + 8));
          KeLeaveCriticalRegion();
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
        }
      }
      else
      {
        Batches = DirectComposition::CConnection::GetBatches((DirectComposition::CConnection *)v7, v24);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7, 0xFFFFFFFF) == 1 && v7 )
      {
        DirectComposition::CConnection::`scalar deleting destructor'((DirectComposition::CConnection *)v7);
      }
    }
    KeLeaveCriticalRegion();
    if ( Batches >= 0 )
    {
      if ( (unsigned __int64)v3 >= MmUserProbeAddress )
      {
        v3 = (struct UCE_RDP_HEADER **)MmUserProbeAddress;
      }
      *v3 = v24[0];
    }
  }
  return (unsigned int)Batches;
}
