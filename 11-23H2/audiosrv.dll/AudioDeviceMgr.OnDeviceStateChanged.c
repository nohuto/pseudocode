/*
 * XREFs of ?OnDeviceStateChanged@AudioDeviceMgr@@UEAAJPEBGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlFindStringResourceInstance@ATL@@YAPEAUHINSTANCE__@@IG@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
 *     ?LoadStringW@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAHPEAUHINSTANCE__@@I@Z
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memmove_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AudioDeviceMgr::OnDeviceStateChanged(
        _RTL_CRITICAL_SECTION *this,
        const unsigned __int16 *a2,
        int a3)
{
  unsigned int v5; // ebp
  HANDLE ProcessHeap; // rax
  _QWORD *v7; // rax
  _LIST_ENTRY *v8; // r15
  __int64 *v9; // r12
  __int64 v10; // rax
  char *v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rbx
  unsigned __int64 v14; // r13
  unsigned __int64 v15; // rbp
  char *v16; // rcx
  __int64 v17; // r14
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rsi
  unsigned __int64 SpinCount_low; // rcx
  __int64 v20; // rcx
  _QWORD *v21; // rax
  int v22; // edx
  HANDLE *i; // rax
  _RTL_CRITICAL_SECTION_DEBUG *LockSemaphore; // rcx
  void *v25; // rax
  _QWORD *p_Type; // rax
  HINSTANCE StringResourceInstance; // rax

  v5 = 0;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 0, 0x18uLL);
  v8 = (_LIST_ENTRY *)v7;
  if ( v7 )
  {
    *v7 = &WorkItemBase::`vftable';
    v9 = v7 + 1;
    v10 = (*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24;
    *v9 = v10;
    if ( !a2 )
    {
      goto LABEL_38;
    }
    if ( (unsigned __int64)a2 < 0x10000 )
    {
      StringResourceInstance = ATL::AtlFindStringResourceInstance((ATL::CAtlBaseModule *)(unsigned __int16)a2);
      if ( StringResourceInstance )
      {
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::LoadStringW(
          (const void **)&v8->Blink,
          StringResourceInstance,
          (unsigned __int16)a2);
      }
      goto LABEL_16;
    }
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( a2[v13] );
    if ( !(_DWORD)v13 )
    {
LABEL_38:
      ATL::CSimpleStringT<unsigned short,0>::Empty((__int64 *)&v8->Blink);
LABEL_16:
      v8->Flink = (_LIST_ENTRY *)&DeviceStateChangedWorkItem::`vftable';
      LODWORD(v8[1].Flink) = a3;
      goto LABEL_17;
    }
    v14 = *(unsigned int *)(v10 - 16);
    v15 = ((__int64)a2 - v10) >> 1;
    if ( ((1 - *(_DWORD *)(v10 - 8)) | (*(_DWORD *)(v10 - 12) - (int)v13)) < 0 )
    {
      ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((const void **)&v8->Blink, v13);
    }
    v16 = (char *)*v9;
    v17 = 2LL * (int)v13;
    if ( v15 <= v14 )
    {
      v11 = &v16[2 * v15];
      if ( !v17 )
      {
        goto LABEL_13;
      }
      if ( v16 && v11 )
      {
        memmove_0(v16, v11, 2LL * (int)v13);
        goto LABEL_13;
      }
    }
    else
    {
      if ( !v17 )
      {
        goto LABEL_13;
      }
      if ( v16 )
      {
        memcpy_0(v16, a2, 2LL * (int)v13);
        goto LABEL_13;
      }
    }
    *(_DWORD *)_o__errno(v16, v11, v12) = 22;
    invalid_parameter_noinfo();
LABEL_13:
    if ( (int)v13 < 0 || (int)v13 > *(_DWORD *)(*v9 - 12) )
    {
      ATL::AtlThrowImpl(-2147024809);
    }
    *(_DWORD *)(*v9 - 16) = v13;
    v5 = 0;
    *(_WORD *)(v17 + *v9) = 0;
    goto LABEL_16;
  }
  v8 = 0LL;
LABEL_17:
  if ( !v8 )
  {
    return (unsigned int)-2147024882;
  }
  EnterCriticalSection(this + 4);
  DebugInfo = this[3].DebugInfo;
  if ( !this[3].LockSemaphore )
  {
    SpinCount_low = LODWORD(this[3].SpinCount);
    if ( LODWORD(this[3].SpinCount) )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / SpinCount_low < 0x18 )
      {
        goto LABEL_42;
      }
      v20 = 24 * SpinCount_low;
    }
    else
    {
      v20 = 0LL;
    }
    v21 = malloc(v20 + 8);
    if ( v21 )
    {
      *v21 = this[3].OwningThread;
      this[3].OwningThread = v21;
      v22 = LODWORD(this[3].SpinCount) - 1;
      for ( i = (HANDLE *)&v21[2 * v22 + 1 + (unsigned int)v22]; v22 >= 0; --v22 )
      {
        *i = this[3].LockSemaphore;
        this[3].LockSemaphore = i;
        i -= 3;
      }
      goto LABEL_25;
    }
LABEL_42:
    ATL::AtlThrowImpl(-2147024882);
  }
LABEL_25:
  LockSemaphore = (_RTL_CRITICAL_SECTION_DEBUG *)this[3].LockSemaphore;
  v25 = *(void **)&LockSemaphore->Type;
  LockSemaphore->ProcessLocksList.Flink = v8;
  this[3].LockSemaphore = v25;
  LockSemaphore->CriticalSection = (_RTL_CRITICAL_SECTION *)DebugInfo;
  *(_QWORD *)&LockSemaphore->Type = 0LL;
  ++*(_QWORD *)&this[3].LockCount;
  p_Type = &this[3].DebugInfo->Type;
  if ( p_Type )
  {
    *p_Type = LockSemaphore;
  }
  else
  {
    this[2].SpinCount = (ULONG_PTR)LockSemaphore;
  }
  this[3].DebugInfo = LockSemaphore;
  SetEvent(this[5].DebugInfo);
  LeaveCriticalSection(this + 4);
  return v5;
}
