/*
 * XREFs of ?GreGetDeviceCapsInternal@@YAHAEAVPDEVOBJ@@H@Z
 * Callers:
 *     GreGetDeviceCaps
 * Callees:
 *     ?cFonts@PDEVOBJ@@QEAAKXZ
 *     _guard_dispatch_icall_nop
 *     EngAcquireSemaphore
 *     EngMulDiv
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 *     IsGetColorManagementCapsSupported
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 __fastcall GreGetDeviceCapsInternal(struct PDEVOBJ *a1, int a2)
{
  unsigned int *v2; // rdi
  unsigned int v5; // ebx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  char v10; // r15
  unsigned int v11; // ebp
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // rcx
  int v15; // eax
  int v17; // ecx
  __int64 v18; // rdi
  __int64 v19; // rcx
  _ERESOURCE *v20; // rcx
  int v21; // ecx
  int v22; // ebx
  int v23; // eax
  __int64 v24; // rcx

  v2 = (unsigned int *)(*(_QWORD *)a1 + 2104LL);
  v5 = 0;
  if ( a2 <= 36 )
  {
    if ( a2 == 36 )
    {
      return 1;
    }
    if ( a2 > 16 )
    {
      if ( a2 != 18 )
      {
        switch ( a2 )
        {
          case 20:
            return 0;
          case 24:
            return *(unsigned int *)(*(_QWORD *)a1 + 2136LL);
          case 22:
            return (unsigned int)PDEVOBJ::cFonts(a1);
          case 26:
            return 0;
          case 28:
            return 511;
          case 30:
            return 254;
          case 32:
            return 255;
          case 34:
            v21 = *(_DWORD *)(*(_QWORD *)a1 + 2152LL);
            v22 = v2[12] | 0x4000;
            if ( !v2[1] )
            {
              v22 = v21;
            }
            return v22 | 0x1800u;
        }
        goto LABEL_64;
      }
      v23 = *(_DWORD *)(*(_QWORD *)a1 + 2136LL);
      if ( v23 != -1 )
      {
        return (unsigned int)(5 * v23);
      }
    }
    else if ( a2 != 16 )
    {
      if ( a2 <= 6 )
      {
        switch ( a2 )
        {
          case 6:
            v17 = *(_DWORD *)(*(_QWORD *)a1 + 2116LL);
            break;
          case -2147483648:
            return *(unsigned int *)(*(_QWORD *)a1 + 2112LL);
          case -2147483646:
            return *(unsigned int *)(*(_QWORD *)a1 + 2116LL);
          case 0:
            return *v2;
          case 2:
            return *(unsigned int *)(*(_QWORD *)a1 + 2108LL);
          case 4:
            v17 = *(_DWORD *)(*(_QWORD *)a1 + 2112LL);
            break;
          default:
            goto LABEL_64;
        }
        return (v17 + 500) / 0x3E8u;
      }
      switch ( a2 )
      {
        case 8:
          v5 = *(_DWORD *)(*(_QWORD *)a1 + 2120LL);
          break;
        case 10:
          v5 = *(_DWORD *)(*(_QWORD *)a1 + 2124LL);
          break;
        case 12:
          v5 = *(_DWORD *)(*(_QWORD *)a1 + 2128LL);
          if ( v5 == 15 )
          {
            return 16;
          }
          return v5;
        case 14:
          return *(unsigned int *)(*(_QWORD *)a1 + 2132LL);
        default:
          goto LABEL_64;
      }
      goto LABEL_12;
    }
    return (unsigned int)-1;
  }
  if ( a2 > 110 )
  {
    switch ( a2 )
    {
      case 'o':
        return *(unsigned int *)(*(_QWORD *)a1 + 2204LL);
      case 'p':
        return *(unsigned int *)(*(_QWORD *)a1 + 2192LL);
      case 'q':
        return *(unsigned int *)(*(_QWORD *)a1 + 2196LL);
      case 't':
        return *(unsigned int *)(*(_QWORD *)a1 + 2352LL);
      case 'u':
        return *(unsigned int *)(*(_QWORD *)a1 + 2124LL);
      case 'v':
        return *(unsigned int *)(*(_QWORD *)a1 + 2120LL);
      case 'w':
        return *(unsigned int *)(*(_QWORD *)a1 + 2356LL);
      case 'x':
        return *(unsigned int *)(*(_QWORD *)a1 + 2408LL);
    }
    if ( a2 == 121 && (int)IsGetColorManagementCapsSupported() >= 0 && qword_1C028C660 )
    {
      qword_1C028C660(*(_QWORD *)a1);
      return v5;
    }
    goto LABEL_64;
  }
  if ( a2 == 110 )
  {
    return *(unsigned int *)(*(_QWORD *)a1 + 2200LL);
  }
  if ( a2 != 90 )
  {
    if ( a2 > 90 )
    {
      switch ( a2 )
      {
        case '^':
          v18 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
          EngAcquireSemaphore(*(HSEMAPHORE *)(v18 + 8));
          EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v18 + 8), 16);
          v19 = *(_QWORD *)(*(_QWORD *)a1 + 2552LL);
          if ( ((v19 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
          {
            v5 = (*(_DWORD *)(v19 + 160) & 8) << 11;
            if ( (*(_DWORD *)(v19 + 160) & 0x2000000) != 0 )
            {
              v5 |= 0x8000u;
            }
          }
          EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v18 + 8));
          v20 = *(_ERESOURCE **)(v18 + 8);
          if ( v20 )
          {
            ExReleaseResourceAndLeaveCriticalRegion(v20);
            PsLeavePriorityRegion();
          }
          return v5;
        case 'h':
          return *(unsigned int *)(*(_QWORD *)a1 + 2208LL);
        case 'j':
          return 20;
        case 'l':
          return (unsigned int)(*(_DWORD *)(*(_QWORD *)a1 + 2156LL)
                              + *(_DWORD *)(*(_QWORD *)a1 + 2160LL)
                              + *(_DWORD *)(*(_QWORD *)a1 + 2164LL));
      }
    }
    else
    {
      switch ( a2 )
      {
        case '&':
          return *(unsigned int *)(*(_QWORD *)a1 + 2140LL);
        case '(':
          return *(unsigned int *)(*(_QWORD *)a1 + 2168LL);
        case '*':
          return *(unsigned int *)(*(_QWORD *)a1 + 2172LL);
        case ',':
          return *(unsigned int *)(*(_QWORD *)a1 + 2176LL);
        case 'X':
          v5 = *(_DWORD *)(*(_QWORD *)a1 + 2144LL);
          goto LABEL_12;
      }
    }
LABEL_64:
    v5 = 0;
    if ( a2 != 88 && a2 != 90 && a2 != 8 && a2 != 10 )
    {
      return v5;
    }
    goto LABEL_12;
  }
  v5 = *(_DWORD *)(*(_QWORD *)a1 + 2148LL);
LABEL_12:
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 1) != 0 )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    v10 = CurrentThreadDpiAwarenessContext;
    v11 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
    if ( !v11 )
    {
      v11 = v2[11];
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8, v7, v9);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process && *(_WORD *)(CurrentProcessWin32Process + 284) )
        {
          v11 = *(unsigned __int16 *)(CurrentProcessWin32Process + 284);
        }
      }
    }
    if ( ((a2 - 88) & 0xFFFFFFFD) == 0 )
    {
      return v11;
    }
    if ( (v10 & 0xF) == 2 )
    {
      return v5;
    }
    v14 = *(_QWORD *)a1;
    v15 = *(_DWORD *)(*(_QWORD *)a1 + 2432LL);
    if ( !v15
      && ((*(_DWORD *)(v14 + 40) & 0x20000) == 0
       || (v24 = *(_QWORD *)(*(_QWORD *)(v14 + 1768) + 40LL)) == 0
       || (*(_DWORD *)(v24 + 40) & 1) == 0
       || (v15 = *(_DWORD *)(v24 + 2432)) == 0) )
    {
      v15 = 100;
    }
    return (unsigned int)EngMulDiv(v5, v11, (96 * v15 + 50) / 0x64u);
  }
  return v5;
}
