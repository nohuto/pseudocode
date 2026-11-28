/*
 * XREFs of ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x1801FF388
 * Callers:
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1801FF08C (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z @ 0x18022E130 (-OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z.c)
 *     ?SHTraceSQMStreamFour@@YAXPEBU_EVENT_DESCRIPTOR@@KKKKK@Z @ 0x180395B40 (-SHTraceSQMStreamFour@@YAXPEBU_EVENT_DESCRIPTOR@@KKKKK@Z.c)
 *     ?SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x18040ADDC (-SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x18053324C (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 *     _ShellExecuteRunApp @ 0x1805E7F10 (_ShellExecuteRunApp.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

void __fastcall SHTraceSQMStream(
        PCEVENT_DESCRIPTOR EventDescriptor,
        int a2,
        struct _SHSQM_STREAM_ENTRY *a3,
        unsigned int a4)
{
  unsigned int v6; // esi
  unsigned int v7; // r9d
  __int64 v8; // r11
  int v9; // r10d
  char *v10; // rdx
  bool v11; // zf
  int *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int *v15; // rax
  __int64 v16; // rdx
  int *v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // [rsp+28h] [rbp-E0h] BYREF
  int v21; // [rsp+2Ch] [rbp-DCh] BYREF
  __int64 v22; // [rsp+30h] [rbp-D8h] BYREF
  GUID *v23; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v24[61]; // [rsp+40h] [rbp-C8h] BYREF
  int v25; // [rsp+270h] [rbp+168h] BYREF
  unsigned int v26; // [rsp+280h] [rbp+178h] BYREF

  v26 = a4;
  v25 = a2;
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, EventDescriptor) )
  {
    memset_0(v24, 0, sizeof(v24));
    v6 = v26;
    v23 = &g_SHSqmGlobalSession;
    v7 = 0;
    v22 = 11LL;
    v24[1] = &v25;
    v8 = 0LL;
    v24[3] = &v22;
    v24[5] = &v26;
    v21 = 0;
    v20 = 48;
    v24[0] = 16LL;
    v24[2] = 4LL;
    v24[4] = 4LL;
    v24[6] = 4LL;
    while ( 1 )
    {
      v9 = 3 * v7;
      v24[6 * v7 + 8] = 4LL;
      if ( v7 >= v6 )
        break;
      v10 = (char *)a3 + 132 * v7;
      v11 = *(_DWORD *)((char *)a3 + v8) == 1;
      v24[2 * (unsigned int)(v9 + 4) - 1] = v10;
      if ( v11 )
        v12 = (int *)(v10 + 4);
      else
        v12 = &v21;
      v13 = 2LL * (unsigned int)(v9 + 5);
      v24[v13 - 1] = v12;
      v24[v13] = 4LL;
      v14 = 132LL * v7;
      if ( *(_DWORD *)((char *)a3 + v8) == 2 )
        v15 = (int *)((char *)a3 + v14 + 4);
      else
        v15 = &v20;
      v16 = -1LL;
      do
        ++v16;
      while ( *((_WORD *)v15 + v16) );
      if ( *(_DWORD *)((char *)a3 + v8) != 2 )
        goto LABEL_16;
      v17 = (int *)((char *)a3 + v14 + 4);
LABEL_17:
      ++v7;
      v19 = 2LL * (unsigned int)(v9 + 6);
      v8 += 132LL;
      v24[v19 - 1] = v17;
      LODWORD(v24[v19]) = 2 * v16 + 2;
      HIDWORD(v24[v19]) = 0;
      if ( v7 >= 9 )
      {
        EtwEventWrite(
          Microsoft_Windows_Shell_Core_Provider_Context,
          EventDescriptor,
          0x1Fu,
          (PEVENT_DATA_DESCRIPTOR)&v23);
        return;
      }
    }
    v24[2 * (unsigned int)(v9 + 4) - 1] = (char *)&v22 + 4;
    v18 = 2LL * (unsigned int)(v9 + 5);
    v16 = -1LL;
    v24[v18 - 1] = &v21;
    v24[v18] = 4LL;
    do
      ++v16;
    while ( *((_WORD *)&v20 + v16) );
LABEL_16:
    v17 = &v20;
    goto LABEL_17;
  }
}
