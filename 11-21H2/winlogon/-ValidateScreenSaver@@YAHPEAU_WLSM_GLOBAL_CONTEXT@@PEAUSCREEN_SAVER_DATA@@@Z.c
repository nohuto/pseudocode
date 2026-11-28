/*
 * XREFs of ?ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z @ 0x14007C7B8
 * Callers:
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x14007C3F4 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140004C48 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14000A440 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000AA78 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140036CA8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_SD @ 0x140067A90 (WPP_SF_SD.c)
 */

__int64 __fastcall ValidateScreenSaver(struct _WLSM_GLOBAL_CONTEXT *a1, struct SCREEN_SAVER_DATA *a2)
{
  struct _WLSM_GLOBAL_CONTEXT *v3; // r13
  const WCHAR *v4; // rsi
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // r14
  __int64 v8; // r14
  WCHAR *v9; // rax
  CUser *v10; // rcx
  unsigned int v11; // eax
  char LastError; // al
  LPWSTR FilePart; // [rsp+38h] [rbp-40h] BYREF
  WCHAR Buffer; // [rsp+90h] [rbp+18h] BYREF
  WCHAR *v16; // [rsp+98h] [rbp+20h] BYREF

  v3 = a1;
  v4 = 0LL;
  v16 = 0LL;
  FilePart = 0LL;
  v5 = *((_DWORD *)a2 + 1);
  if ( v5 )
  {
    v6 = -1LL;
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(*((_QWORD *)a2 + 1) + 2 * v7) );
    v8 = v7 + 1;
    v9 = (WCHAR *)WLAlloc(2 * v8);
    v4 = v9;
    v16 = v9;
    if ( !v9 )
    {
LABEL_5:
      v5 = 0;
      goto LABEL_19;
    }
    StringCchCopyW((char *)v9, v8, *((char **)a2 + 1));
    do
      ++v6;
    while ( *((_WORD *)&Parameters + v6) );
    v4[v8 - 1 - v6] = 0;
    v10 = (CUser *)*((_QWORD *)v3 + 4);
    if ( v10 )
    {
      v11 = CUser::ImpersonateUser(v10, 0);
      if ( v11 )
      {
        a1 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_1371844a6ad3397c141e9ae77dbbce4b_Traceguids, v11);
        }
        goto LABEL_5;
      }
    }
    if ( !SearchPathW(0LL, v4, 0LL, 2u, &Buffer, &FilePart) )
    {
      v5 = 0;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          11,
          (unsigned int)&WPP_1371844a6ad3397c141e9ae77dbbce4b_Traceguids,
          (_DWORD)v4,
          LastError);
      }
    }
  }
LABEL_19:
  if ( *((_QWORD *)v3 + 4) )
    CUser::StopImpersonating(a1);
  if ( v4 )
    UHHeapFree((void **)&v16);
  return v5;
}
