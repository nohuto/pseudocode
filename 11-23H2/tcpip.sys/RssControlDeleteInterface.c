/*
 * XREFs of RssControlDeleteInterface
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qhq_EtwWriteTransfer
 *     RssDeleteBinding
 *     RssLockBindingList
 *     RssTraceBindingActivityStop
 *     RssUnlockBindingList
 */

void __fastcall RssControlDeleteInterface(__int16 a1, int a2)
{
  char v2; // bp
  __int64 v5; // rdx
  PVOID *v6; // rax
  PVOID *v7; // rbx
  _QWORD *v8; // rdi
  bool v9; // zf
  PVOID **v10; // rcx
  int v11; // r9d
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  GUID v15; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  if ( a1 != 2 && a1 != 23 )
  {
    return;
  }
  RssLockBindingList();
  v6 = (PVOID *)RssBindingList;
  do
  {
    if ( v6 == &RssBindingList )
    {
      goto LABEL_5;
    }
    v7 = v6;
    v6 = (PVOID *)*v6;
  }
  while ( *((_DWORD *)v7 + 13) != a2 );
  v8 = v7 + 4;
  if ( a1 == 2 )
  {
    v9 = *v8 == 0LL;
    goto LABEL_12;
  }
  if ( a1 == 23 )
  {
    v9 = v7[2] == 0LL;
LABEL_12:
    if ( v9 )
    {
LABEL_5:
      RssUnlockBindingList();
      return;
    }
  }
  if ( !*v8 || !v7[2] )
  {
    if ( v6[1] != v7 || (v10 = (PVOID **)v7[1], *v10 != v7) )
    {
      __fastfail(3u);
    }
    *v10 = v6;
    v2 = 1;
    v6[1] = v10;
  }
  if ( dword_1C021B774 == 1 && (unk_1C0222707 & 1) != 0 )
  {
    v11 = *((_DWORD *)v7 + 13);
    *(_DWORD *)&v15.Data4[4] = 0;
    *(_QWORD *)&v15.Data1 = &RssStartedModules;
    *(_DWORD *)v15.Data4 = v11;
    McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v5, &v15, v11, a1, 0);
  }
  RssUnlockBindingList();
  if ( a1 == 2 )
  {
    ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v7[5]);
    *v8 = 0LL;
  }
  else
  {
    ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v7[3]);
    v7[2] = 0LL;
  }
  if ( v2 )
  {
    RssTraceBindingActivityStop(*((unsigned int *)v7 + 13), v12, v13, v14);
    RssDeleteBinding(v7);
  }
}
