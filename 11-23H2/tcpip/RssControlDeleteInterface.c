/*
 * XREFs of RssControlDeleteInterface @ 0x1C0248280
 * Callers:
 *     <none>
 * Callees:
 *     RssTraceBindingActivityStop @ 0x1C009F1C0 (RssTraceBindingActivityStop.c)
 *     RssUnlockBindingList @ 0x1C009F1FC (RssUnlockBindingList.c)
 *     RssLockBindingList @ 0x1C009F224 (RssLockBindingList.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0qhq_EtwWriteTransfer @ 0x1C01C9D00 (McTemplateK0qhq_EtwWriteTransfer.c)
 *     RssDeleteBinding @ 0x1C0253F80 (RssDeleteBinding.c)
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
  GUID v12; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  if ( a1 != 2 && a1 != 23 )
    return;
  RssLockBindingList();
  v6 = (PVOID *)RssBindingList;
  do
  {
    if ( v6 == &RssBindingList )
      goto LABEL_5;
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
      __fastfail(3u);
    *v10 = v6;
    v2 = 1;
    v6[1] = v10;
  }
  if ( dword_1C021B774 == 1 && (byte_1C0222707 & 1) != 0 )
  {
    v11 = *((_DWORD *)v7 + 13);
    *(_DWORD *)&v12.Data4[4] = 0;
    *(_QWORD *)&v12.Data1 = &RssStartedModules;
    *(_DWORD *)v12.Data4 = v11;
    McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v5, &v12, v11, a1, 0);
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
    RssTraceBindingActivityStop(*((unsigned int *)v7 + 13));
    RssDeleteBinding(v7);
  }
}
