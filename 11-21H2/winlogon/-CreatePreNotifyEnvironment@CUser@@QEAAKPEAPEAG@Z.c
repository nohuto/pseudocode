/*
 * XREFs of ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x140022ED0
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140029190 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z @ 0x140023418 (-NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z.c)
 *     ?NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z @ 0x140023490 (-NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z.c)
 *     ?AllocServerName@@YAPEAGPEAU_UNICODE_STRING@@@Z @ 0x1400237DC (-AllocServerName@@YAPEAGPEAU_UNICODE_STRING@@@Z.c)
 */

__int64 __fastcall CUser::CreatePreNotifyEnvironment(CUser *this, unsigned __int16 **a2)
{
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v5; // rax
  unsigned int v6; // ebx
  unsigned int v7; // eax
  const WCHAR *v8; // rax
  WCHAR *v9; // rdi
  HANDLE v10; // rax
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  WCHAR *v15; // r14
  unsigned int v16; // edi
  DWORD LastError; // eax
  CUser *v18; // rcx
  CUser *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r9
  WCHAR *i; // rax
  ULONG nSize; // [rsp+70h] [rbp+18h] BYREF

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
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v6;
    }
    v20 = 28LL;
LABEL_29:
    v21 = v6;
LABEL_31:
    WPP_SF_D(*((_QWORD *)v19 + 2), v20, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, v21);
    return v6;
  }
  v7 = NotifySetEnvironmentVariable(a2, L"USERNAME", *((PCWSTR *)this + 11));
  v6 = v7;
  if ( v7 )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v6;
    }
    v20 = 29LL;
LABEL_30:
    v21 = v7;
    goto LABEL_31;
  }
  v7 = NotifySetEnvironmentVariable(a2, L"USERDOMAIN", *((PCWSTR *)this + 13));
  v6 = v7;
  if ( v7 )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v6;
    }
    v20 = 30LL;
    goto LABEL_30;
  }
  v8 = (const WCHAR *)AllocServerName((struct _UNICODE_STRING *)(*((_QWORD *)this + 29) + 136LL));
  v9 = (WCHAR *)v8;
  if ( v8 )
  {
    v6 = NotifySetEnvironmentVariable(a2, L"LOGONSERVER", v8);
    v10 = GetProcessHeap();
    HeapFree(v10, 0, v9);
    if ( v6 )
    {
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return v6;
      }
      v20 = 31LL;
      goto LABEL_29;
    }
  }
  v11 = *((_QWORD *)this + 29);
  if ( *(_QWORD *)(v11 + 112)
    && (v7 = NotifySetEnvironmentVariableUnicode(a2, L"PROFILEPATH", (struct _UNICODE_STRING *)(v11 + 104)),
        (v6 = v7) != 0) )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v20 = 32LL;
      goto LABEL_30;
    }
  }
  else
  {
    v12 = *((_QWORD *)this + 29);
    if ( *(_QWORD *)(v12 + 80)
      && (v7 = NotifySetEnvironmentVariableUnicode(a2, L"HOMEDIRECTORY", (struct _UNICODE_STRING *)(v12 + 72)),
          (v6 = v7) != 0) )
    {
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v20 = 33LL;
        goto LABEL_30;
      }
    }
    else
    {
      v13 = *((_QWORD *)this + 29);
      v14 = *(_QWORD *)(v13 + 128);
      if ( v14
        && *(_WORD *)(v13 + 120) == 4
        && *(_WORD *)(v14 + 2) == 58
        && (v7 = NotifySetEnvironmentVariableUnicode(a2, L"HOMEDRIVE", (struct _UNICODE_STRING *)(v13 + 120)),
            (v6 = v7) != 0) )
      {
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v20 = 34LL;
          goto LABEL_30;
        }
      }
      else
      {
        nSize = 75;
        v15 = (WCHAR *)HeapAlloc(*((HANDLE *)this + 1), 8u, 0x96uLL);
        if ( v15 )
        {
          v16 = 0;
          while ( v16 < 3 )
          {
            if ( GetUserNameExW(NameDnsDomain, v15, &nSize) )
              break;
            LastError = GetLastError();
            v6 = LastError;
            if ( LastError == 1332 )
              break;
            if ( LastError == 122 || LastError == 234 )
            {
              HeapFree(*((HANDLE *)this + 1), 0, v15);
              v15 = (WCHAR *)HeapAlloc(*((HANDLE *)this + 1), 8u, 2LL * nSize);
              if ( !v15 )
                break;
            }
            else
            {
              if ( LastError == 1355 )
                break;
              ++v16;
            }
          }
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, v6);
            v18 = WPP_GLOBAL_Control;
          }
          if ( v6 )
          {
            v6 = 0;
          }
          else
          {
            for ( i = v15; *i; ++i )
            {
              if ( *i == 92 )
                goto LABEL_76;
            }
            if ( *i == 92 )
            {
LABEL_76:
              *i = 0;
              NotifySetEnvironmentVariable(a2, L"USERDNSDOMAIN", v15);
              goto LABEL_22;
            }
            if ( v18 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v18 + 28) & 0x20) != 0 && *((_BYTE *)v18 + 25) >= 2u )
              WPP_SF_(*((_QWORD *)v18 + 2), 36LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
          }
LABEL_22:
          if ( v15 )
            HeapFree(*((HANDLE *)this + 1), 0, v15);
        }
      }
    }
  }
  return v6;
}
