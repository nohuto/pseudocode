/*
 * XREFs of ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z
 *     ?NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z
 *     memcpy_0
 *     WPP_SF_
 *     WPP_SF_D
 */

__int64 __fastcall CUser::CreatePreNotifyEnvironment(CUser *this, unsigned __int16 **a2)
{
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v5; // rax
  unsigned int v6; // esi
  const WCHAR *v7; // rdx
  int inited; // eax
  struct _UNICODE_STRING *p_DestinationString; // r8
  unsigned int v10; // eax
  const WCHAR *v11; // rdx
  int v12; // eax
  struct _UNICODE_STRING *v13; // r8
  unsigned int v14; // eax
  __int64 v15; // r15
  __int64 v16; // rdi
  HANDLE v17; // rax
  WCHAR *v18; // rax
  WCHAR *v19; // rdi
  int v20; // eax
  struct _UNICODE_STRING *v21; // r8
  unsigned int v22; // eax
  HANDLE v23; // rax
  __int64 v24; // r8
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rax
  WCHAR *v28; // rdi
  unsigned int v29; // r15d
  DWORD LastError; // eax
  CUser *v31; // rcx
  CUser *v32; // rcx
  unsigned __int16 v33; // dx
  int v34; // r9d
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  WCHAR *i; // rax
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-40h] BYREF
  ULONG nSize; // [rsp+90h] [rbp+18h] BYREF

  ProcessHeap = GetProcessHeap();
  v5 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, 4uLL);
  if ( v5 )
  {
    *a2 = v5;
    v6 = 0;
  }
  else
  {
    *a2 = 0LL;
    v6 = 14;
  }
  if ( v6 )
  {
    v32 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v6;
    }
    v33 = 28;
LABEL_48:
    v34 = v6;
LABEL_49:
    WPP_SF_D(*((_QWORD *)v32 + 2), v33, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, v34);
    return v6;
  }
  v7 = (const WCHAR *)*((_QWORD *)this + 11);
  DestinationString = 0LL;
  if ( v7 && *v7 && (inited = RtlInitUnicodeStringEx(&DestinationString, v7), inited < 0) )
  {
    v10 = RtlNtStatusToDosError(inited);
  }
  else
  {
    if ( DestinationString.Buffer )
    {
      p_DestinationString = &DestinationString;
    }
    else
    {
      p_DestinationString = 0LL;
    }
    v10 = NotifySetEnvironmentVariableUnicode(a2, (WCHAR *)L"USERNAME", p_DestinationString);
  }
  v6 = v10;
  if ( v10 )
  {
    v32 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v6;
    }
    v33 = 29;
    goto LABEL_48;
  }
  v11 = (const WCHAR *)*((_QWORD *)this + 13);
  DestinationString = 0LL;
  if ( v11 && *v11 && (v12 = RtlInitUnicodeStringEx(&DestinationString, v11), v12 < 0) )
  {
    v14 = RtlNtStatusToDosError(v12);
  }
  else
  {
    if ( DestinationString.Buffer )
    {
      v13 = &DestinationString;
    }
    else
    {
      v13 = 0LL;
    }
    v14 = NotifySetEnvironmentVariableUnicode(a2, (WCHAR *)L"USERDOMAIN", v13);
  }
  v6 = v14;
  if ( v14 )
  {
    v32 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v6;
    }
    v33 = 30;
    goto LABEL_48;
  }
  v15 = *((_QWORD *)this + 29);
  v16 = *(unsigned __int16 *)(v15 + 136);
  v17 = GetProcessHeap();
  v18 = (WCHAR *)HeapAlloc(v17, 8u, v16 + 6);
  v19 = v18;
  if ( v18 )
  {
    *(_DWORD *)v18 = 6029404;
    memcpy_0(v18 + 2, *(const void **)(v15 + 144), *(unsigned __int16 *)(v15 + 136));
    v19[((unsigned __int64)*(unsigned __int16 *)(v15 + 136) >> 1) + 2] = 0;
  }
  if ( v19 )
  {
    DestinationString = 0LL;
    if ( *v19 && (v20 = RtlInitUnicodeStringEx(&DestinationString, v19), v20 < 0) )
    {
      v22 = RtlNtStatusToDosError(v20);
    }
    else
    {
      v21 = DestinationString.Buffer ? &DestinationString : 0LL;
      v22 = NotifySetEnvironmentVariableUnicode(a2, (WCHAR *)L"LOGONSERVER", v21);
    }
    v6 = v22;
    v23 = GetProcessHeap();
    HeapFree(v23, 0, v19);
    if ( v6 )
    {
      v32 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return v6;
      }
      v33 = 31;
      goto LABEL_48;
    }
  }
  v24 = *((_QWORD *)this + 29);
  if ( *(_QWORD *)(v24 + 112)
    && (v35 = NotifySetEnvironmentVariableUnicode(a2, (WCHAR *)L"PROFILEPATH", (struct _UNICODE_STRING *)(v24 + 104)),
        (v6 = v35) != 0) )
  {
    v32 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v33 = 32;
      v34 = v35;
      goto LABEL_49;
    }
  }
  else
  {
    v25 = *((_QWORD *)this + 29);
    if ( *(_QWORD *)(v25 + 80)
      && (v36 = NotifySetEnvironmentVariableUnicode(a2, (WCHAR *)L"HOMEDIRECTORY", (struct _UNICODE_STRING *)(v25 + 72)),
          (v6 = v36) != 0) )
    {
      v32 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v33 = 33;
        v34 = v36;
        goto LABEL_49;
      }
    }
    else
    {
      v26 = *((_QWORD *)this + 29);
      v27 = *(_QWORD *)(v26 + 128);
      if ( v27
        && *(_WORD *)(v26 + 120) == 4
        && *(_WORD *)(v27 + 2) == 58
        && (v37 = NotifySetEnvironmentVariableUnicode(a2, (WCHAR *)L"HOMEDRIVE", (struct _UNICODE_STRING *)(v26 + 120)),
            (v6 = v37) != 0) )
      {
        v32 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v33 = 34;
          v34 = v37;
          goto LABEL_49;
        }
      }
      else
      {
        nSize = 75;
        v28 = (WCHAR *)HeapAlloc(*((HANDLE *)this + 1), 8u, 0x96uLL);
        if ( v28 )
        {
          v29 = 0;
          while ( v29 < 3 )
          {
            if ( GetUserNameExW(NameDnsDomain, v28, &nSize) )
            {
              break;
            }
            LastError = GetLastError();
            v6 = LastError;
            if ( LastError == 1332 )
            {
              break;
            }
            if ( LastError == 122 || LastError == 234 )
            {
              HeapFree(*((HANDLE *)this + 1), 0, v28);
              v28 = (WCHAR *)HeapAlloc(*((HANDLE *)this + 1), 8u, 2LL * nSize);
              if ( !v28 )
              {
                break;
              }
            }
            else
            {
              if ( LastError == 1355 )
              {
                break;
              }
              ++v29;
            }
          }
          v31 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x23u,
              (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
              v6);
            v31 = WPP_GLOBAL_Control;
          }
          if ( v6 )
          {
            v6 = 0;
          }
          else
          {
            for ( i = v28; *i; ++i )
            {
              if ( *i == 92 )
              {
                *i = 0;
                NotifySetEnvironmentVariable(a2, (WCHAR *)L"USERDNSDOMAIN", v28);
                goto LABEL_41;
              }
            }
            if ( v31 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v31 + 28) & 0x20) != 0 && *((_BYTE *)v31 + 25) >= 2u )
            {
              WPP_SF_(*((_QWORD *)v31 + 2), 0x24u, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
            }
          }
LABEL_41:
          if ( v28 )
          {
            HeapFree(*((HANDLE *)this + 1), 0, v28);
          }
        }
      }
    }
  }
  return v6;
}
