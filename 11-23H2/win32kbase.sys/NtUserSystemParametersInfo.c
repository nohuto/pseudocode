/*
 * XREFs of NtUserSystemParametersInfo
 * Callers:
 *     <none>
 * Callees:
 *     CheckAccess
 *     EtwTraceUIPISystemError
 *     HMUnlockObject
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeAlwaysW32ThreadLock
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     PrivateAPI::_anonymous_namespace_::IsValidGuiContext
 *     PushW32ThreadLock
 *     SetLastNtError
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 *     Win32AllocPoolWithQuotaZInit
 *     xxxSystemParametersInfo
 */

__int64 __fastcall NtUserSystemParametersInfo(unsigned int a1, size_t Size, ULONG64 Src, char a4)
{
  __int64 v5; // r13
  unsigned int v7; // ebx
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 *i; // r12
  struct tagTHREADINFO *v13; // rcx
  int v14; // eax
  __int64 CurrentProcessWin32Process; // rax
  int v16; // eax
  unsigned __int64 v17; // rax
  int v18; // ecx
  int v19; // edi
  __int64 v20; // rcx
  bool v22; // zf
  unsigned int v23; // eax
  bool v24; // zf
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  bool v29; // zf
  bool v30; // zf
  unsigned int v31; // eax
  bool v32; // zf
  unsigned int v33; // eax
  bool v34; // zf
  unsigned int v35; // eax
  __int64 v36; // r12
  bool v37; // zf
  bool v38; // zf
  unsigned int v39; // eax
  unsigned int v40; // eax
  _DWORD *v41; // rax
  ULONG64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  int v45; // ecx
  const void *v46; // r12
  size_t v47; // rbx
  ULONG64 v48; // r8
  PVOID v49; // rax
  void *v50; // r12
  int v51; // r14d
  unsigned int v52; // eax
  __int64 v53; // rax
  unsigned int v54; // eax
  __int64 v55; // xmm0_8
  ULONG64 v56; // rax
  __int64 v57; // rcx
  ULONG64 v58; // rdx
  int v59; // ecx
  bool v60; // zf
  unsigned int v61; // eax
  unsigned int v62; // eax
  unsigned int v63; // eax
  unsigned int v64; // eax
  bool v65; // zf
  _OWORD *v66; // rdx
  __int64 v67; // rax
  _OWORD *v68; // rdx
  _OWORD *v69; // rax
  __int64 CurrentProcessWow64Process; // rax
  _OWORD *v71; // rdx
  char *v72; // rcx
  ULONG v73; // r8d
  volatile void *Address; // [rsp+30h] [rbp-318h]
  _DWORD *Addressa; // [rsp+30h] [rbp-318h]
  _DWORD *v76; // [rsp+38h] [rbp-310h]
  int v77; // [rsp+38h] [rbp-310h]
  void *v78; // [rsp+48h] [rbp-300h]
  int v79; // [rsp+50h] [rbp-2F8h]
  unsigned int v80[4]; // [rsp+68h] [rbp-2E0h] BYREF
  __int128 v81; // [rsp+78h] [rbp-2D0h]
  __int128 v82; // [rsp+88h] [rbp-2C0h] BYREF
  __int64 v83; // [rsp+98h] [rbp-2B0h]
  __int128 v84; // [rsp+A0h] [rbp-2A8h] BYREF
  __int64 v85; // [rsp+B0h] [rbp-298h]
  __int128 v86; // [rsp+C8h] [rbp-280h]
  __int64 v87; // [rsp+D8h] [rbp-270h]
  _BYTE v88[616]; // [rsp+E0h] [rbp-268h] BYREF
  unsigned int v89; // [rsp+358h] [rbp+10h]
  unsigned int v91; // [rsp+368h] [rbp+20h]

  v89 = Size;
  v5 = (unsigned int)Size;
  v81 = 0LL;
  v7 = 0;
  Address = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v79 = 0;
  v80[0] = 0x2000;
  v80[1] = -1;
  v8 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 389) = 1;
    if ( PrivateAPI::_anonymous_namespace_::IsValidGuiContext(v10, v9, v11) )
    {
      for ( i = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
            gpSharedUserCritDeferredUnlockListHead;
            i = (__int64 *)gpSharedUserCritDeferredUnlockListHead )
      {
        gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)i[2];
        i[2] = 0LL;
        if ( !*(_DWORD *)(*i + 8) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
        }
        HMUnlockObject(*i);
      }
    }
  }
  v91 = a4 & 3;
  v13 = gptiCurrent;
  if ( (*((_DWORD *)gptiCurrent + 124) & 0x20000000) != 0 )
  {
    v13 = *(struct tagTHREADINFO **)(*((_QWORD *)gptiCurrent + 54) + 768LL);
    v14 = *((_DWORD *)v13 + 6) & 8;
  }
  else
  {
    v14 = 0;
  }
  if ( !v14 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v13, v9, v11);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    if ( CheckAccess((unsigned int *)(CurrentProcessWin32Process + 896), v80) )
    {
LABEL_127:
      v36 = 4LL;
      goto LABEL_128;
    }
  }
  if ( a1 <= 0x6B )
  {
    if ( a1 == 107 )
    {
      goto LABEL_22;
    }
    if ( a1 <= 0x37 )
    {
      if ( a1 == 55 )
      {
        goto LABEL_22;
      }
      if ( a1 <= 0x1D )
      {
        if ( a1 != 29 )
        {
          if ( a1 <= 0x13 )
          {
            v16 = 698452;
            if ( _bittest(&v16, a1) )
            {
              goto LABEL_22;
            }
            goto LABEL_127;
          }
          if ( a1 == 20 || a1 == 21 || a1 == 23 )
          {
            goto LABEL_22;
          }
          v23 = a1 - 24;
          v22 = a1 == 24;
          goto LABEL_122;
        }
LABEL_22:
        v17 = PsGetCurrentProcessWin32Process(v13, v9, v11);
        if ( v17 )
        {
          v17 &= -(__int64)(*(_QWORD *)v17 != 0LL);
        }
        EtwTraceUIPISystemError((PEPROCESS *)v17, 0LL, 1);
        v18 = 5;
        goto LABEL_25;
      }
      if ( a1 <= 0x2A )
      {
        if ( a1 == 42 || a1 == 30 )
        {
          goto LABEL_22;
        }
        v25 = a1 - 32;
        v24 = a1 == 32;
        goto LABEL_35;
      }
      if ( a1 == 44 || a1 == 46 )
      {
        goto LABEL_22;
      }
      v31 = a1 - 47;
      v30 = a1 == 47;
      goto LABEL_43;
    }
    if ( a1 <= 0x52 )
    {
      if ( a1 == 82 )
      {
        goto LABEL_22;
      }
      if ( a1 <= 0x47 )
      {
        if ( ((a1 - 57) & 0xFFFFFFF1) == 0 && a1 != 63 )
        {
          goto LABEL_22;
        }
        goto LABEL_127;
      }
      if ( a1 == 73 || a1 == 75 || a1 == 76 || a1 == 77 )
      {
        goto LABEL_22;
      }
      v33 = a1 - 78;
      v32 = a1 == 78;
LABEL_56:
      if ( v32 )
      {
        goto LABEL_22;
      }
      v29 = v33 == 3;
      goto LABEL_126;
    }
    if ( a1 <= 0x5D )
    {
      if ( a1 == 93 || a1 == 85 )
      {
        goto LABEL_22;
      }
      v25 = a1 - 86;
      v24 = a1 == 86;
LABEL_35:
      if ( v24 )
      {
        goto LABEL_22;
      }
      v26 = v25 - 1;
      if ( !v26 )
      {
        goto LABEL_22;
      }
      v27 = v26 - 1;
      if ( !v27 )
      {
        goto LABEL_22;
      }
      v28 = v27 - 2;
      if ( !v28 )
      {
        goto LABEL_22;
      }
      v29 = v28 == 1;
LABEL_126:
      if ( v29 )
      {
        goto LABEL_22;
      }
      goto LABEL_127;
    }
    if ( a1 == 96 )
    {
      goto LABEL_22;
    }
    v35 = a1 - 97;
    v34 = a1 == 97;
LABEL_64:
    if ( v34 )
    {
      goto LABEL_22;
    }
    v31 = v35 - 2;
    v30 = v31 == 0;
LABEL_43:
    if ( v30 )
    {
      goto LABEL_22;
    }
    v23 = v31 - 2;
    v22 = v23 == 0;
    goto LABEL_122;
  }
  if ( a1 <= 0x1015 )
  {
    if ( a1 == 4117 )
    {
      goto LABEL_22;
    }
    if ( a1 <= 0xA9 )
    {
      if ( a1 == 169 )
      {
        goto LABEL_22;
      }
      if ( a1 > 0x95 )
      {
        if ( a1 == 151 || a1 == 153 || a1 == 155 || a1 == 161 )
        {
          goto LABEL_22;
        }
        v33 = a1 - 163;
        v32 = a1 == 163;
        goto LABEL_56;
      }
      switch ( a1 )
      {
        case 0x95u:
          goto LABEL_22;
        case 0x6Du:
          goto LABEL_22;
        case 0x6Fu:
          goto LABEL_22;
        case 0x71u:
          goto LABEL_22;
      }
      v36 = 4LL;
      if ( a1 == 117 || a1 == 119 )
      {
        goto LABEL_22;
      }
      v37 = a1 == 147;
      goto LABEL_116;
    }
    if ( a1 <= 0x1005 )
    {
      if ( a1 == 4101 || a1 == 171 || a1 == 173 || a1 == 175 || a1 == 177 )
      {
        goto LABEL_22;
      }
      v39 = a1 - 4097;
      v38 = a1 == 4097;
LABEL_124:
      if ( v38 )
      {
        goto LABEL_22;
      }
      v29 = v39 == 2;
      goto LABEL_126;
    }
    switch ( a1 )
    {
      case 0x1007u:
        goto LABEL_22;
      case 0x1009u:
        goto LABEL_22;
      case 0x100Bu:
        goto LABEL_22;
      case 0x100Du:
        goto LABEL_22;
    }
    v40 = a1 - 4111;
    if ( a1 == 4111 )
    {
      goto LABEL_22;
    }
    v36 = 4LL;
LABEL_115:
    v37 = v40 == 4;
    goto LABEL_116;
  }
  if ( a1 > 0x2001 )
  {
    if ( a1 > 0x2017 )
    {
      if ( a1 == 8217 || a1 == 8219 || a1 == 8221 )
      {
        goto LABEL_22;
      }
      v23 = a1 - 8241;
      v22 = a1 == 8241;
LABEL_122:
      if ( v22 )
      {
        goto LABEL_22;
      }
      v39 = v23 - 2;
      v38 = v39 == 0;
      goto LABEL_124;
    }
    switch ( a1 )
    {
      case 0x2017u:
        goto LABEL_22;
      case 0x2003u:
        goto LABEL_22;
      case 0x2005u:
        goto LABEL_22;
    }
    v36 = 4LL;
    if ( a1 == 8201 )
    {
      goto LABEL_22;
    }
    if ( a1 == 8207 )
    {
      goto LABEL_22;
    }
    v40 = a1 - 8209;
    if ( a1 == 8209 )
    {
      goto LABEL_22;
    }
    goto LABEL_115;
  }
  if ( a1 == 8193 )
  {
    goto LABEL_22;
  }
  if ( a1 > 0x1043 )
  {
    if ( a1 == 4169 )
    {
      goto LABEL_22;
    }
    v35 = a1 - 4171;
    v34 = a1 == 4171;
    goto LABEL_64;
  }
  switch ( a1 )
  {
    case 0x1043u:
      goto LABEL_22;
    case 0x1017u:
      goto LABEL_22;
    case 0x1019u:
      goto LABEL_22;
  }
  v36 = 4LL;
  if ( a1 == 4125 || a1 == 4127 || a1 == 4135 )
  {
    goto LABEL_22;
  }
  v37 = a1 == 4161;
LABEL_116:
  if ( v37 )
  {
    goto LABEL_22;
  }
LABEL_128:
  v41 = Win32AllocPoolWithQuotaZInit(0x228uLL, 0x79747355u);
  v76 = v41;
  if ( !v41 )
  {
    v18 = 8;
LABEL_25:
    v19 = 0;
    UserSetLastError(v18);
    goto LABEL_26;
  }
  PushW32ThreadLock((__int64)v41, (__int64)&v84, (__int64)Win32FreePool);
  if ( a1 > 0x1026 )
  {
    if ( a1 == 4135 )
    {
      goto LABEL_404;
    }
    if ( a1 == 8221 )
    {
      if ( Src > 2 )
      {
        goto LABEL_397;
      }
LABEL_404:
      v51 = 0;
LABEL_405:
      v50 = (void *)Address;
LABEL_406:
      v19 = xxxSystemParametersInfo(a1, v5, (void *)Src, v91);
      if ( v51 )
      {
        memmove(v50, (const void *)Src, v7);
      }
      goto LABEL_408;
    }
    goto LABEL_385;
  }
  if ( a1 == 4134 )
  {
    goto LABEL_400;
  }
  if ( a1 > 0x5E )
  {
    if ( a1 <= 0x90 )
    {
      if ( a1 == 144 )
      {
        goto LABEL_400;
      }
      if ( a1 <= 0x76 )
      {
        if ( a1 == 118 )
        {
          goto LABEL_400;
        }
        if ( a1 <= 0x6C )
        {
          if ( a1 - 95 <= 0xD )
          {
            v59 = 10921;
            if ( _bittest(&v59, a1 - 95) )
            {
              goto LABEL_400;
            }
          }
          goto LABEL_385;
        }
        if ( a1 == 110 || a1 == 112 || a1 == 114 )
        {
          goto LABEL_400;
        }
        if ( a1 != 115 )
        {
          if ( a1 != 116 )
          {
            if ( a1 != 117 )
            {
              goto LABEL_385;
            }
            goto LABEL_147;
          }
LABEL_149:
          v7 = 12;
          goto LABEL_382;
        }
        v50 = (void *)Src;
        Src = (ULONG64)v76;
        ProbeForWrite(v50, 2 * v5, 2u);
        if ( (unsigned int)v5 >= 0x104 )
        {
          LODWORD(v5) = 260;
        }
        v7 = 2 * v5;
LABEL_276:
        v51 = 1;
        goto LABEL_406;
      }
      if ( a1 > 0x84 )
      {
        v60 = a1 == 134;
        v61 = a1 - 134;
      }
      else
      {
        if ( a1 == 132 || a1 == 120 )
        {
          goto LABEL_400;
        }
        v61 = a1 - 122;
        v60 = a1 == 122;
      }
      if ( v60 || (v62 = v61 - 2) == 0 || (v63 = v62 - 2) == 0 || (v64 = v63 - 2) == 0 )
      {
LABEL_400:
        v78 = (void *)Src;
        if ( Src >= MmUserProbeAddress )
        {
          Src = MmUserProbeAddress;
        }
        *(_DWORD *)Src = *(_DWORD *)Src;
        v51 = 1;
        Src = (ULONG64)v76;
        LODWORD(v5) = v89;
        v7 = 4;
        v50 = v78;
        goto LABEL_406;
      }
      v65 = v64 == 2;
LABEL_342:
      if ( v65 )
      {
        goto LABEL_400;
      }
      goto LABEL_385;
    }
    if ( a1 > 0x9E )
    {
      if ( a1 > 0xAA )
      {
        switch ( a1 )
        {
          case 0xACu:
            if ( (_DWORD)v5 != 4 )
            {
              goto LABEL_397;
            }
            break;
          case 0xADu:
            if ( (_DWORD)v5 != 4 )
            {
              goto LABEL_397;
            }
            v7 = 4;
            goto LABEL_372;
          case 0xAEu:
            v7 = 24;
            if ( (_DWORD)v5 != 24 )
            {
              goto LABEL_397;
            }
            if ( ((PsGetCurrentProcessWow64Process(v43, v42, v44) == 0 ? 3 : 0) & (unsigned __int8)Src) != 0 )
            {
              ExRaiseDatatypeMisalignment();
            }
            v42 = MmUserProbeAddress;
            if ( Src + 4 > MmUserProbeAddress || Src + 4 < Src )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            if ( *(_DWORD *)Src )
            {
              goto LABEL_397;
            }
            v43 = (__int64)v76;
            *v76 = 0;
            goto LABEL_382;
          case 0xAFu:
            v7 = 24;
            if ( (_DWORD)v5 != 24 )
            {
              goto LABEL_397;
            }
            if ( ((PsGetCurrentProcessWow64Process(v43, v42, v44) == 0 ? 3 : 0) & (unsigned __int8)Src) != 0 )
            {
              ExRaiseDatatypeMisalignment();
            }
            if ( Src + 4 > MmUserProbeAddress || Src + 4 < Src )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            if ( *(_DWORD *)Src )
            {
              goto LABEL_397;
            }
            goto LABEL_372;
          case 0xB0u:
            if ( (_DWORD)v5 )
            {
              goto LABEL_397;
            }
            break;
          default:
            goto LABEL_385;
        }
        v7 = 4;
        goto LABEL_382;
      }
      if ( a1 == 170 || a1 == 160 )
      {
        goto LABEL_400;
      }
      if ( a1 != 162 )
      {
        if ( a1 == 163 )
        {
LABEL_199:
          v7 = 16;
          goto LABEL_373;
        }
        if ( a1 == 165 || (v54 = a1 - 167, a1 == 167) )
        {
          v7 = 12;
          if ( (_DWORD)v5 != 12 )
          {
            goto LABEL_397;
          }
          goto LABEL_382;
        }
LABEL_341:
        v65 = v54 == 1;
        goto LABEL_342;
      }
    }
    else
    {
      if ( a1 == 158 )
      {
        goto LABEL_400;
      }
      if ( a1 <= 0x98 )
      {
        if ( a1 != 152 )
        {
          switch ( a1 )
          {
            case 0x92u:
              v7 = 64;
              if ( (_DWORD)v5 != 64 )
              {
                goto LABEL_397;
              }
              goto LABEL_382;
            case 0x93u:
              v7 = 64;
              if ( (_DWORD)v5 != 64 )
              {
                goto LABEL_397;
              }
              goto LABEL_373;
            case 0x94u:
              v7 = 32;
              if ( (_DWORD)v5 != 32 )
              {
                goto LABEL_397;
              }
              goto LABEL_382;
            case 0x95u:
              v7 = 32;
              if ( (_DWORD)v5 != 32 )
              {
                goto LABEL_397;
              }
              goto LABEL_373;
          }
          if ( a1 != 150 )
          {
            if ( a1 != 151 )
            {
              goto LABEL_385;
            }
            if ( (_DWORD)v5 != 28 )
            {
              goto LABEL_397;
            }
            goto LABEL_215;
          }
          if ( (_DWORD)v5 != 28 )
          {
            goto LABEL_397;
          }
LABEL_216:
          v7 = 28;
          goto LABEL_382;
        }
        v43 = 128LL;
        if ( (_DWORD)v5 != 128 )
        {
          goto LABEL_397;
        }
        goto LABEL_227;
      }
      switch ( a1 )
      {
        case 0x99u:
          LODWORD(v43) = 128;
          if ( (_DWORD)v5 != 128 )
          {
            goto LABEL_397;
          }
LABEL_226:
          v7 = v43;
          goto LABEL_373;
        case 0x9Au:
          v7 = 548;
          if ( (_DWORD)v5 == 548 )
          {
            CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v43, v42, v44);
            ProbeForWrite((volatile void *)Src, 0x224uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
            Address = (volatile void *)Src;
            v71 = v76;
            do
            {
              *v71 = *(_OWORD *)Src;
              v71[1] = *(_OWORD *)(Src + 16);
              v71[2] = *(_OWORD *)(Src + 32);
              v71[3] = *(_OWORD *)(Src + 48);
              v71[4] = *(_OWORD *)(Src + 64);
              v71[5] = *(_OWORD *)(Src + 80);
              v71[6] = *(_OWORD *)(Src + 96);
              v71 += 8;
              *(v71 - 1) = *(_OWORD *)(Src + 112);
              Src += 128LL;
              --v36;
            }
            while ( v36 );
            *v71 = *(_OWORD *)Src;
            v71[1] = *(_OWORD *)(Src + 16);
            *((_DWORD *)v71 + 8) = *(_DWORD *)(Src + 32);
            Src = (ULONG64)v76;
            v51 = 1;
            goto LABEL_405;
          }
          goto LABEL_397;
        case 0x9Bu:
          v7 = 548;
          if ( (_DWORD)v5 != 548 )
          {
            goto LABEL_397;
          }
          if ( Src + 548 < Src || Src + 548 > MmUserProbeAddress )
          {
            Src = MmUserProbeAddress;
          }
          v66 = v88;
          v67 = 4LL;
          do
          {
            *v66 = *(_OWORD *)Src;
            v66[1] = *(_OWORD *)(Src + 16);
            v66[2] = *(_OWORD *)(Src + 32);
            v66[3] = *(_OWORD *)(Src + 48);
            v66[4] = *(_OWORD *)(Src + 64);
            v66[5] = *(_OWORD *)(Src + 80);
            v66[6] = *(_OWORD *)(Src + 96);
            v66 += 8;
            *(v66 - 1) = *(_OWORD *)(Src + 112);
            Src += 128LL;
            --v67;
          }
          while ( v67 );
          *v66 = *(_OWORD *)Src;
          v66[1] = *(_OWORD *)(Src + 16);
          *((_DWORD *)v66 + 8) = *(_DWORD *)(Src + 32);
          v68 = v76;
          v69 = v88;
          do
          {
            *v68 = *v69;
            v68[1] = v69[1];
            v68[2] = v69[2];
            v68[3] = v69[3];
            v68[4] = v69[4];
            v68[5] = v69[5];
            v68[6] = v69[6];
            v68 += 8;
            *(v68 - 1) = v69[7];
            v69 += 8;
            --v36;
          }
          while ( v36 );
          *v68 = *v69;
          v68[1] = v69[1];
          *((_DWORD *)v68 + 8) = *((_DWORD *)v69 + 8);
          Src = (ULONG64)v76;
          if ( v76[6] > 0x104u )
          {
            goto LABEL_397;
          }
          goto LABEL_404;
      }
      v52 = a1 - 156;
      if ( a1 != 156 )
      {
LABEL_198:
        if ( v52 != 1 )
        {
          goto LABEL_385;
        }
        goto LABEL_199;
      }
      if ( (_DWORD)v5 != 16 )
      {
        goto LABEL_397;
      }
    }
LABEL_204:
    v7 = 16;
    goto LABEL_382;
  }
  if ( a1 == 94 )
  {
    goto LABEL_400;
  }
  if ( a1 > 0x30 )
  {
    if ( a1 <= 0x42 )
    {
      if ( a1 != 66 )
      {
        v43 = 56LL;
        if ( a1 <= 0x38 )
        {
          switch ( a1 )
          {
            case '8':
              goto LABEL_400;
            case '2':
              v7 = 24;
              goto LABEL_382;
            case '3':
              v7 = 24;
              goto LABEL_373;
          }
          if ( a1 != 52 )
          {
            if ( a1 != 53 )
            {
              if ( a1 != 54 )
              {
                if ( a1 != 55 )
                {
                  goto LABEL_385;
                }
LABEL_215:
                v7 = 28;
                goto LABEL_373;
              }
              goto LABEL_216;
            }
LABEL_257:
            v7 = 8;
            goto LABEL_373;
          }
LABEL_217:
          v7 = 8;
          goto LABEL_382;
        }
        if ( a1 == 58 )
        {
          goto LABEL_217;
        }
        if ( a1 == 59 )
        {
          goto LABEL_257;
        }
        if ( a1 != 60 )
        {
          if ( a1 != 61 )
          {
            if ( a1 != 64 )
            {
              if ( a1 != 65 )
              {
                goto LABEL_385;
              }
              goto LABEL_226;
            }
LABEL_227:
            v7 = v43;
            goto LABEL_382;
          }
LABEL_147:
          v7 = 12;
          goto LABEL_373;
        }
        goto LABEL_149;
      }
      v7 = 16;
      v53 = PsGetCurrentProcessWow64Process(v43, v42, v44);
      ProbeForWrite((volatile void *)Src, 0x10uLL, v53 != 0 ? 1 : 4);
      v50 = (void *)Src;
      *(_OWORD *)v76 = *(_OWORD *)Src;
      Src = (ULONG64)v76;
      ProbeForWrite(*((volatile void **)v76 + 1), 0x100uLL, 2u);
      goto LABEL_276;
    }
    if ( a1 > 0x4F )
    {
      if ( a1 == 80 || a1 == 83 || a1 == 84 )
      {
        goto LABEL_400;
      }
      if ( a1 != 89 )
      {
        if ( a1 != 90 )
        {
          goto LABEL_385;
        }
        goto LABEL_257;
      }
      goto LABEL_217;
    }
    if ( a1 == 79 )
    {
      goto LABEL_400;
    }
    if ( a1 != 67 )
    {
      if ( a1 == 68 || a1 == 70 )
      {
        goto LABEL_400;
      }
      if ( a1 == 72 )
      {
        goto LABEL_217;
      }
      v54 = a1 - 73;
      if ( a1 == 73 )
      {
        goto LABEL_257;
      }
      goto LABEL_341;
    }
    if ( Src + 24 < Src || Src + 24 > MmUserProbeAddress )
    {
      Src = MmUserProbeAddress;
    }
    v86 = *(_OWORD *)Src;
    v87 = *(_QWORD *)(Src + 16);
    v55 = v87;
    *(_OWORD *)v76 = v86;
    *((_QWORD *)v76 + 2) = v55;
    Src = (ULONG64)v76;
    v56 = *((_QWORD *)v76 + 2);
    if ( (v56 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v57 = *((unsigned __int16 *)v76 + 4);
    v58 = v57 + v56 + 2;
    if ( v58 <= v56 || v58 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)v57 > *((_WORD *)v76 + 5) )
    {
      if ( (v57 & 1) == 0 )
      {
        goto LABEL_250;
      }
    }
    else if ( (v57 & 1) == 0 )
    {
      if ( !(_WORD)v57 )
      {
        *((_QWORD *)v76 + 2) = 0LL;
      }
      goto LABEL_404;
    }
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 446);
LABEL_250:
    ExRaiseAccessViolation();
  }
  if ( a1 == 48 )
  {
    goto LABEL_204;
  }
  if ( a1 > 0x19 )
  {
    if ( a1 <= 0x2A )
    {
      if ( a1 != 42 )
      {
        if ( a1 == 27 )
        {
          goto LABEL_400;
        }
        if ( a1 == 31 )
        {
          v7 = 92;
          goto LABEL_382;
        }
        if ( a1 != 34 )
        {
          if ( a1 == 35 || a1 == 38 )
          {
            goto LABEL_400;
          }
          if ( a1 != 41 )
          {
            goto LABEL_385;
          }
          if ( (((_DWORD)v5 - 500) & 0xFFFFFFFB) != 0 )
          {
            goto LABEL_397;
          }
          v7 = v5;
LABEL_382:
          Addressa = (_DWORD *)Src;
          Src = (ULONG64)v76;
          v73 = PsGetCurrentProcessWow64Process(v43, v42, v44) != 0 ? 1 : 4;
          v50 = Addressa;
          ProbeForWrite(Addressa, v7, v73);
          v51 = 1;
          *v76 = *Addressa;
          goto LABEL_406;
        }
        v7 = 92;
LABEL_373:
        if ( (Src & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v72 = (char *)(Src + v7);
        if ( (unsigned __int64)v72 > MmUserProbeAddress || (unsigned __int64)v72 < Src )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        goto LABEL_378;
      }
      if ( (((_DWORD)v5 - 500) & 0xFFFFFFFB) != 0 )
      {
        goto LABEL_397;
      }
      v7 = v5;
LABEL_372:
      if ( !v7 )
      {
LABEL_378:
        memmove(v76, (const void *)Src, v7);
        Src = (ULONG64)v76;
        goto LABEL_404;
      }
      goto LABEL_373;
    }
    switch ( a1 )
    {
      case '+':
        v7 = 20;
        goto LABEL_382;
      case ',':
        v7 = 20;
        goto LABEL_373;
      case '-':
        v7 = 108;
        goto LABEL_382;
    }
    v52 = a1 - 46;
    if ( a1 == 46 )
    {
      v7 = 108;
      goto LABEL_373;
    }
    goto LABEL_198;
  }
  if ( a1 == 25 )
  {
    goto LABEL_400;
  }
  if ( a1 <= 0xE )
  {
    if ( a1 == 14 || a1 == 1 )
    {
      goto LABEL_400;
    }
    if ( a1 != 3 )
    {
      if ( a1 != 4 )
      {
        if ( a1 == 5 || a1 == 10 )
        {
          goto LABEL_400;
        }
        if ( a1 != 13 )
        {
          goto LABEL_385;
        }
LABEL_156:
        if ( (Src & 0xFFFFFFFFFFFF0000uLL) == 0 )
        {
          goto LABEL_404;
        }
        goto LABEL_400;
      }
      goto LABEL_147;
    }
    goto LABEL_149;
  }
  switch ( a1 )
  {
    case 0x10u:
    case 0x12u:
      goto LABEL_400;
    case 0x14u:
      if ( !Src )
      {
        Src = -1LL;
      }
      if ( Src > 0xFFFFFFFFFFFFFFFDuLL )
      {
        goto LABEL_160;
      }
      goto LABEL_164;
    case 0x15u:
      if ( (_DWORD)v5 == -1 )
      {
        goto LABEL_404;
      }
      if ( !Src )
      {
LABEL_160:
        LODWORD(v5) = -1;
        goto LABEL_404;
      }
LABEL_164:
      if ( Src >= MmUserProbeAddress )
      {
        Src = MmUserProbeAddress;
      }
      v45 = *(_DWORD *)Src;
      v77 = *(_DWORD *)Src;
      LODWORD(v81) = *(_DWORD *)Src;
      v46 = *(const void **)(Src + 8);
      *((_QWORD *)&v81 + 1) = v46;
      if ( ((unsigned __int8)v46 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v47 = (unsigned __int16)v45;
      v48 = (ULONG64)v46 + (unsigned __int16)v45 + 2;
      if ( v48 <= (unsigned __int64)v46 || v48 >= MmUserProbeAddress )
      {
        ExRaiseAccessViolation();
      }
      if ( (unsigned __int16)v45 > HIWORD(v77) )
      {
        if ( (v45 & 1) == 0 )
        {
          goto LABEL_177;
        }
      }
      else if ( (v45 & 1) == 0 )
      {
        v49 = Win32AllocPoolWithQuotaZInit((unsigned __int16)v45 + 2LL, 0x79747355u);
        Src = (ULONG64)v49;
        if ( !v49 )
        {
          ExRaiseStatus(STATUS_NO_MEMORY);
        }
        PushW32ThreadLock((__int64)v49, (__int64)&v82, (__int64)Win32FreePool);
        v79 = 1;
        memmove((void *)Src, v46, v47);
        *(_WORD *)(Src + 2 * (v47 >> 1)) = 0;
        LODWORD(v5) = v89;
        v7 = 0;
        v50 = 0LL;
        v51 = 0;
        goto LABEL_406;
      }
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 318);
LABEL_177:
      ExRaiseAccessViolation();
    case 0x16u:
      goto LABEL_400;
    case 0x18u:
      goto LABEL_156;
  }
LABEL_385:
  if ( a1 < 0xB2 )
  {
    goto LABEL_404;
  }
  if ( a1 - 4096 > 0x53 && a1 - 0x2000 > 0x35
    || (_DWORD)v5 && (*((_DWORD *)gptiCurrent + 160) > 0x400u || a1 != 4159 || (_DWORD)v5 != 1) )
  {
    goto LABEL_397;
  }
  if ( (a1 & 1) == 0 )
  {
    goto LABEL_400;
  }
  if ( a1 != 8203 )
  {
    if ( a1 == 8211 && (Src & 0xFFFFFFFE) != 0 )
    {
      goto LABEL_397;
    }
    goto LABEL_404;
  }
  if ( (Src & 0xFFFFFFFC) == 0 )
  {
    goto LABEL_404;
  }
LABEL_397:
  UserSetLastError(87);
  v19 = 0;
LABEL_408:
  if ( v79 )
  {
    PopAndFreeAlwaysW32ThreadLock((__int64)&v82);
  }
  PopAndFreeAlwaysW32ThreadLock((__int64)&v84);
LABEL_26:
  UserSessionSwitchLeaveCrit(v20);
  return v19;
}
