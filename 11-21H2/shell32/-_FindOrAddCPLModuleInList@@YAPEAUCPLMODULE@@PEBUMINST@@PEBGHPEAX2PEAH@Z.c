/*
 * XREFs of ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z @ 0x1801039F4
 * Callers:
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x180103368 (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 *     ?CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z @ 0x1804BC990 (-CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E7858 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_GetCplInitEvent@@YAPEAXXZ @ 0x1801035F8 (-_GetCplInitEvent@@YAPEAXXZ.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x180103648 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_AddModule@@YAHPEAUCPLMODULE@@@Z @ 0x180103B64 (-_AddModule@@YAHPEAUCPLMODULE@@@Z.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x180103F8C (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1804BCB9C (-CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_IsModuleInitialized@@YAHPEBUCPLMODULE@@@Z @ 0x1804BCF20 (-_IsModuleInitialized@@YAHPEBUCPLMODULE@@@Z.c)
 */

struct CPLMODULE *__fastcall _FindOrAddCPLModuleInList(
        const struct MINST *a1,
        char *a2,
        int a3,
        void *a4,
        void *a5,
        int *a6)
{
  struct CPLMODULE *Ptr; // rbx
  int v7; // esi
  int v8; // ebp
  char *v12; // rax
  char *v13; // rdi
  __int64 v14; // xmm1_8
  unsigned int v16; // edi
  HANDLE CplInitEvent; // rax
  PVOID OldValue; // [rsp+28h] [rbp-40h] BYREF

  Ptr = 0LL;
  v7 = 0;
  v8 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csCPLLoadedLock);
      if ( g_hacplmLoaded )
      {
        v16 = *(_DWORD *)g_hacplmLoaded;
        while ( (--v16 & 0x80000000) == 0 )
        {
          Ptr = 0LL;
          CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csCPLLoadedLock);
          if ( (signed int)v16 < *(_DWORD *)g_hacplmLoaded )
          {
            Ptr = (struct CPLMODULE *)DPA_GetPtr(g_hacplmLoaded, v16);
            CPL_AddModuleReference(Ptr);
          }
          LeaveCriticalSection(&g_csCPLLoadedLock);
          if ( Ptr )
          {
            if ( *((_QWORD *)Ptr + 1) == *(_QWORD *)a1 && *((_DWORD *)Ptr + 4) == *((_DWORD *)a1 + 2) )
              goto LABEL_9;
            CPL_ReleaseModuleReference(Ptr);
            Ptr = 0LL;
          }
        }
      }
      if ( a3 )
      {
        v12 = (char *)LocalAlloc(0x40u, 0x250uLL);
        v13 = v12;
        if ( v12 )
        {
          *(_DWORD *)v12 = 1;
          *(_OWORD *)(v12 + 8) = *(_OWORD *)a1;
          v14 = *((_QWORD *)a1 + 2);
          *((_DWORD *)v12 + 146) = 0;
          *((_QWORD *)v12 + 3) = v14;
          *((_QWORD *)v12 + 71) = a4;
          *((_QWORD *)v12 + 72) = a5;
          GetModuleFileNameW(*(HMODULE *)a1, (LPWSTR)v12 + 16, 0x104u);
          if ( (unsigned int)IsOS_OS_WOW6432() && Wow64DisableWow64FsRedirection(&OldValue) )
          {
            if ( !PathFileExistsW((LPCWSTR)v13 + 16) )
              StringCchCopyW(v13 + 32, 260LL, a2);
            Wow64RevertWow64FsRedirection(OldValue);
          }
          if ( (unsigned int)_AddModule((struct CPLMODULE *)v13) )
          {
            Ptr = (struct CPLMODULE *)v13;
            *a6 = 1;
          }
          else
          {
            CPL_ReleaseModuleReference((struct CPLMODULE *)v13);
          }
        }
        v7 = 1;
      }
LABEL_9:
      LeaveCriticalSection(&g_csCPLLoadedLock);
      if ( Ptr )
        break;
      if ( v7 )
        return Ptr;
    }
    if ( v7 || (unsigned int)_IsModuleInitialized(Ptr) )
      return Ptr;
    CplInitEvent = _GetCplInitEvent();
    if ( !CplInitEvent || WaitForSingleObject(CplInitEvent, 0x3E8u) )
    {
      CPL_ReleaseModuleReference(Ptr);
      Ptr = 0LL;
      if ( v8 >= 5 )
        return Ptr;
      ++v8;
    }
    else
    {
      if ( (unsigned int)_IsModuleInitialized(Ptr) )
        return Ptr;
      CPL_ReleaseModuleReference(Ptr);
      Ptr = 0LL;
    }
  }
}
