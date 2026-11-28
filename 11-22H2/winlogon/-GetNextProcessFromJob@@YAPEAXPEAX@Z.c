/*
 * XREFs of ?GetNextProcessFromJob@@YAPEAXPEAX@Z @ 0x14008114C
 * Callers:
 *     ?JobManagerCallback@@YAXPEAXE@Z @ 0x1400813E0 (-JobManagerCallback@@YAXPEAXE@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140081C48 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002094C (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     WPP_SF_lq @ 0x140081F7C (WPP_SF_lq.c)
 *     WPP_SF_ql @ 0x140081FD8 (WPP_SF_ql.c)
 */

HANDLE __fastcall GetNextProcessFromJob(HANDLE hJob)
{
  _DWORD *v2; // rdi
  HANDLE v3; // r13
  __int64 v4; // r8
  CUser *v5; // rcx
  __int64 v6; // rdx
  DWORD v7; // esi
  _DWORD *v8; // rax
  __int64 i; // rsi
  __int64 v10; // rdx
  __int64 v11; // r8
  void *v13; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+38h] [rbp-40h]
  HANDLE v15; // [rsp+40h] [rbp-38h]
  LPDWORD v16[2]; // [rsp+48h] [rbp-30h] BYREF

  v2 = 0LL;
  v13 = 0LL;
  v3 = 0LL;
  if ( QueryInformationJobObject(hJob, JobObjectBasicProcessIdList, v16, 0x10u, 0LL) || GetLastError() == 234 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_ql(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, v4, hJob, v16[0]);
    }
    if ( LODWORD(v16[0]) )
    {
      v7 = 8 * LODWORD(v16[0]) + 8;
      v8 = WLAlloc(v7);
      v2 = v8;
      v13 = v8;
      if ( v8 )
      {
        if ( QueryInformationJobObject(hJob, JobObjectBasicProcessIdList, v8, v7, 0LL) || GetLastError() == 234 )
        {
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            v14 = i;
            if ( (unsigned int)i >= v2[1] )
              break;
            v3 = OpenProcess(0x100410u, 0, v2[2 * i + 2]);
            v15 = v3;
            if ( v3 )
            {
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_lq(*((_QWORD *)WPP_GLOBAL_Control + 2), v10, v11, (unsigned int)v2[2 * i + 2], hJob);
              }
              break;
            }
            GetLastError();
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_l(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                18LL,
                (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids);
            }
          }
        }
        else
        {
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v6 = 17LL;
            goto LABEL_7;
          }
        }
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 15LL;
LABEL_7:
      WPP_SF_l(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids);
    }
  }
  if ( v2 )
    UHHeapFree(&v13);
  return v3;
}
