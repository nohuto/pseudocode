/*
 * XREFs of GdiProcessCallout
 * Callers:
 *     <none>
 * Callees:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     ?OPMProcessTerminating@@YAXPEAX@Z
 *     _guard_dispatch_icall_nop
 *     GdiUnmapGDIW32PIDLockedBitmaps
 *     GreIsCurrentProcessSystemCritical
 *     GrepSecureVirtualMemory
 *     IsGreIsCurrentProcessSystemCriticalSupported
 *     IsUmfdIsCurrentProcessUmfdHostNoLockSupported
 *     IsUmfdUninitializeProcessSupported
 *     memset
 *     UmfdIsCurrentProcessUmfdHostNoLock
 *     UmfdUninitializeProcess
 *     Win32FreePool
 */

__int64 __fastcall GdiProcessCallout(__int64 a1, char a2)
{
  __int64 ProcessPeb; // rax
  __int64 v6; // r15
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  NTSTATUS v10; // edi
  HANDLE v11; // rax
  int v12; // r15d
  HANDLE ProcessId; // rax
  int v14; // eax
  HANDLE v15; // rcx
  BOOLEAN i; // dl
  PVOID v17; // rax
  char *v18; // rdi
  char *v19; // rcx
  char *v20; // rdi
  char *v21; // rcx
  void *v22; // rcx
  ULONG_PTR ViewSize[5]; // [rsp+50h] [rbp-28h] BYREF
  PVOID BaseAddress; // [rsp+90h] [rbp+18h] BYREF
  HANDLE SectionHandle; // [rsp+98h] [rbp+20h] BYREF

  if ( (int)IsGreIsCurrentProcessSystemCriticalSupported() >= 0 && (unsigned int)GreIsCurrentProcessSystemCritical() )
  {
    if ( (int)IsUmfdIsCurrentProcessUmfdHostNoLockSupported() >= 0 && (unsigned int)UmfdIsCurrentProcessUmfdHostNoLock() )
    {
      if ( a2 )
      {
        if ( !a1 && (int)IsUmfdUninitializeProcessSupported() >= 0 )
        {
          UmfdUninitializeProcess();
          return 3221225495LL;
        }
      }
      else if ( (int)IsUmfdUninitializeProcessSupported() >= 0 )
      {
        UmfdUninitializeProcess();
      }
    }
    return 0LL;
  }
  else
  {
    if ( !a1 )
    {
      return 3221225495LL;
    }
    if ( a2 )
    {
      RtlInitializeGenericTableAvl(
        (PRTL_AVL_TABLE)(a1 + 88),
        (PRTL_AVL_COMPARE_ROUTINE)rimUserMemAllocNodeCompare,
        (PRTL_AVL_ALLOCATE_ROUTINE)GDIEngUserMemAllocNodeAlloc,
        (PRTL_AVL_FREE_ROUTINE)rimUserMemAllocNodeFree,
        0LL);
      *(_QWORD *)(a1 + 200) = a1 + 192;
      *(_QWORD *)(a1 + 192) = a1 + 192;
      *(_QWORD *)(a1 + 216) = a1 + 208;
      *(_QWORD *)(a1 + 208) = a1 + 208;
      ProcessPeb = PsGetProcessPeb(*(_QWORD *)a1);
      v6 = ProcessPeb;
      if ( ProcessPeb
        && (*(_DWORD *)(ProcessPeb + 264) = *(_DWORD *)(a1 + 292),
            memset((void *)(ProcessPeb + 320), 0, 0xF0uLL),
            ViewSize[1] = a1 + 248,
            LOBYTE(v7) = a2,
            (int)DxDdProcessCallout(a1 + 248, v7) >= 0) )
      {
        BaseAddress = 0LL;
        ViewSize[0] = 0LL;
        SectionHandle = 0LL;
        v9 = SGDGetSessionState(v8);
        if ( ObOpenObjectByPointer(
               *(PVOID *)(*(_QWORD *)(v9 + 24) + 2344LL),
               0x200u,
               0LL,
               0xF001Fu,
               0LL,
               0,
               &SectionHandle) < 0 )
        {
          v10 = STATUS_DLL_INIT_FAILED;
        }
        else
        {
          v10 = ZwMapViewOfSection(
                  SectionHandle,
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  &BaseAddress,
                  0LL,
                  0LL,
                  0LL,
                  ViewSize,
                  ViewUnmap,
                  0,
                  2u);
          if ( v10 >= 0
            && (v11 = GrepSecureVirtualMemory(BaseAddress, 0x1000uLL, 2u), (*(_QWORD *)(a1 + 240) = v11) != 0LL) )
          {
            *(_QWORD *)(v6 + 248) = BaseAddress;
          }
          else
          {
            v10 = STATUS_DLL_INIT_FAILED;
          }
          ZwClose(SectionHandle);
        }
        if ( v10 < 0 )
        {
          DxDdProcessCallout(a1 + 248, 0LL);
        }
        return (unsigned int)v10;
      }
      else
      {
        return 3221225794LL;
      }
    }
    else
    {
      GdiUnmapGDIW32PIDLockedBitmaps(a1);
      v12 = GrepCloseCurrentProcess();
      ProcessId = PsGetProcessId(*(PEPROCESS *)a1);
      OPMProcessTerminating((__int64)ProcessId);
      if ( qword_1C028CDD8 )
      {
        v14 = qword_1C028CDD8();
      }
      else
      {
        v14 = -1073741637;
      }
      if ( v14 >= 0 )
      {
        v15 = PsGetProcessId(*(PEPROCESS *)a1);
        if ( qword_1C028CDE0 )
        {
          qword_1C028CDE0(v15);
        }
      }
      DxDdProcessCallout(a1 + 248, 0LL);
      for ( i = 1; ; i = 0 )
      {
        v17 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(a1 + 88), i);
        if ( !v17 )
        {
          break;
        }
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 88), v17);
      }
      v18 = *(char **)(a1 + 192);
      if ( v18 )
      {
        while ( v18 != (char *)(a1 + 192) )
        {
          v19 = v18;
          v18 = *(char **)v18;
          Win32FreePool(v19);
        }
      }
      v20 = *(char **)(a1 + 208);
      if ( v20 )
      {
        while ( v20 != (char *)(a1 + 208) )
        {
          v21 = v20;
          v20 = *(char **)v20;
          Win32FreePool(v21);
        }
      }
      v22 = *(void **)(a1 + 240);
      if ( v22 )
      {
        MmUnsecureVirtualMemory(v22);
        *(_QWORD *)(a1 + 240) = 0LL;
      }
      return v12 == 0 ? 0xC0000121 : 0;
    }
  }
}
